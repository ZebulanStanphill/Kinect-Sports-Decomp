typedef struct Tmp_82797870 { void *vt; int a; int b; short s0, s1, s2, s3, s4, s5; } Tmp_82797870;
typedef struct Arg_82797870 { char pad0[4]; int rc; char pad8[0x18]; char m20[1]; } Arg_82797870;
typedef struct O_82797870 {
  void *vt; int rc; Arg_82797870 *m8; int mc, m10, m14; void *m18; void *m1c; unsigned char m20;
} O_82797870;
extern char lbl_8201581C[];
extern char lbl_82010C6C[];
extern void *fn_8278E8D0(Arg_82797870 *, Tmp_82797870 *);
extern void *fn_8278E7B0(Arg_82797870 *, void *);
extern void fn_8278B290(Tmp_82797870 *);
extern void fn_8267C488(Tmp_82797870 *);
extern void fn_8267C498(void *);
extern void fn_8267C4F0(void *);

O_82797870 *fn_82797870(O_82797870 *self, Arg_82797870 *arg)
{
  Tmp_82797870 t;
  void *r;
  self->rc = 1;
  self->vt = lbl_8201581C;
  if (arg != 0) arg->rc = arg->rc + 1;
  self->m8 = arg;
  t.a = 1;
  self->mc = 0;
  self->m10 = 0;
  self->m14 = 0;
  self->m18 = 0;
  self->m1c = 0;
  self->m20 = 0;
  t.vt = lbl_82010C6C;
  t.b = 0;
  t.s0 = 0;
  t.s1 = 0;
  t.s2 = 0;
  t.s3 = 0;
  t.s4 = 0;
  t.s5 = 0;
  r = fn_8278E8D0(arg, &t);
  if (self->m18 != 0) fn_8267C498(self->m18);
  self->m18 = r;
  t.vt = lbl_82010C6C;
  fn_8278B290(&t);
  fn_8267C488(&t);
  r = fn_8278E7B0(arg, arg->m20);
  if (self->m1c != 0) fn_8267C4F0(self->m1c);
  self->m1c = r;
  return self;
}
