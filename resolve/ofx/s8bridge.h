// Studio 8 — pont entre le plugin Resolve et l'application Studio 8 (Mac) :
// l'image du plan part en TIFF dans « Images / Studio 8 / Resolve », le réglage revient en « <id>.look.json ».
#pragma once
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <map>
#include <string>
#include <vector>
#include <ctime>
#include <sys/stat.h>
#ifdef _WIN32
#include <direct.h>
#endif

static std::string s8_home() { const char* h = getenv("HOME"); if (h && *h) return h; const char* u = getenv("USERPROFILE"); return u ? u : "."; }
static std::string s8_box() { return s8_home() + "/Pictures/Studio 8/Resolve"; }
static void s8_mkdirs(const std::string& d) {
  for (size_t i = 1; i <= d.size(); i++)
    if (i == d.size() || d[i] == '/') {
#ifdef _WIN32
      _mkdir(d.substr(0, i).c_str());
#else
      mkdir(d.substr(0, i).c_str(), 0755);
#endif
    }
}
static std::string s8_newid() {
  static const char* hx = "0123456789abcdef";
  std::string s = "r";
  unsigned v = (unsigned)time(nullptr) ^ (unsigned)(size_t)&s ^ (unsigned)rand();
  for (int i = 0; i < 12; i++) { v = v * 1103515245u + 12345u; s += hx[(v >> 16) & 15]; }
  return s;
}
static float s8_srgb(float v) { v = v < 0 ? 0 : (v > 1 ? 1 : v); return v <= 0.0031308f ? v * 12.92f : 1.055f * powf(v, 1.0f / 2.4f) - 0.055f; }

// TIFF RVB 16 bits non compressé ; rgb : W*H*3 valeurs linéaires, première ligne en haut
static bool s8_write_tiff(const std::string& path, int W, int H, const std::vector<float>& rgb) {
  FILE* f = fopen((path + ".tmp").c_str(), "wb");
  if (!f) return false;
  auto u16 = [&](unsigned v) { unsigned char b[2] = {(unsigned char)(v & 255), (unsigned char)(v >> 8)}; fwrite(b, 1, 2, f); };
  auto u32 = [&](unsigned v) { unsigned char b[4] = {(unsigned char)v, (unsigned char)(v >> 8), (unsigned char)(v >> 16), (unsigned char)(v >> 24)}; fwrite(b, 1, 4, f); };
  const unsigned nt = 10, ifd = 8, bps = ifd + 2 + nt * 12 + 4, data = bps + 6, size = (unsigned)W * H * 6;
  fwrite("II*\0", 1, 4, f); u32(ifd);
  u16(nt);
  auto tag = [&](unsigned t, unsigned ty, unsigned n, unsigned v) { u16(t); u16(ty); u32(n); if (ty == 3 && n == 1) { u16(v); u16(0); } else u32(v); };
  tag(256, 4, 1, W); tag(257, 4, 1, H); tag(258, 3, 3, bps); tag(259, 3, 1, 1); tag(262, 3, 1, 2);
  tag(273, 4, 1, data); tag(277, 3, 1, 3); tag(278, 4, 1, H); tag(279, 4, 1, size); tag(284, 3, 1, 1);
  u32(0);
  u16(16); u16(16); u16(16);
  std::vector<unsigned char> row((size_t)W * 6);
  for (int y = 0; y < H; y++) {
    for (int x = 0; x < W * 3; x++) { unsigned v = (unsigned)lroundf(s8_srgb(rgb[(size_t)y * W * 3 + x]) * 65535.0f); row[x * 2] = v & 255; row[x * 2 + 1] = v >> 8; }
    fwrite(row.data(), 1, row.size(), f);
  }
  bool ok = !ferror(f);
  fclose(f);
  return ok && rename((path + ".tmp").c_str(), path.c_str()) == 0;
}

// Fiche de réglage : objet JSON plat { "p_Stock": 12, "p_Mix": 1, ..., "_info": "texte" }
struct S8Look { std::map<std::string, double> num; std::string info, info1; };
static bool s8_read_look(const std::string& path, S8Look& out) {
  FILE* f = fopen(path.c_str(), "rb");
  if (!f) return false;
  std::string s;
  char buf[4096];
  size_t n;
  while ((n = fread(buf, 1, sizeof buf, f)) > 0) s.append(buf, n);
  fclose(f);
  size_t i = 0;
  auto ws = [&]() { while (i < s.size() && strchr(" \t\r\n", s[i])) i++; };
  auto str = [&](std::string& r) -> bool {
    if (i >= s.size() || s[i] != '"') return false;
    i++;
    while (i < s.size() && s[i] != '"') {
      if (s[i] == '\\' && i + 1 < s.size()) { i++; char c = s[i]; r += c == 'n' ? '\n' : c; }
      else r += s[i];
      i++;
    }
    i++;
    return true;
  };
  ws();
  if (i >= s.size() || s[i] != '{') return false;
  i++;
  for (;;) {
    ws();
    if (i < s.size() && s[i] == '}') return true;
    std::string k;
    if (!str(k)) return false;
    ws();
    if (i >= s.size() || s[i] != ':') return false;
    i++; ws();
    if (i < s.size() && s[i] == '"') { std::string v; str(v); if (k == "_info") out.info = v; else if (k == "_info1") out.info1 = v; }
    else { char* e = nullptr; double v = strtod(s.c_str() + i, &e); if (e == s.c_str() + i) return false; out.num[k] = v; i = e - s.c_str(); }
    ws();
    if (i < s.size() && s[i] == ',') { i++; continue; }
    if (i < s.size() && s[i] == '}') return true;
    return false;
  }
}
