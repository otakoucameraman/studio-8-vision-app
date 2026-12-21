// Studio 8 — plugin OpenFX pour DaVinci Resolve. Calcul sur la carte graphique (Metal sur Mac, OpenCL sur Windows),
// sinon sur le processeur (toutes les unités en parallèle).
// Le traitement de l'image est dans s8core.h, fabriqué par resolve/build.js à partir de l'application.
#include <cstring>
#include <string>
#include <thread>
#include <vector>
#include "ofxCore.h"
#include "ofxImageEffect.h"
#include "ofxParam.h"
#include "ofxProperty.h"
#include "ofxGPURender.h"
#include "s8core.h"
#include "s8kernel.h"
#include "gpu.h"
#include "s8bridge.h"
#ifdef _WIN32
#include <windows.h>
#include <shellapi.h>
#pragma comment(lib, "shell32.lib")
#endif

static OfxHost* gHost = nullptr;
static const OfxImageEffectSuiteV1* gFx = nullptr;
static const OfxPropertySuiteV1* gProp = nullptr;
static const OfxParameterSuiteV1* gParam = nullptr;

static OfxStatus onLoad() {
  if (!gHost) return kOfxStatErrMissingHostFeature;
  gFx = (const OfxImageEffectSuiteV1*)gHost->fetchSuite(gHost->host, kOfxImageEffectSuite, 1);
  gProp = (const OfxPropertySuiteV1*)gHost->fetchSuite(gHost->host, kOfxPropertySuite, 1);
  gParam = (const OfxParameterSuiteV1*)gHost->fetchSuite(gHost->host, kOfxParameterSuite, 1);
  return (gFx && gProp && gParam) ? kOfxStatOK : kOfxStatErrMissingHostFeature;
}

static OfxStatus describe(OfxImageEffectHandle fx) {
  OfxPropertySetHandle p;
  gFx->getPropertySet(fx, &p);
  gProp->propSetString(p, kOfxPropLabel, 0, "Studio 8");
  gProp->propSetString(p, kOfxImageEffectPluginPropGrouping, 0, "Studio 8");
  gProp->propSetString(p, kOfxImageEffectPropSupportedContexts, 0, kOfxImageEffectContextFilter);
  gProp->propSetString(p, kOfxImageEffectPropSupportedContexts, 1, kOfxImageEffectContextGeneral);
  gProp->propSetString(p, kOfxImageEffectPropSupportedPixelDepths, 0, kOfxBitDepthFloat);
  gProp->propSetInt(p, kOfxImageEffectPropSupportsTiles, 0, 0);
  gProp->propSetInt(p, kOfxImageEffectPropSupportsMultiResolution, 0, 0);
  gProp->propSetInt(p, kOfxImageEffectPropTemporalClipAccess, 0, 0);
  gProp->propSetInt(p, kOfxImageEffectPluginPropHostFrameThreading, 0, 0);
  gProp->propSetString(p, kOfxImageEffectPluginRenderThreadSafety, 0, kOfxImageEffectRenderFullySafe);
#if defined(__APPLE__)
  gProp->propSetString(p, kOfxImageEffectPropMetalRenderSupported, 0, "true");
#elif defined(_WIN32)
  gProp->propSetString(p, kOfxImageEffectPropOpenCLRenderSupported, 0, "true");
#endif
  return kOfxStatOK;
}

static OfxStatus describeInContext(OfxImageEffectHandle fx) {
  OfxPropertySetHandle p;
  gFx->clipDefine(fx, kOfxImageEffectSimpleSourceClipName, &p);
  gProp->propSetString(p, kOfxImageEffectPropSupportedComponents, 0, kOfxImageComponentRGBA);
  gFx->clipDefine(fx, kOfxImageEffectOutputClipName, &p);
  gProp->propSetString(p, kOfxImageEffectPropSupportedComponents, 0, kOfxImageComponentRGBA);

  OfxParamSetHandle ps;
  gFx->getParamSet(fx, &ps);
  // Groupe « Studio 8 » : ouvrir l'image du plan dans l'application, puis reprendre le réglage renvoyé
  gParam->paramDefine(ps, kOfxParamTypeGroup, "s8_app", &p);
  gProp->propSetString(p, kOfxPropLabel, 0, "Studio 8");
  gProp->propSetInt(p, kOfxParamPropGroupOpen, 0, 1);
  gParam->paramDefine(ps, kOfxParamTypePushButton, "s8open", &p);
  gProp->propSetString(p, kOfxPropLabel, 0, "Ouvrir dans Studio 8");
  gProp->propSetString(p, kOfxParamPropHint, 0, "Envoie l'image affichée à l'application Studio 8 : réglez-la avec toute l'interface, puis « Renvoyer à Resolve ».");
  gProp->propSetString(p, kOfxParamPropParent, 0, "s8_app");
  gParam->paramDefine(ps, kOfxParamTypePushButton, "s8apply", &p);
  gProp->propSetString(p, kOfxPropLabel, 0, "Appliquer le réglage de Studio 8");
  gProp->propSetString(p, kOfxParamPropHint, 0, "Reprend le réglage renvoyé par l'application Studio 8 sur ce nœud.");
  gProp->propSetString(p, kOfxParamPropParent, 0, "s8_app");
  gParam->paramDefine(ps, kOfxParamTypeString, "s8info", &p);
  gProp->propSetString(p, kOfxPropLabel, 0, "État");
  gProp->propSetString(p, kOfxParamPropStringMode, 0, kOfxParamStringIsLabel);
  gProp->propSetString(p, kOfxParamPropDefault, 0, "Touchez « Ouvrir dans Studio 8 ».");
  gProp->propSetInt(p, kOfxParamPropAnimates, 0, 0);
  gProp->propSetString(p, kOfxParamPropParent, 0, "s8_app");
  gParam->paramDefine(ps, kOfxParamTypeString, "s8id", &p);
  gProp->propSetString(p, kOfxPropLabel, 0, "Identifiant");
  gProp->propSetInt(p, kOfxParamPropSecret, 0, 1);
  gProp->propSetInt(p, kOfxParamPropAnimates, 0, 0);
  gProp->propSetString(p, kOfxParamPropParent, 0, "s8_app");

  std::string lastGroup;
  int gi = 0;
  std::string gname;
  for (int i = 0; i < S8_NPARAMS; i++) {
    const S8Param& d = S8_PARAMS[i];
    if (lastGroup != d.grp) {  // nouveau groupe de réglages
      lastGroup = d.grp;
      gname = "s8_group" + std::to_string(gi++);
      gParam->paramDefine(ps, kOfxParamTypeGroup, gname.c_str(), &p);
      gProp->propSetString(p, kOfxPropLabel, 0, d.grp);
      gProp->propSetInt(p, kOfxParamPropGroupOpen, 0, gi <= 2 ? 1 : 0);
      if (!strncmp(d.grp, "Studio 8 (", 10)) gProp->propSetInt(p, kOfxParamPropSecret, 0, 1);
    }
    if (d.kind == 0) {
      gParam->paramDefine(ps, kOfxParamTypeDouble, d.name, &p);
      gProp->propSetString(p, kOfxParamPropDoubleType, 0, kOfxParamDoubleTypePlain);
      gProp->propSetDouble(p, kOfxParamPropDefault, 0, d.def);
      gProp->propSetDouble(p, kOfxParamPropMin, 0, d.min);
      gProp->propSetDouble(p, kOfxParamPropMax, 0, d.max);
      gProp->propSetDouble(p, kOfxParamPropDisplayMin, 0, d.min);
      gProp->propSetDouble(p, kOfxParamPropDisplayMax, 0, d.max);
      gProp->propSetDouble(p, kOfxParamPropIncrement, 0, 0.01);
      gProp->propSetInt(p, kOfxParamPropDigits, 0, 2);
    } else if (d.kind == 1) {
      gParam->paramDefine(ps, kOfxParamTypeChoice, d.name, &p);
      std::string o = d.opts;
      size_t a = 0;
      int n = 0;
      while (a <= o.size()) {
        size_t b = o.find('|', a);
        if (b == std::string::npos) b = o.size();
        gProp->propSetString(p, kOfxParamPropChoiceOption, n++, o.substr(a, b - a).c_str());
        a = b + 1;
      }
      gProp->propSetInt(p, kOfxParamPropDefault, 0, (int)d.def);
    } else {
      gParam->paramDefine(ps, kOfxParamTypeBoolean, d.name, &p);
      gProp->propSetInt(p, kOfxParamPropDefault, 0, (int)d.def);
    }
    gProp->propSetString(p, kOfxPropLabel, 0, d.label);
    gProp->propSetString(p, kOfxParamPropParent, 0, gname.c_str());
    gProp->propSetInt(p, kOfxParamPropAnimates, 0, d.kind == 0 ? 1 : 0);
    if (!strncmp(d.name, "p_S8", 4)) gProp->propSetInt(p, kOfxParamPropSecret, 0, 1);  // réglages venus de l'application, cachés
  }
  return kOfxStatOK;
}

struct Img {
  OfxPropertySetHandle props = nullptr;
  float* data = nullptr;
  int x1 = 0, y1 = 0, x2 = 0, y2 = 0, rowBytes = 0;
  float* at(int x, int y) const { return (float*)((char*)data + (ptrdiff_t)(y - y1) * rowBytes) + (ptrdiff_t)(x - x1) * 4; }
};
static bool getImg(OfxImageClipHandle clip, OfxTime t, Img& im) {
  if (gFx->clipGetImage(clip, t, nullptr, &im.props) != kOfxStatOK || !im.props) return false;
  void* d = nullptr;
  int b[4] = {0, 0, 0, 0};
  char *depth = nullptr, *comp = nullptr;
  gProp->propGetPointer(im.props, kOfxImagePropData, 0, &d);
  gProp->propGetIntN(im.props, kOfxImagePropBounds, 4, b);
  gProp->propGetInt(im.props, kOfxImagePropRowBytes, 0, &im.rowBytes);
  gProp->propGetString(im.props, kOfxImageEffectPropPixelDepth, 0, &depth);
  gProp->propGetString(im.props, kOfxImageEffectPropComponents, 0, &comp);
  im.data = (float*)d;
  im.x1 = b[0]; im.y1 = b[1]; im.x2 = b[2]; im.y2 = b[3];
  return d && depth && comp && !strcmp(depth, kOfxBitDepthFloat) && !strcmp(comp, kOfxImageComponentRGBA) && im.x2 > im.x1 && im.y2 > im.y1;
}

static OfxStatus render(OfxImageEffectHandle fx, OfxPropertySetHandle inArgs) {
  OfxTime time = 0;
  int rw[4] = {0, 0, 0, 0};
  gProp->propGetDouble(inArgs, kOfxPropTime, 0, &time);
  gProp->propGetIntN(inArgs, kOfxImageEffectPropRenderWindow, 4, rw);

  OfxImageClipHandle srcClip = nullptr, dstClip = nullptr;
  gFx->clipGetHandle(fx, kOfxImageEffectSimpleSourceClipName, &srcClip, nullptr);
  gFx->clipGetHandle(fx, kOfxImageEffectOutputClipName, &dstClip, nullptr);
  Img src, dst;
  bool okD = getImg(dstClip, time, dst), okS = getImg(srcClip, time, src);
  OfxStatus st = kOfxStatOK;
  if (!okD || !okS) st = kOfxStatFailed;
  else {
    S8Core core;
    OfxParamSetHandle ps;
    gFx->getParamSet(fx, &ps);
    for (int i = 0; i < S8_NPARAMS; i++) {
      OfxParamHandle h = nullptr;
      if (gParam->paramGetHandle(ps, S8_PARAMS[i].name, &h, nullptr) != kOfxStatOK || !h) continue;
      if (S8_PARAMS[i].kind == 0) { double v = S8_PARAMS[i].def; gParam->paramGetValueAtTime(h, time, &v); s8_set(core, i, v); }
      else { int v = (int)S8_PARAMS[i].def; gParam->paramGetValueAtTime(h, time, &v); s8_set(core, i, v); }
    }
    const int W = src.x2 - src.x1, H = src.y2 - src.y1;
    core.TW = W;
    core.TIMELINE_FRAME_INDEX = (int)(time + 0.5);
    S8GP g;
    s8_fill(core, g);
    g.frame = core.TIMELINE_FRAME_INDEX;
    g.W = W; g.H = H;
    g.srs = src.rowBytes / (int)sizeof(float);
    g.drs = dst.rowBytes / (int)sizeof(float);
    const bool same = dst.x1 == src.x1 && dst.y1 == src.y1 && dst.x2 == src.x2 && dst.y2 == src.y2 && src.rowBytes > 0 && dst.rowBytes > 0;
    int metal = 0, opencl = 0;
    gProp->propGetInt(inArgs, kOfxImageEffectPropMetalEnabled, 0, &metal);
    gProp->propGetInt(inArgs, kOfxImageEffectPropOpenCLEnabled, 0, &opencl);
    if (metal || opencl) {  // images sur la carte graphique : elles ne peuvent pas être lues par le processeur
      void* q = nullptr;
      bool ok = false;
#if defined(__APPLE__)
      if (metal && same && gProp->propGetPointer(inArgs, kOfxImageEffectPropMetalCommandQueue, 0, &q) == kOfxStatOK && q) ok = s8_mtl_render_queue(q, src.data, dst.data, g);
#else
      if (opencl && same && gProp->propGetPointer(inArgs, kOfxImageEffectPropOpenCLCommandQueue, 0, &q) == kOfxStatOK && q) ok = s8_cl_render_queue(q, src.data, dst.data, g);
#endif
      if (src.props) gFx->clipReleaseImage(src.props);
      if (dst.props) gFx->clipReleaseImage(dst.props);
      return ok ? kOfxStatOK : kOfxStatFailed;
    }
#if !defined(__APPLE__)
    // images en mémoire ordinaire (Resolve en mode CUDA) : la carte graphique fait quand même le calcul, par OpenCL
    if (same && s8_cl_render_memory(src.at(src.x1, src.y1), dst.at(dst.x1, dst.y1), (size_t)src.rowBytes * H, (size_t)dst.rowBytes * H, g)) {
      if (src.props) gFx->clipReleaseImage(src.props);
      if (dst.props) gFx->clipReleaseImage(dst.props);
      return kOfxStatOK;
    }
#endif
    // Source en trois plans (rouge, vert, bleu), première ligne en haut
    std::vector<float> R((size_t)W * H), G((size_t)W * H), B((size_t)W * H);
    for (int y = 0; y < H; y++) {
      const float* s = src.at(src.x1, src.y2 - 1 - y);
      size_t o = (size_t)y * W;
      for (int x = 0; x < W; x++, s += 4) { R[o + x] = s[0]; G[o + x] = s[1]; B[o + x] = s[2]; }
    }
    unsigned nt = std::thread::hardware_concurrency();
    if (nt < 1) nt = 1;
    if (nt > 32) nt = 32;
    // Conversion caméra -> linéaire faite une seule fois pour toute l'image (au lieu de la refaire à chaque échantillon de halation)
    {
      const int cam = core.p_Cam;
      auto conv = [&](unsigned k) {
        for (int y = (int)k; y < H; y += (int)nt) {
          size_t o = (size_t)y * W;
          for (int x = 0; x < W; x++) { float3 c = core.s8_base(core.s8_cam(make_float3(R[o + x], G[o + x], B[o + x]), cam)); R[o + x] = c.x; G[o + x] = c.y; B[o + x] = c.z; }
        }
      };
      std::vector<std::thread> th;
      for (unsigned k = 1; k < nt; k++) th.emplace_back(conv, k);
      conv(0);
      for (auto& t : th) t.join();
      core.p_Cam = S8_LINEAR_CAM;
      core.p_S8BOn = 0;  // Base déjà appliquée ci-dessus
    }
    const int x1 = rw[0] > dst.x1 ? rw[0] : dst.x1, x2 = rw[2] < dst.x2 ? rw[2] : dst.x2;
    const int y1 = rw[1] > dst.y1 ? rw[1] : dst.y1, y2 = rw[3] < dst.y2 ? rw[3] : dst.y2;
    auto work = [&](unsigned k) {
      for (int y = y1 + (int)k; y < y2; y += (int)nt) {
        float* d = dst.at(x1, y);
        for (int x = x1; x < x2; x++, d += 4) {
          if (x < src.x1 || x >= src.x2 || y < src.y1 || y >= src.y2) { d[0] = d[1] = d[2] = d[3] = 0.f; continue; }
          float3 c = core.transform(W, H, x - src.x1, src.y2 - 1 - y, R.data(), G.data(), B.data());
          d[0] = c.x; d[1] = c.y; d[2] = c.z; d[3] = src.at(x, y)[3];
        }
      }
    };
    std::vector<std::thread> th;
    for (unsigned k = 1; k < nt; k++) th.emplace_back(work, k);
    work(0);
    for (auto& t : th) t.join();
  }
  if (src.props) gFx->clipReleaseImage(src.props);
  if (dst.props) gFx->clipReleaseImage(dst.props);
  return st;
}

static void readCore(OfxImageEffectHandle fx, OfxTime time, S8Core& core) {
  OfxParamSetHandle ps;
  gFx->getParamSet(fx, &ps);
  for (int i = 0; i < S8_NPARAMS; i++) {
    OfxParamHandle h = nullptr;
    if (gParam->paramGetHandle(ps, S8_PARAMS[i].name, &h, nullptr) != kOfxStatOK || !h) continue;
    if (S8_PARAMS[i].kind == 0) { double v = S8_PARAMS[i].def; gParam->paramGetValueAtTime(h, time, &v); s8_set(core, i, v); }
    else { int v = (int)S8_PARAMS[i].def; gParam->paramGetValueAtTime(h, time, &v); s8_set(core, i, v); }
  }
}
static void setInfo(OfxParamSetHandle ps, const std::string& t) {
  OfxParamHandle h = nullptr;
  if (gParam->paramGetHandle(ps, "s8info", &h, nullptr) == kOfxStatOK && h) gParam->paramSetValue(h, t.c_str());
}
static std::string nodeId(OfxParamSetHandle ps) {  // identifiant propre à ce nœud, gardé dans le projet
  OfxParamHandle h = nullptr;
  if (gParam->paramGetHandle(ps, "s8id", &h, nullptr) != kOfxStatOK || !h) return "";
  char* v = nullptr;
  gParam->paramGetValue(h, &v);
  std::string id = v ? v : "";
  if (id.empty()) { id = s8_newid(); gParam->paramSetValue(h, id.c_str()); }
  return id;
}
static std::string jsonStr(const std::string& s) { std::string r = "\""; for (char c : s) { if (c == '"' || c == '\\') r += '\\'; r += c; } return r + "\""; }

static OfxStatus instanceChanged(OfxImageEffectHandle fx, OfxPropertySetHandle inArgs) {
  char* name = nullptr;
  gProp->propGetString(inArgs, kOfxPropName, 0, &name);
  if (!name || (strcmp(name, "s8open") && strcmp(name, "s8apply"))) return kOfxStatReplyDefault;
  OfxTime time = 0;
  gProp->propGetDouble(inArgs, kOfxPropTime, 0, &time);
  OfxParamSetHandle ps;
  gFx->getParamSet(fx, &ps);
#if !defined(__APPLE__) && !defined(_WIN32)
  setInfo(ps, "L'application Studio 8 existe sur Mac et sur Windows seulement.");
  return kOfxStatOK;
#else
  const std::string id = nodeId(ps), box = s8_box();
  if (!strcmp(name, "s8apply")) {
    S8Look look;
    if (!s8_read_look(box + "/" + id + ".look.json", look)) { setInfo(ps, "Aucun réglage renvoyé pour ce nœud : dans Studio 8, touchez « Renvoyer à Resolve »."); return kOfxStatOK; }
    int n = 0;
    for (int i = 0; i < S8_NPARAMS; i++) {
      auto it = look.num.find(S8_PARAMS[i].name);
      if (it == look.num.end()) continue;
      OfxParamHandle h = nullptr;
      if (gParam->paramGetHandle(ps, S8_PARAMS[i].name, &h, nullptr) != kOfxStatOK || !h) continue;
      if (S8_PARAMS[i].kind == 0) gParam->paramSetValue(h, it->second); else gParam->paramSetValue(h, (int)lround(it->second));
      n++;
    }
    setInfo(ps, look.info.empty() ? "Réglage de Studio 8 appliqué." : look.info);
    return kOfxStatOK;
  }
  // « Ouvrir dans Studio 8 » : l'image du plan, convertie depuis la caméra choisie, part en TIFF
  OfxImageClipHandle src = nullptr;
  gFx->clipGetHandle(fx, kOfxImageEffectSimpleSourceClipName, &src, nullptr);
  Img im;
  if (!src || !getImg(src, time, im)) {
    if (im.props) gFx->clipReleaseImage(im.props);
    setInfo(ps, "Image du plan indisponible : placez la tête de lecture sur le plan, puis réessayez.");
    return kOfxStatOK;
  }
  S8Core core;
  readCore(fx, time, core);
  const int W = im.x2 - im.x1, H = im.y2 - im.y1;
  std::vector<float> rgb((size_t)W * H * 3);
  for (int y = 0; y < H; y++) {
    const float* s = im.at(im.x1, im.y2 - 1 - y);
    for (int x = 0; x < W; x++, s += 4) {
      float3 c = core.s8_cam(make_float3(s[0], s[1], s[2]), core.p_Cam);
      float* d = &rgb[((size_t)y * W + x) * 3];
      d[0] = c.x; d[1] = c.y; d[2] = c.z;
    }
  }
  gFx->clipReleaseImage(im.props);
  s8_mkdirs(box);
  std::string tif = box + "/" + id + ".tif";
  for (char& ch : tif) if (ch == '\\') ch = '/';
  if (!s8_write_tiff(tif, W, H, rgb)) { setInfo(ps, "Écriture impossible dans Images / Studio 8 / Resolve."); return kOfxStatOK; }
  FILE* f = fopen((box + "/" + id + ".s8").c_str(), "wb");
  if (f) { std::string j = "{\"path\":" + jsonStr(tif) + ",\"from\":\"resolve\"}"; fwrite(j.data(), 1, j.size(), f); fclose(f); }
#ifdef _WIN32
  int r = 1;  // Windows : l'application installée par son installateur (pour l'utilisateur, ou pour tout l'ordinateur)
  for (const char* c : {"%LOCALAPPDATA%\\Programs\\Studio 8\\Studio 8.exe", "%ProgramFiles%\\Studio 8\\Studio 8.exe"}) {
    char exe[1024];
    if (ExpandEnvironmentStringsA(c, exe, sizeof exe) && GetFileAttributesA(exe) != INVALID_FILE_ATTRIBUTES &&
        (INT_PTR)ShellExecuteA(nullptr, "open", exe, nullptr, nullptr, SW_SHOWNORMAL) > 32) { r = 0; break; }
  }
#else
  int r = system("open -a 'Studio 8' >/dev/null 2>&1 || open -a 'Studio 8 Vision' >/dev/null 2>&1");
#endif
  setInfo(ps, r == 0 ? "Image envoyée à Studio 8. Réglez-la, touchez « Renvoyer à Resolve », puis « Appliquer le réglage de Studio 8 »."
                     : "Image prête : ouvrez l'application Studio 8, elle vous y attend.");
  return kOfxStatOK;
#endif
}

static OfxStatus mainEntry(const char* action, const void* handle, OfxPropertySetHandle inArgs, OfxPropertySetHandle /*outArgs*/) {
  try {
    OfxImageEffectHandle fx = (OfxImageEffectHandle)handle;
    if (!strcmp(action, kOfxActionLoad)) return onLoad();
    if (!strcmp(action, kOfxActionUnload)) return kOfxStatOK;
    if (!strcmp(action, kOfxActionDescribe)) return describe(fx);
    if (!strcmp(action, kOfxImageEffectActionDescribeInContext)) return describeInContext(fx);
    if (!strcmp(action, kOfxActionCreateInstance) || !strcmp(action, kOfxActionDestroyInstance)) return kOfxStatOK;
    if (!strcmp(action, kOfxImageEffectActionRender)) return render(fx, inArgs);
    if (!strcmp(action, kOfxActionInstanceChanged)) return instanceChanged(fx, inArgs);
  } catch (...) {
    return kOfxStatFailed;
  }
  return kOfxStatReplyDefault;
}
static void setHost(OfxHost* h) { gHost = h; }
static OfxPlugin gPlugin = {kOfxImageEffectPluginApi, 1, "com.studio8.vision.ofx", 1, 0, setHost, mainEntry};
OfxExport int OfxGetNumberOfPlugins(void) { return 1; }
OfxExport OfxPlugin* OfxGetPlugin(int nth) { return nth == 0 ? &gPlugin : nullptr; }
