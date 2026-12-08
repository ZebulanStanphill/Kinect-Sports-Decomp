typedef struct { char pad0[8]; unsigned f8; char pad1[4]; int f10; int f14; char pad2[0x3c]; unsigned f54; void *f58; char pad3[0xc]; unsigned f68; } Obj_82B8FA18;
extern void *fn_8265C9E0(unsigned n);

int fn_82B8FA18(Obj_82B8FA18 *a, Obj_82B8FA18 *b)
{
  void *p;
  unsigned sz;
  if (a->f8 != b->f8 && a->f8 != 4) {
    a->f54 = b->f8;
  }
  if (a->f54 != 0 || a->f10 != 0) {
    if (a->f68 <= 0xfffffff) sz = a->f68 << 4; else sz = 0xffffffff;
    p = fn_8265C9E0(sz);
    a->f58 = p;
    if (p == 0) return 0x8007000e;
  }
  if (a->f10 != 0 && b->f10 != 0) {
    b->f14 = 1;
    a->f14 = 1;
  }
  return 0;
}
