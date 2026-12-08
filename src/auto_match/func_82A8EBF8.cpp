#include "game/SwappedBlock_82A86CB0.h"
extern template struct SwappedBlock_82A86CB0<44>;
struct Src_82A8EBF8;struct Vt_82A8EBF8 {void *p;unsigned char (*open)(Src_82A8EBF8 *);void *p8,*pc;unsigned char (*read)(Src_82A8EBF8 *,void *,int,void *);};struct Src_82A8EBF8 {Vt_82A8EBF8 *vt;};
extern "C" {void fn_82A8C620(void *,int,int,void *);void fn_82A8C770(void *,void *,void *,int);}
struct F_82A8EBF8 {float v;};
struct Def_82A8EBF8 {F_82A8EBF8 x;float y;int z; F_82A8EBF8 w;};
extern "C" int fn_82A8EBF8(Def_82A8EBF8 **pp,Src_82A8EBF8 *src,char *out) {struct {Def_82A8EBF8 def;unsigned char buf[48];SwappedBlock_82A86CB0<44> block;}L;Def_82A8EBF8 *p,*t=*pp; F_82A8EBF8 tv; tv.v=0.00001f; L.def.x=tv; L.def.w=L.def.x; L.def.x=tv; L.def.y=L.def.w.v; p=t ? t : &L.def;if(!src->vt->open(src)||!src->vt->read(src,L.buf,41,&L.def))return 0;L.block.Set(L.buf,41);fn_82A8C620(&L.block,0,32,out);char *q=out+4;fn_82A8C770(p,q,&L.block,32);fn_82A8C770((char *)p+4,q+52,&L.block,178);return 1;}