typedef struct R_822B6AE0 { unsigned __int64 v[8]; } R_822B6AE0;
typedef struct VT_822B6AE0 { char pad[0x14]; int (*f)(struct X_822B6AE0 *, int); } VT_822B6AE0;
typedef struct X_822B6AE0 { VT_822B6AE0 *vt; } X_822B6AE0;
extern R_822B6AE0 lbl_8329EAD0;
extern void fn_8255E428(R_822B6AE0 *, unsigned, int);

R_822B6AE0 *fn_822B6AE0(R_822B6AE0 *param_1, int param_2, int param_3)
{
  unsigned a = *(unsigned *)(param_2 + 0x14);
  unsigned b;
  X_822B6AE0 *x;
  int arg;
  if (*(unsigned *)(a + 0x4c) != 0
      && (b = *(unsigned *)(a + 0x8c0)) != 0
      && *(unsigned *)((*(int *)(*(unsigned *)(a + 0x4c) + 0x44) + 0x20) * 4 + b) != 0) {
    x = *(X_822B6AE0 **)(b + 0x1b4);
    arg = (b != 0 && x != 0) ? x->vt->f(x, param_3) : -1;
    fn_8255E428(param_1, a, arg);
  } else {
    *param_1 = lbl_8329EAD0;
  }
  return param_1;
}
