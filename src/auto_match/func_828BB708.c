extern int fn_828EA268(int); extern int fn_828E9DA8(void *); extern int fn_828E9D90(void *); extern int fn_828E9FF8(void *, int);
extern void fn_828BAB98(void *, int); extern void fn_828BACE8(void *, void *); extern void *fn_825174B8(void *, int, void *); extern void fn_822315A0(void *);
typedef struct S_828BB708 { int a; void *b; } S_828BB708;
typedef struct O_828BB708 { char pad[0xfc]; int *tab; int n; } O_828BB708;
void *fn_828BB708(void *out, O_828BB708 *o, void *r) {
  int c, hi, lo, it; S_828BB708 s;
  c = fn_828EA268(o->n - 1);
  hi = fn_828E9DA8(r);
  lo = fn_828E9D90(r);
  if (c <= hi - lo) c = fn_828E9FF8(r, c); else c = 0;
  it = *o->tab;
  fn_828BAB98(&it, c);
  fn_828BACE8(&s, r);
  fn_825174B8(out, it + 0x28, &s);
  if (s.b != 0) fn_822315A0(s.b);
  return out;
}
