extern void fn_8267C498(unsigned int);
extern void fn_8267C4C8(unsigned int);
extern void fn_8267C4F0(unsigned int);
extern unsigned int lbl_820155EC;

typedef struct Ref_8278ADD8 { int a; int rc; } Ref_8278ADD8;

typedef struct Obj_8278ADD8 {
  void *vt;
  int rc;
  unsigned int f8;
  unsigned int fc;
  unsigned int f10;
  Ref_8278ADD8 *f14;
} Obj_8278ADD8;

Obj_8278ADD8 *fn_8278ADD8(Obj_8278ADD8 *o, Ref_8278ADD8 *r, unsigned int a, unsigned int b, unsigned int c)
{
  o->rc = 1;
  o->vt = &lbl_820155EC;
  o->f8 = 0;
  o->fc = 0;
  o->f14 = 0;
  if (r != 0) {
    r->rc = r->rc + 1;
  }
  if (o->f14 != 0) {
    fn_8267C498((unsigned int)o->f14);
  }
  o->f14 = r;
  if (a != 0) {
    fn_8267C4C8(a);
  }
  if (o->f8 != 0) {
    fn_8267C4F0(o->f8);
  }
  o->f8 = a;
  if (b != 0) {
    fn_8267C4C8(b);
  }
  if (o->fc != 0) {
    fn_8267C4F0(o->fc);
  }
  o->fc = b;
  o->f10 = c;
  return o;
}
