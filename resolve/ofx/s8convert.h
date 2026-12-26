// Studio 8 — réglages du panneau (les mêmes que dans l'application) -> réglages du calcul (S8Core).
// Même travail que dosed() et resolve() dans app/index.html.
#pragma once
#include <cmath>
#include <cstdint>
#include <initializer_list>
#include "s8core.h"
#include "s8ui.h"

// Mesures faites par l'application sur l'image (gardées cachées dans le nœud)
enum { X_LOCK, X_BM, X_REF, X_RSAT, X_RT0A, X_RT0B, X_RT1A, X_RT1B, X_RSHA, X_RSHB, X_RHIA, X_RHIB, S8_NX };
static const char* const S8_XN[S8_NX] = {"x_lock", "x_bm", "x_ref", "x_rsat", "x_rt0a", "x_rt0b", "x_rt1a", "x_rt1b", "x_rsha", "x_rshb", "x_rhia", "x_rhib"};
static const double S8_XD[S8_NX] = {1, 0.18, 0, 1, 0, 1, 0, 1, 0, 0, 0, 0};

struct S8UIV {
  double v[S8_NUI], c[S8_NUI][3], x[S8_NX];
  bool lock = true;
  S8UIV() {
    for (int i = 0; i < S8_NUI; i++) { v[i] = S8_UI[i].def / S8_UI[i].scale; c[i][0] = S8_UI[i].r; c[i][1] = S8_UI[i].g; c[i][2] = S8_UI[i].b; }
    for (int i = 0; i < S8_NX; i++) x[i] = S8_XD[i];
  }
};

struct S8Tone { double g[3], hb[3], ya[3], toe, k; };
static double s8u_sp(double z, double k) { return std::fmax(z, 0.0) + std::log(1 + std::exp(-k * std::fabs(z))) / k; }
static S8Tone s8u_tone(double g0, const float* gc, double toe, double sh, const float* bal, double XW) {
  S8Tone t;
  t.k = 5 + (1.2 - 5) * sh;
  t.toe = std::fmax(-.4, toe);
  const double m = .12 + .85 * sh;
  for (int c = 0; c < 3; c++) {
    const double gg = g0 * (1 + (gc ? gc[c] : 0)), xw = XW + (bal ? bal[c] : 0), h = std::fmax(0.0, (XW + m - gg * xw) / (xw * xw)), ylw = gg * xw + h * xw * xw;
    double lo = -4, hi = 16;
    for (int i = 0; i < 48; i++) { const double mid = (lo + hi) / 2; if (s8u_sp(mid, t.k) - s8u_sp(mid - ylw, t.k) < XW) lo = mid; else hi = mid; }
    t.g[c] = gg; t.hb[c] = h; t.ya[c] = (lo + hi) / 2;
  }
  return t;
}
static void s8u_wb(double temp, double tint, double amt, double* o) {
  o[0] = 1 + amt * temp; o[1] = 1 - amt * .7 * tint; o[2] = 1 - amt * temp;
  const double n = .2126 * o[0] + .7152 * o[1] + .0722 * o[2];
  for (int i = 0; i < 3; i++) o[i] /= n;
}
static void s8u_lin(const double* c, double* o) {  // couleur choisie -> teinte linéaire, la plus forte à 1
  double m = 1e-4;
  for (int i = 0; i < 3; i++) { const double v = c[i] < 0 ? 0 : c[i]; o[i] = v <= .04045 ? v / 12.92 : std::pow((v + .055) / 1.055, 2.4); m = std::fmax(m, o[i]); }
  for (int i = 0; i < 3; i++) o[i] /= m;
}
static double s8u_h1(double x) { const double q = std::sin(x * 127.1 + 311.7) * 43758.5453; return (q - std::floor(q)) * 2 - 1; }
static double s8u_vn1(double x) { const double i = std::floor(x), u = x - i, k = u * u * (3 - 2 * u); return s8u_h1(i) * (1 - k) + s8u_h1(i + 1) * k; }
static double s8u_wob(double t, double sd) { return .7 * s8u_vn1(t + sd) + .3 * s8u_vn1(t * 2.3 + sd * 1.7 + 5); }
static double s8u_hs(int a, int b) {
  uint32_t x = ((uint32_t)a * 0x9E3779B1u) ^ (((uint32_t)b + 0x7F4A7C15u) * 0x85EBCA77u);
  x ^= x >> 15; x *= 0x2C1B3C6Du; x ^= x >> 12; x *= 0x297A2D39u; x ^= x >> 15;
  return x / 4294967296.0;
}
static double s8u_sn(double x, int k) { const double i = std::floor(x), u = x - i, s = u * u * (3 - 2 * u); return s8u_hs((int)i, k) * (1 - s) + s8u_hs((int)i + 1, k) * s; }

static void s8_convert(const S8UIV& in, double frame, S8Core& p) {
  S8UIV u = in;
  double* v = u.v;
  const double t = frame / 24.0;
  // Dosage global : chaque volet a un curseur qui atténue tous ses effets d'un coup
  auto dose = [&](int g, std::initializer_list<int> l) { for (int i : l) v[i] *= v[g]; };
  dose(U_BASE_G, {U_BASE_EV, U_BASE_CON, U_BASE_HI, U_BASE_SH, U_BASE_SAT, U_BASE_TEMP, U_BASE_TINT});
  dose(U_PRISM_G, {U_PRISM_AMT, U_PRISM_DISP});
  dose(U_LENS_G, {U_LENS_VIG, U_LENS_CA, U_LENS_DIST, U_LENS_EDGE, U_LENS_SPH, U_LENS_VEIL, U_LENS_COATT, U_LENS_COATG, U_LENS_SWIRL, U_LENS_STREAK, U_LENS_GHOST, U_LENS_FRINGE, U_LENS_CORNERT, U_LENS_MICRO});
  dose(U_DIFF_G, {U_DIFF_AMT});
  dose(U_GLOW_G, {U_GLOW_AMT});
  dose(U_HAL_G, {U_HAL_AMT});
  dose(U_FILM_G, {U_FILM_MIX, U_FILM_PMIX});
  dose(U_GRAIN_G, {U_GRAIN_AMT});
  dose(U_FIN_G, {U_FIN_EV, U_FIN_CON, U_FIN_FADE, U_FIN_SAT, U_FIN_VIB, U_FIN_TEMP, U_FIN_TINT});
  dose(U_NET_G, {U_NET_AMT, U_NET_CLAR});
  dose(U_DMG_G, {U_DMG_DUST, U_DMG_HAIR, U_DMG_SCR, U_DMG_LEAK, U_DMG_EDGE, U_DMG_AGE, U_DMG_WEAVE});
  dose(U_FLICK_G, {U_FLICK_AMT, U_FLICK_COL});
  for (int i = U_COL_ON + 1; i < U_COL_G; i++) v[i] *= v[U_COL_G];
  auto on = [&](int i) { return v[i] > .5; };
  auto ix = [&](int i) { return (int)std::lround(v[i]); };
  const double XW = std::log2(1 / .18);

  // Source
  p.p_Cam = ix(U_VID_CAM); p.p_Out = ix(U_VID_OUT);
  p.p_S8xEv = (float)std::exp2(v[U_VID_EV]);
  p.p_S8xKn = p.p_Cam >= S8_NLOGCAM0 ? (float)(.8 - .5 * v[U_VID_ROLL]) : 0.f;
  p.p_Comp = 0; p.p_Expo = 0; p.p_Temp = 0; p.p_Tint = 0; p.p_Vig = 0; p.p_Breath = 0; p.p_Con = 0; p.p_Sat = 0; p.p_Fade = 0; p.p_Still = 0;

  // Réglages de base
  p.p_S8BOn = 0;
  if (on(U_BASE_ON) && (v[U_BASE_EV] || v[U_BASE_CON] || v[U_BASE_HI] || v[U_BASE_SH] || v[U_BASE_SAT] || v[U_BASE_TEMP] || v[U_BASE_TINT])) {
    const double gn = std::exp2(v[U_BASE_EV]), bm = u.x[X_BM] > 0 ? u.x[X_BM] : .18, hi = v[U_BASE_HI];
    const double piv = std::fmin(.6, std::fmax(.02, std::fmin(.5, std::fmax(.03, bm * gn)) * std::exp2(v[U_BASE_PIV] * 1.5))), xw = std::log2(1 / piv);
    double w[3];
    s8u_wb(v[U_BASE_TEMP], v[U_BASE_TINT], .6, w);
    const S8Tone c = s8u_tone(1 + v[U_BASE_CON] * .5, nullptr, 0, .5, nullptr, xw);
    p.p_S8BOn = 1;
    p.p_S8BGr = (float)(w[0] * gn); p.p_S8BGg = (float)(w[1] * gn); p.p_S8BGb = (float)(w[2] * gn);
    p.p_S8BPiv = (float)piv; p.p_S8BXw = (float)xw;
    p.p_S8BCg = v[U_BASE_CON] ? (float)c.g[0] : 1.f; p.p_S8BChb = (float)c.hb[0]; p.p_S8BCya = (float)c.ya[0]; p.p_S8BCk = (float)c.k;
    p.p_S8BHx = (float)(hi < 0 ? -std::fmin(-hi * .9, .36 * xw) : 0); p.p_S8BHy = (float)(hi > 0 ? hi * .8 : 0);
    p.p_S8BHz = (float)(v[U_BASE_SH] * 1.4); p.p_S8BSat = (float)(1 + v[U_BASE_SAT]);
  }

  // Objectif
  p.p_LensAmt = 1;
  p.p_Lens = on(U_LENS_ON) ? S8_NLENS + 1 : 0;
  p.p_S8Vig = (float)v[U_LENS_VIG]; p.p_S8Shape = (float)v[U_LENS_SHAPE]; p.p_S8Ca = (float)v[U_LENS_CA]; p.p_S8Dist = (float)v[U_LENS_DIST];
  p.p_S8Edge = (float)v[U_LENS_EDGE]; p.p_S8Sph = (float)v[U_LENS_SPH]; p.p_S8Veil = (float)v[U_LENS_VEIL]; p.p_S8CoatT = (float)v[U_LENS_COATT];
  p.p_S8CoatG = (float)v[U_LENS_COATG]; p.p_S8Swirl = (float)v[U_LENS_SWIRL]; p.p_S8Streak = (float)v[U_LENS_STREAK]; p.p_S8Ghost = (float)v[U_LENS_GHOST];
  p.p_S8Fringe = (float)v[U_LENS_FRINGE]; p.p_S8CornerT = (float)v[U_LENS_CORNERT]; p.p_S8Micro = (float)v[U_LENS_MICRO];
  { const float* s = S8_STREAK[ix(U_LENS_STREAKCOL)]; p.p_S8Sr = s[0]; p.p_S8Sg = s[1]; p.p_S8Sb = s[2]; }
  { const double g = v[U_LENS_GMOVE]; p.p_S8xGx = (float)(g * .06 * s8u_wob(t * .55, 61)); p.p_S8xGy = (float)(g * .06 * s8u_wob(t * .47, 73)); p.p_S8xGz = (float)(g * .16 * s8u_wob(t * .4, 89)); }

  // Prisme (en vidéo il flotte comme tenu à la main)
  {
    const double mv = v[U_PRISM_MOVE], f = .25 + v[U_PRISM_MSPD] * 1.6, amt = v[U_PRISM_AMT] * (1 + mv * .3 * s8u_wob(t * f * .6, 47));
    p.p_Prism = on(U_PRISM_ON) && v[U_PRISM_AMT] > 0 ? ix(U_PRISM_TYPE) + 1 : 0;
    p.p_S8xPr = p.p_Prism > 0 ? 1.f : 0.f;
    p.p_PrN = (float)std::lround(v[U_PRISM_N]); p.p_PrAmt = (float)amt;
    p.p_PrRot = (float)(v[U_PRISM_ROT] + (t * v[U_PRISM_SPIN] * 1.5 + mv * .5 * s8u_wob(t * f, 3)) * 57.29577951); p.p_PrSpin = 0;
    p.p_PrCen = (float)v[U_PRISM_CEN]; p.p_PrSoft = (float)v[U_PRISM_SOFT]; p.p_PrDisp = (float)v[U_PRISM_DISP];
    p.p_S8xPx = (float)(mv * .09 * s8u_wob(t * f * .8, 17)); p.p_S8xPy = (float)(mv * .09 * s8u_wob(t * f * .7, 31));
  }

  // Flicker, diffusion, glow, halation
  p.p_S8FOn = on(U_FLICK_ON) ? 1.f : 0.f; p.p_S8FAmt = (float)v[U_FLICK_AMT]; p.p_S8FSpd = (float)v[U_FLICK_SPEED]; p.p_S8FRnd = (float)v[U_FLICK_RND]; p.p_S8FCol = (float)v[U_FLICK_COL];
  p.p_Diff = on(U_DIFF_ON) && v[U_DIFF_AMT] > 0 ? ix(U_DIFF_FAM) + 1 : 0;
  p.p_DiffStr = S8_DIFFSTR[ix(U_DIFF_STR)]; p.p_DiffSize = (float)v[U_DIFF_SIZE]; p.p_S8xA = (float)v[U_DIFF_AMT];
  p.p_S8HG = 1;
  double q[3];
  p.p_Glow = on(U_GLOW_ON) ? (float)v[U_GLOW_AMT] : 0.f; p.p_GlowT = (float)v[U_GLOW_THR]; p.p_GlowR = (float)v[U_GLOW_RAD]; p.p_S8GlowSp = (float)v[U_GLOW_SPREAD];
  s8u_lin(u.c[U_GLOW_COL], q); p.p_S8GlowTr = (float)q[0]; p.p_S8GlowTg = (float)q[1]; p.p_S8GlowTb = (float)q[2];
  p.p_Hal = on(U_HAL_ON) ? (float)v[U_HAL_AMT] : 0.f; p.p_HalT = (float)v[U_HAL_THR]; p.p_HalR = (float)v[U_HAL_RAD];
  s8u_lin(u.c[U_HAL_COL], q); p.p_S8HalTr = (float)q[0]; p.p_S8HalTg = (float)q[1]; p.p_S8HalTb = (float)q[2];

  // Pellicule et tirage
  const bool film = on(U_FILM_ON);
  const S8Stock& sk = S8_STOCKS[ix(U_FILM_STOCK)];
  const double push = v[U_FILM_PUSH];
  p.p_Stock = ix(U_FILM_STOCK); p.p_Mix = film ? (float)v[U_FILM_MIX] : 0.f;
  { const float* b = S8_BWF[ix(U_FILM_BWF)]; p.p_S8xBr = b[0]; p.p_S8xBg = b[1]; p.p_S8xBb = b[2]; }
  p.p_S8xPu = push != 0 ? 1.f : 0.f;
  if (push != 0) {
    const double g = sk.g * (1 + .1 * push);
    const S8Tone c = s8u_tone(g, sk.gc, sk.toe + .18 * push, sk.sh, sk.bal, XW);
    p.p_S8xFg0 = (float)c.g[0]; p.p_S8xFg1 = (float)c.g[1]; p.p_S8xFg2 = (float)c.g[2];
    p.p_S8xFh0 = (float)c.hb[0]; p.p_S8xFh1 = (float)c.hb[1]; p.p_S8xFh2 = (float)c.hb[2];
    p.p_S8xFy0 = (float)c.ya[0]; p.p_S8xFy1 = (float)c.ya[1]; p.p_S8xFy2 = (float)c.ya[2];
    p.p_S8xFt = (float)c.toe; p.p_S8xFs = (float)((1 + (sk.sat - 1) * .7) * (1 + .04 * push) / (1 + .6 * std::fmax(0.0, g - 1)));
  }
  p.p_Print = film ? ix(U_FILM_PRINT) : 0; p.p_PMix = (float)v[U_FILM_PMIX];
  s8u_wb(film ? v[U_FILM_PTEMP] : 0, film ? v[U_FILM_PTINT] : 0, .25, q);
  p.p_LC = (float)(2 * std::log2(q[0])); p.p_LM = (float)(2 * std::log2(q[1])); p.p_LY = (float)(2 * std::log2(q[2]));

  // Grain
  {
    const bool link = on(U_GRAIN_LINK) && film;
    p.p_Grain = on(U_GRAIN_ON) ? (float)v[U_GRAIN_AMT] : 0.f; p.p_GrainC = (float)v[U_GRAIN_COL]; p.p_GrainS = 1;
    p.p_S8xGA = (float)(v[U_GRAIN_AMT] * .085 * (link ? sk.gr / .5 : 1) * (film ? std::exp2(push * .5) : 1));
    p.p_S8xGN = (float)(S8_GRAINF[ix(U_GRAIN_FMT)] / ((link ? sk.gs : 1) * (film ? 1 + .12 * push : 1)));
    p.p_S8xGL = (float)v[U_GRAIN_LUM]; p.p_S8xGS = (float)v[U_GRAIN_SHARP];
  }

  // Finitions
  p.p_S8Fin = on(U_FIN_ON) ? 1.f : 0.f; p.p_S8Ev = on(U_FIN_ON) ? (float)v[U_FIN_EV] : 0.f;
  s8u_wb(v[U_FIN_TEMP], v[U_FIN_TINT], .3, q); p.p_S8Wr = (float)q[0]; p.p_S8Wg = (float)q[1]; p.p_S8Wb = (float)q[2];
  { const S8Tone c = s8u_tone(1 + v[U_FIN_CON] * .5, nullptr, 0, .5, nullptr, XW); p.p_S8Cg = v[U_FIN_CON] ? (float)c.g[0] : 1.f; p.p_S8Chb = (float)c.hb[0]; p.p_S8Cya = (float)c.ya[0]; p.p_S8Ck = (float)c.k; }
  p.p_S8Fade = (float)(v[U_FIN_FADE] * .08); p.p_S8Sat = (float)(1 + v[U_FIN_SAT]); p.p_S8Vib = (float)v[U_FIN_VIB];

  // Étalonnage couleur
  p.p_S8COn = on(U_COL_ON) ? 1.f : 0.f;
  p.p_S8CShA = (float)(v[U_COL_SG] * .045); p.p_S8CShB = (float)(v[U_COL_ST] * .045); p.p_S8CShL = (float)(v[U_COL_SL] * .12);
  p.p_S8CMiA = (float)(v[U_COL_MG] * .04); p.p_S8CMiB = (float)(v[U_COL_MT] * .04); p.p_S8CMiL = (float)(v[U_COL_ML] * .1);
  p.p_S8CHiA = (float)(v[U_COL_HG] * .04); p.p_S8CHiB = (float)(v[U_COL_HT] * .04); p.p_S8CHiL = (float)(v[U_COL_HL] * .15);
  p.p_S8CSatS = (float)(1 + v[U_COL_SSAT]); p.p_S8CSatH = (float)(1 + v[U_COL_HSAT]);
#define S8FAM(n, K) p.p_S8CH##n = (float)(v[U_COLF_H##K] * 30); p.p_S8CS##n = (float)v[U_COLF_S##K]; p.p_S8CL##n = (float)(v[U_COLF_L##K] * .3);
  S8FAM(0, R) S8FAM(1, O) S8FAM(2, Y) S8FAM(3, G) S8FAM(4, C) S8FAM(5, B) S8FAM(6, M)
#undef S8FAM

  // Référence (mesurée par l'application), exposition conservée
  p.p_S8ROn = on(U_REF_ON) && u.x[X_REF] > .5 ? 1.f : 0.f;
  p.p_S8RAT = (float)(v[U_REF_AMT] * v[U_REF_TONE]); p.p_S8RAC = (float)(v[U_REF_AMT] * v[U_REF_COL]); p.p_S8RSat = (float)u.x[X_RSAT];
  p.p_S8RT0a = (float)u.x[X_RT0A]; p.p_S8RT0b = (float)u.x[X_RT0B]; p.p_S8RT1a = (float)u.x[X_RT1A]; p.p_S8RT1b = (float)u.x[X_RT1B];
  p.p_S8RSha = (float)u.x[X_RSHA]; p.p_S8RShb = (float)u.x[X_RSHB]; p.p_S8RHia = (float)u.x[X_RHIA]; p.p_S8RHib = (float)u.x[X_RHIB];
  p.p_S8Lock = u.lock ? (float)u.x[X_LOCK] : 1.f;

  // Zone protégée
  p.p_ZAmt = on(U_ZONE_ON) ? 1.f : 0.f; p.p_ZX = (float)v[U_ZONE_X]; p.p_ZY = (float)v[U_ZONE_Y]; p.p_ZSize = (float)v[U_ZONE_SIZE]; p.p_ZRatio = (float)v[U_ZONE_RATIO]; p.p_ZSoft = (float)v[U_ZONE_SOFT];
  p.p_S8xZL = (float)v[U_ZONE_LENS]; p.p_S8xZD = (float)v[U_ZONE_DIFF]; p.p_S8xZG = (float)v[U_ZONE_GRAIN];

  // Usure du film : poussières par rafales, fuite de lumière qui respire
  {
    const bool d = on(U_DMG_ON);
    const int fr = (int)std::floor(frame + .02), seed = ix(U_DMG_SEED), K = seed * 13100;
    const double r3 = s8u_hs(fr, K + 3), b = (.25 + 1.5 * r3 * r3) * (.4 + 1.2 * s8u_sn(t * .35, K + 4)) * (s8u_hs(fr, K + 5) < .03 ? 3 : 1);
    p.p_Seed = (float)seed;
    p.p_Dust = d ? (float)(v[U_DMG_DUST] * .8 * b) : 0.f; p.p_S8xHr = d ? (float)(v[U_DMG_HAIR] * .12 * b) : 0.f;
    p.p_Scr = d ? (float)v[U_DMG_SCR] : 0.f; p.p_Age = d ? (float)v[U_DMG_AGE] : 0.f; p.p_Weave = d ? (float)v[U_DMG_WEAVE] : 0.f;
    const double sg = std::floor(t / 3.1), x = (t / 3.1 - sg - (.1 + .6 * s8u_hs((int)sg, K + 21))) * 3.1;
    const double fl = s8u_hs((int)sg, K + 20) < .45 && x > 0 ? (x < .08 ? x / .08 : std::exp(-(x - .08) / (.2 + .5 * s8u_hs((int)sg, K + 22)))) * (.4 + .6 * s8u_hs((int)sg, K + 23)) : 0;
    p.p_S8xLk = d ? (float)v[U_DMG_LEAK] : 0.f; p.p_S8xLo = (float)(.16 * (s8u_sn(t * .8, K + 24) - .5) + .25 * fl); p.p_S8xLs = (float)(t * .11); p.p_S8xLb = (float)(.7 + .6 * s8u_sn(t * 1.9, K + 25) + 1.3 * fl);
    p.p_S8xEd = d ? (float)v[U_DMG_EDGE] : 0.f; p.p_S8xEw = (float)ix(U_DMG_EDGECOL);
  }

  // Netteté / clarté
  p.p_Sharp = on(U_NET_ON) ? (float)v[U_NET_AMT] : 0.f; p.p_SharpR = (float)v[U_NET_RAD]; p.p_Clar = on(U_NET_ON) ? (float)v[U_NET_CLAR] : 0.f;
}
