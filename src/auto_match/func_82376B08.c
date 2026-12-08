extern void *fn_8265C9E0(unsigned);
extern unsigned lbl_821AD588, lbl_821B4524;
extern float ltcg_pool_0_0f;
typedef struct Obj_82376B08 { void *vt; unsigned a,b,c,d,e,f; float g,h,i; } Obj_82376B08;
typedef struct Block_82376B08 { void *vt; int uses,weaks; Obj_82376B08 obj; } Block_82376B08;
typedef struct Ptr_82376B08 { Obj_82376B08 *ptr; Block_82376B08 *block; } Ptr_82376B08;
Ptr_82376B08 *fn_82376B08(Ptr_82376B08 *out,unsigned p2,unsigned *p3,unsigned *p4,unsigned *p5,float *p6,float *p7) {
 Block_82376B08 *b=(Block_82376B08 *)fn_8265C9E0(0x34);
 if(b) {
  Obj_82376B08 *o;
  b->uses=1; b->vt=&lbl_821AD588; b->weaks=1;
  o=&b->obj;
  if(o) {
   float last=*p7, first=*p6; unsigned d=*p5,c=*p4,a=*p3;
   float zero;
   o->a=a; zero=ltcg_pool_0_0f; o->b=p2; o->vt=&lbl_821B4524; o->e=0; o->f=1;
   if(first>=last) first=zero;
   o->g=first; o->c=c; o->h=zero; o->d=d; o->i=last;
  }
 }else b=0;
 out->block=b; out->ptr=&b->obj; return out;
}
