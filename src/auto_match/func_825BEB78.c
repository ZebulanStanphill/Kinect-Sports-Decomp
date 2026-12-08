typedef struct { int first; unsigned int second; } Ref_825BEB78;
typedef struct { long long pad[2]; long long t10; } Tm_825BEB78;
typedef struct { char pad[4]; int a4; int a8; char pad2[0x5c - 0xc]; Tm_825BEB78 *p5c; char pad3[0x1b4 - 0x60]; int h1b4; char pad4[0x1c4 - 0x1b8]; int l1c4; int l1c8; } Obj_825BEB78;
extern void fn_822315A0(unsigned int rep);
extern int fn_823F2E20(Ref_825BEB78 *dst, Ref_825BEB78 *src);
extern int fn_82517978(Ref_825BEB78 *r, int a, int b, int c);
extern int fn_82517A50(Ref_825BEB78 *dst, Ref_825BEB78 *src);
extern int fn_8259BB38(Ref_825BEB78 *out, void *list, int key);
extern long long fn_827D9718(unsigned int key);
extern int fn_827D98C0(int obj);
extern unsigned int fn_82A1E650(int h, int t);
extern int lbl_83281100;
extern int lbl_83281104;

void fn_825BEB78(Obj_825BEB78 *self, int a2, unsigned int key, Ref_825BEB78 *ref, int *out, Ref_825BEB78 *dst)
{
  Ref_825BEB78 pair;
  int it;
  fn_82517A50(dst, ref);
  *out = key;
  if (fn_82A1E650(self->h1b4, 0) != 0x102) {
    if ((ref->first == 0 || fn_827D98C0(ref->first) != lbl_83281104) &&
        ((key == 0 || ref->first == 0) ||
         (fn_827D9718(key) < self->p5c->t10 && fn_827D98C0(ref->first) == lbl_83281100))) {
      fn_8259BB38(&pair, &self->l1c4, a2);
      it = pair.first;
      if ((unsigned int)it != (unsigned int)self->l1c8) {
        it = it + 0x10;
        pair.first = 0;
        *out = it;
        pair.second = 0;
        fn_82517978(&pair, self->a4, self->a8, 1);
        fn_823F2E20(dst, &pair);
        if (pair.second != 0)
          fn_822315A0(pair.second);
      }
    }
  }
  if (ref->second != 0)
    fn_822315A0(ref->second);
}
