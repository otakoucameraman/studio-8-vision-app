// Studio 8 — calcul sur carte graphique par Metal (Mac). Le programme est compilé une fois par carte graphique, à la première image.
#import <Metal/Metal.h>
#include <mutex>
#include <vector>
#include "s8kernel.h"
#include "gpu.h"

struct MtlProg { id<MTLDevice> dev; id<MTLComputePipelineState> ps, pc; };
static std::vector<MtlProg> gMtl;
static std::mutex gMtlMx;

static MtlProg* pipelineFor(id<MTLDevice> dev) {
  for (auto& p : gMtl) if (p.dev == dev) return &p;
  std::string src = S8_MTL_SOURCE();
  NSError* err = nil;
  MTLCompileOptions* o = [MTLCompileOptions new];
  o.fastMathEnabled = NO;  // même résultat que le calcul de référence
  id<MTLLibrary> lib = [dev newLibraryWithSource:[NSString stringWithUTF8String:src.c_str()] options:o error:&err];
  if (!lib) { NSLog(@"Studio 8 : compilation Metal impossible : %@", err); return nil; }
  id<MTLFunction> fn = [lib newFunctionWithName:@"s8k"], fc = [lib newFunctionWithName:@"s8c"];
  id<MTLComputePipelineState> ps = fn ? [dev newComputePipelineStateWithFunction:fn error:&err] : nil;
  id<MTLComputePipelineState> pc = (ps && fc) ? [dev newComputePipelineStateWithFunction:fc error:&err] : nil;
  if (!ps || !pc) { NSLog(@"Studio 8 : programme Metal impossible : %@", err); return nil; }
  gMtl.push_back({dev, ps, pc});
  return &gMtl.back();
}

bool s8_mtl_render_queue(void* queue, void* src, void* dst, const S8GP& g) {
  @autoreleasepool {
    id<MTLCommandQueue> q = (__bridge id<MTLCommandQueue>)queue;
    id<MTLBuffer> s = (__bridge id<MTLBuffer>)src, d = (__bridge id<MTLBuffer>)dst;
    if (!q || !s || !d) return false;
    id<MTLComputePipelineState> ps, pc;
    {
      std::lock_guard<std::mutex> lk(gMtlMx);
      MtlProg* p = pipelineFor(q.device);
      if (!p) return false;
      ps = p->ps; pc = p->pc;
    }
    // 1. caméra -> linéaire dans une image intermédiaire ; 2. tout le reste du calcul
    id<MTLBuffer> lin = [q.device newBufferWithLength:(NSUInteger)g.srs * g.H * sizeof(float) options:MTLResourceStorageModePrivate];
    if (!lin) return false;
    id<MTLCommandBuffer> cb = [q commandBuffer];
    id<MTLComputeCommandEncoder> en = [cb computeCommandEncoder];
    MTLSize tg = MTLSizeMake(16, 16, 1), n = MTLSizeMake((g.W + 15) / 16, (g.H + 15) / 16, 1);
    [en setComputePipelineState:pc];
    [en setBuffer:s offset:0 atIndex:0];
    [en setBuffer:lin offset:0 atIndex:1];
    [en setBytes:&g length:sizeof(S8GP) atIndex:2];
    [en dispatchThreadgroups:n threadsPerThreadgroup:tg];
    [en memoryBarrierWithScope:MTLBarrierScopeBuffers];
    [en setComputePipelineState:ps];
    [en setBuffer:lin offset:0 atIndex:0];
    [en setBuffer:d offset:0 atIndex:1];
    [en setBytes:&g length:sizeof(S8GP) atIndex:2];
    [en dispatchThreadgroups:n threadsPerThreadgroup:tg];
    [en endEncoding];
    [cb commit];
    return true;
  }
}

// Essai hors de Resolve (fabrication) : calcule une image en mémoire ordinaire sur la carte graphique du Mac.
extern "C" int s8_mtl_selftest(const float* src, float* dst, size_t bytes, const S8GP* g) {
  id<MTLDevice> dev = MTLCreateSystemDefaultDevice();
  if (!dev) return -1;
  id<MTLCommandQueue> q = [dev newCommandQueue];
  id<MTLBuffer> s = [dev newBufferWithBytes:src length:bytes options:MTLResourceStorageModeShared];
  id<MTLBuffer> d = [dev newBufferWithLength:bytes options:MTLResourceStorageModeShared];
  if (!s8_mtl_render_queue((__bridge void*)q, (__bridge void*)s, (__bridge void*)d, *g)) return -2;
  id<MTLCommandBuffer> cb = [q commandBuffer];
  [cb commit];
  [cb waitUntilCompleted];
  memcpy(dst, d.contents, bytes);
  return 0;
}
