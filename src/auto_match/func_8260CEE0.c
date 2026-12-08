typedef struct Pair_8260CEE0 { int first; unsigned second; } Pair_8260CEE0;
typedef struct Obj_8260CEE0 { void *vt; int pad[4]; int f14; int f18; int f1c; } Obj_8260CEE0;
extern char lbl_821CB850[];
extern void *fn_8265C9E0(int);
extern void fn_82517978();
extern void fn_827DE858();
extern void fn_822315A0(unsigned);

Obj_8260CEE0 *fn_8260CEE0(int param_1, int param_2)
{
  Obj_8260CEE0 *mem;
  struct { Pair_8260CEE0 p1; Pair_8260CEE0 p2; } L;
  unsigned rep;
  int v;

  mem = (Obj_8260CEE0 *)fn_8265C9E0(0x20);
  if (mem != 0) {
    L.p1.first = 0;
    L.p1.second = 0;
    fn_82517978(&L.p1, *(int *)(param_1 + 4), *(int *)(param_1 + 8), 1);
    L.p2.first = 0;
    L.p2.second = 0;
    rep = L.p1.second;
    v = *(int *)(param_1 + 0x40);
    fn_82517978(&L.p2, L.p1.first, rep, 0);
    fn_827DE858(mem, &L.p2, param_2);
    mem->f14 = v;
    mem->vt = lbl_821CB850;
    mem->f18 = 0;
    mem->f1c = 0;
    if (rep != 0) {
      fn_822315A0(rep);
    }
    return mem;
  }
  return 0;
}
