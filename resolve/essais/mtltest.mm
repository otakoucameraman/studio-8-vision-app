// Essai Metal sur la machine de fabrication : compare au calcul processeur de référence (si une carte graphique est disponible).
#include <cstdio>
#include <cmath>
#include <vector>
#include "s8kernel.h"
extern "C" int s8_mtl_selftest(const float* src, float* dst, size_t bytes, const S8GP* g);
int main(){
  const int W=320,H=200;std::vector<float> img(W*H*4),a(W*H*4),b(W*H*4);
  for(int y=0;y<H;y++)for(int x=0;x<W;x++){float*p=&img[(y*W+x)*4];p[0]=0.15f+0.6f*x/W;p[1]=0.2f+0.5f*y/H;p[2]=0.3f;p[3]=1;if((x/40+y/40)%5==0)p[0]=p[1]=p[2]=0.95f;}
  S8Core core;core.p_Grain=0;core.p_Lens=256;core.p_Diff=1;core.p_Sharp=0.5f;core.p_Prism=1;core.TIMELINE_FRAME_INDEX=5;core.TW=W;
  std::vector<float> R(W*H),G(W*H),B(W*H);
  for(int y=0;y<H;y++)for(int x=0;x<W;x++){const float*s=&img[((H-1-y)*W+x)*4];R[y*W+x]=s[0];G[y*W+x]=s[1];B[y*W+x]=s[2];}
  S8GP g;s8_fill(core,g);g.frame=5;g.W=W;g.H=H;g.srs=W*4;g.drs=W*4;
  for(int yb=0;yb<H;yb++)for(int x=0;x<W;x++){float3 c=core.transform(W,H,x,H-1-yb,R.data(),G.data(),B.data());float*d=&a[(yb*W+x)*4];d[0]=c.x;d[1]=c.y;d[2]=c.z;d[3]=1;}
  int r=s8_mtl_selftest(img.data(),b.data(),img.size()*4,&g);
  if(r==-1){printf("Pas de carte graphique Metal sur cette machine : essai sauté.\n");return 0;}
  if(r){printf("ÉCHEC : le programme Metal ne s'est pas compilé ou lancé (%d)\n",r);return 1;}
  double s=0,mx=0;int nan=0;for(size_t i=0;i<a.size();i++){if(std::isnan(b[i])){nan++;continue;}double d=fabs(a[i]-b[i]);s+=d;if(d>mx)mx=d;}
  printf("Metal : écart moyen %.2e, max %.3f, NaN %d\n",s/a.size(),mx,nan);return (s/a.size()<1e-3&&!nan)?0:1;}
