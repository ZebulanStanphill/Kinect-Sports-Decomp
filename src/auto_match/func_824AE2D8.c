extern float lbl_821CC160;
extern void fn_82F4EBC0(int);
extern float fn_82F4ED08();
typedef struct Elem_824AE2D8 { char pad[0x34]; float f34; char pad2[8]; } Elem_824AE2D8;
typedef struct Ring_824AE2D8 {
  int p0; char *p4; char *p8; char *pc; int p10; unsigned count; int p18; int p1c;
  float f20, f24, f28, f2c;
} Ring_824AE2D8;
typedef struct Obj_824AE2D8 { char pad[0x3c]; Ring_824AE2D8 *r; } Obj_824AE2D8;
static __forceinline Elem_824AE2D8 *At(Ring_824AE2D8 *r, unsigned n)
{
  int idx;
  Elem_824AE2D8 *e;
  if (n != 0) {
    idx = n - 1;
    if (idx >= ((r->p8 - r->pc) >> 6)) idx = idx - ((r->p8 - r->p4) >> 6);
    e = (Elem_824AE2D8 *)(r->pc + idx * 0x40);
  } else {
    e = 0;
  }
  return e;
}
int fn_824AE2D8(Obj_824AE2D8 *o)
{
  Ring_824AE2D8 *r = o->r;
  unsigned n = r->count;
  if (n > 1) {
    if (At(r, n)->f34 < r->f28) {
      r->f20 = lbl_821CC160;
      return 0;
    }
  }
  fn_82F4EBC0(0);
  r = o->r;
  r->f20 = fn_82F4ED08() + r->f20;
  r = o->r;
  n = r->count;
  if (n > 1) {
    if (At(r, n)->f34 > r->f2c && o->r->f20 < o->r->f24) return 1;
  }
  return 0;
}
