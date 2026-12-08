extern int fn_82230218();

typedef struct { int a; int b; } P_828C2760;
typedef struct {
  char f0;
  char pad1[0xf];
  int f10;
  int f14;
  char pad18[4];
  P_828C2760 p;
} Obj_828C2760;

Obj_828C2760 *fn_828C2760(Obj_828C2760 *o, Obj_828C2760 *src)
{
  P_828C2760 *q;
  P_828C2760 *p;
  int t;
  o->f10 = 0;
  o->f14 = 0xf;
  o->f0 = 0;
  q = &src->p;
  fn_82230218(o, src, 0, -1);
  p = &o->p;
  p->a = 0;
  p->b = 0;
  if (p != q) {
    t = p->b;
    p->b = q->b;
    q->b = t;
    t = p->a;
    p->a = q->a;
    q->a = t;
  }
  return o;
}
