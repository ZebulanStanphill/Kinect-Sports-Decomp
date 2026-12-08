extern void *fn_8265C9E0(unsigned);
extern unsigned lbl_821AD588, lbl_821B5348;
extern float lbl_821CC160;
typedef struct Sub_8239DE20 { void *vt; unsigned a,b,c,d,pad; float x,y,z; } Sub_8239DE20;
typedef struct Block_8239DE20 { void *vt; int uses,weaks; Sub_8239DE20 sub; } Block_8239DE20;
typedef struct Ptr_8239DE20 { Sub_8239DE20 *ptr; Block_8239DE20 *block; } Ptr_8239DE20;
Ptr_8239DE20 *fn_8239DE20(Ptr_8239DE20 *out,unsigned b,unsigned *pa,unsigned *pc,unsigned *pd,float *px,float *pz) {
 Block_8239DE20 *p=(Block_8239DE20 *)fn_8265C9E0(0x30);
 if(p!=0) {
  Sub_8239DE20 *s;
  p->uses=1; p->vt=&lbl_821AD588; p->weaks=1;
  s=&p->sub;
  if(s!=0) {
   unsigned d=*pd, c=*pc, a=*pa;
   float z=*pz, x=*px, zero;
   s->b=b; s->z=z; s->vt=&lbl_821B5348;
   zero=lbl_821CC160;
   s->c=c; s->a=a; s->d=d;
   if(!(x<z)) x=zero;
   s->x=x; s->y=zero;
  }
 } else { p=0; }
 out->block=p; out->ptr=&p->sub; return out;
}
