// Studio 8 — calcul sur carte graphique par OpenCL (Windows, et Linux pour les essais).
// OpenCL.dll est chargé à l'exécution : sans pilote OpenCL, le plugin retombe simplement sur le processeur.
#define CL_TARGET_OPENCL_VERSION 120
#include <CL/cl.h>
#include <mutex>
#include <string>
#include <vector>
#include "s8kernel.h"
#include "gpu.h"
#ifdef _WIN32
#include <windows.h>
static void* s8_dlopen() { return (void*)LoadLibraryA("OpenCL.dll"); }
static void* s8_dlsym(void* h, const char* n) { return (void*)GetProcAddress((HMODULE)h, n); }
#else
#include <dlfcn.h>
static void* s8_dlopen() { void* h = dlopen("libOpenCL.so.1", RTLD_NOW); return h ? h : dlopen("libOpenCL.so", RTLD_NOW); }
static void* s8_dlsym(void* h, const char* n) { return dlsym(h, n); }
#endif

#define S8_CL_FUNCS(X) \
  X(clGetPlatformIDs) X(clGetDeviceIDs) X(clCreateContext) X(clCreateCommandQueue) X(clCreateProgramWithSource) \
  X(clBuildProgram) X(clGetProgramBuildInfo) X(clCreateKernel) X(clSetKernelArg) X(clEnqueueNDRangeKernel) \
  X(clCreateBuffer) X(clEnqueueWriteBuffer) X(clEnqueueReadBuffer) X(clFinish) X(clReleaseMemObject) \
  X(clGetCommandQueueInfo) X(clReleaseKernel) X(clReleaseProgram)
#define S8_DECL(f) static decltype(&::f) p_##f = nullptr;
S8_CL_FUNCS(S8_DECL)

static std::mutex gMx;
static int gLoaded = 0;  // 0 : pas encore essayé, 1 : prêt, -1 : indisponible
static bool loadCL() {
  if (gLoaded) return gLoaded > 0;
  gLoaded = -1;
  void* h = s8_dlopen();
  if (!h) return false;
#define S8_LOAD(f) p_##f = (decltype(p_##f))s8_dlsym(h, #f); if (!p_##f) return false;
  S8_CL_FUNCS(S8_LOAD)
  gLoaded = 1;
  return true;
}

// Programme compilé, un par contexte OpenCL
struct Prog { cl_context ctx; cl_program prog; cl_kernel k, kc; };
static std::vector<Prog> gProgs;
static std::string gLastError;
static Prog* kernelFor(cl_context ctx, cl_device_id dev) {
  for (auto& p : gProgs) if (p.ctx == ctx) return &p;
  std::string src = S8_CL_SOURCE();
  const char* s = src.c_str();
  size_t len = src.size();
  cl_int e = 0;
  cl_program pr = p_clCreateProgramWithSource(ctx, 1, &s, &len, &e);
  if (e != CL_SUCCESS || !pr) return nullptr;
  if (p_clBuildProgram(pr, 1, &dev, "", nullptr, nullptr) != CL_SUCCESS) {
    size_t n = 0;
    p_clGetProgramBuildInfo(pr, dev, CL_PROGRAM_BUILD_LOG, 0, nullptr, &n);
    std::string log(n, ' ');
    p_clGetProgramBuildInfo(pr, dev, CL_PROGRAM_BUILD_LOG, n, &log[0], nullptr);
    gLastError = log;
    p_clReleaseProgram(pr);
    return nullptr;
  }
  cl_kernel k = p_clCreateKernel(pr, "s8k", &e);
  cl_int e2 = 0;
  cl_kernel kc = p_clCreateKernel(pr, "s8c", &e2);
  if (e != CL_SUCCESS || !k || e2 != CL_SUCCESS || !kc) { p_clReleaseProgram(pr); return nullptr; }
  gProgs.push_back({ctx, pr, k, kc});
  return &gProgs.back();
}

static bool run1(cl_command_queue q, cl_kernel k, cl_mem a, cl_mem b, const S8GP& g) {
  if (p_clSetKernelArg(k, 0, sizeof(cl_mem), &a) != CL_SUCCESS) return false;
  if (p_clSetKernelArg(k, 1, sizeof(cl_mem), &b) != CL_SUCCESS) return false;
  if (p_clSetKernelArg(k, 2, sizeof(S8GP), &g) != CL_SUCCESS) return false;
  size_t loc[2] = {16, 16}, glob[2] = {(size_t)(g.W + 15) / 16 * 16, (size_t)(g.H + 15) / 16 * 16};
  return p_clEnqueueNDRangeKernel(q, k, 2, nullptr, glob, loc, 0, nullptr, nullptr) == CL_SUCCESS;
}
// 1. caméra -> linéaire, une fois par pixel, dans une image intermédiaire ; 2. tout le reste du calcul
static bool run(cl_command_queue q, cl_context ctx, Prog* pg, cl_mem src, cl_mem dst, const S8GP& g) {
  cl_int e = 0;
  cl_mem lin = p_clCreateBuffer(ctx, CL_MEM_READ_WRITE, (size_t)g.srs * g.H * sizeof(float), nullptr, &e);
  if (e != CL_SUCCESS || !lin) return false;
  bool ok = run1(q, pg->kc, src, lin, g) && run1(q, pg->k, lin, dst, g);
  p_clReleaseMemObject(lin);  // libérée par OpenCL une fois les calculs terminés
  return ok;
}

// Resolve en mode OpenCL : les images sont déjà sur la carte graphique
bool s8_cl_render_queue(void* queue, void* src, void* dst, const S8GP& g) {
  std::lock_guard<std::mutex> lk(gMx);
  if (!loadCL()) return false;
  cl_command_queue q = (cl_command_queue)queue;
  cl_context ctx = nullptr;
  cl_device_id dev = nullptr;
  if (p_clGetCommandQueueInfo(q, CL_QUEUE_CONTEXT, sizeof(ctx), &ctx, nullptr) != CL_SUCCESS) return false;
  if (p_clGetCommandQueueInfo(q, CL_QUEUE_DEVICE, sizeof(dev), &dev, nullptr) != CL_SUCCESS) return false;
  Prog* pg = kernelFor(ctx, dev);
  return pg && run(q, ctx, pg, (cl_mem)src, (cl_mem)dst, g);
}

// Images en mémoire ordinaire (Resolve en mode CUDA, ou autre logiciel) : le calcul passe quand même par la carte graphique
static cl_context gCtx = nullptr;
static cl_device_id gDev = nullptr;
static cl_command_queue gQ = nullptr;
static bool gNoGpu = false;
bool s8_cl_render_memory(const float* src, float* dst, size_t srcBytes, size_t dstBytes, const S8GP& g) {
  std::lock_guard<std::mutex> lk(gMx);
  if (gNoGpu || !loadCL()) return false;
  if (!gQ) {
    cl_uint np = 0;
    cl_platform_id plats[8];
    if (p_clGetPlatformIDs(8, plats, &np) != CL_SUCCESS || !np) { gNoGpu = true; return false; }
    // une vraie carte graphique d'abord ; sinon (essais) n'importe quel appareil OpenCL
    for (int pass = 0; pass < 2 && !gDev; pass++)
      for (cl_uint i = 0; i < np && !gDev; i++) {
        cl_device_id d = nullptr;
        cl_uint nd = 0;
        if (p_clGetDeviceIDs(plats[i], pass ? CL_DEVICE_TYPE_ALL : CL_DEVICE_TYPE_GPU, 1, &d, &nd) == CL_SUCCESS && nd) gDev = d;
      }
    if (!gDev) { gNoGpu = true; return false; }
    cl_int e = 0;
    gCtx = p_clCreateContext(nullptr, 1, &gDev, nullptr, nullptr, &e);
    if (e != CL_SUCCESS || !gCtx) { gNoGpu = true; return false; }
    gQ = p_clCreateCommandQueue(gCtx, gDev, 0, &e);
    if (e != CL_SUCCESS || !gQ) { gNoGpu = true; return false; }
  }
  Prog* pg = kernelFor(gCtx, gDev);
  if (!pg) { gNoGpu = true; return false; }
  cl_int e1 = 0, e2 = 0;
  cl_mem s = p_clCreateBuffer(gCtx, CL_MEM_READ_ONLY, srcBytes, nullptr, &e1);
  cl_mem d = p_clCreateBuffer(gCtx, CL_MEM_WRITE_ONLY, dstBytes, nullptr, &e2);
  bool ok = e1 == CL_SUCCESS && e2 == CL_SUCCESS && s && d &&
            p_clEnqueueWriteBuffer(gQ, s, CL_FALSE, 0, srcBytes, src, 0, nullptr, nullptr) == CL_SUCCESS &&
            run(gQ, gCtx, pg, s, d, g) &&
            p_clEnqueueReadBuffer(gQ, d, CL_TRUE, 0, dstBytes, dst, 0, nullptr, nullptr) == CL_SUCCESS;
  if (s) p_clReleaseMemObject(s);
  if (d) p_clReleaseMemObject(d);
  return ok;
}

const char* s8_cl_last_error() { return gLastError.c_str(); }
