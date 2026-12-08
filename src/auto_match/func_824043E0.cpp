typedef struct Sp_824043E0 { unsigned px; unsigned rep; } Sp_824043E0;
typedef struct Obj_824043E0 {
  void *vt;
  char pad4[0x28 - 4];
  void *vt28;
} Obj_824043E0;
extern "C" void fn_82233428(void *);
extern "C" void fn_823ECB88(void *);
extern "C" void fn_828E3508(void *);
extern "C" void *fn_8265C9E0(int);
extern "C" void fn_8223A7A8(void *, void *);
extern "C" Sp_824043E0 *fn_823A9560(Sp_824043E0 *, Sp_824043E0 *, int *);
extern "C" void fn_823F0970(void *, Sp_824043E0 *);
extern "C" Sp_824043E0 *fn_82236E18(Sp_824043E0 *, char *, char *);
extern "C" void fn_823F09D0(void *, Sp_824043E0 *);
extern "C" Sp_824043E0 *fn_823297C8(Sp_824043E0 *);
extern "C" unsigned char fn_828E2688(void *);
extern "C" void fn_823F2E20(void *, Sp_824043E0 *);
extern "C" void fn_822315A0(unsigned);
extern "C" char lbl_821980B4[], lbl_821968A4[], lbl_821980BC[], lbl_82198494[], lbl_821921E0[];
namespace v2 { extern "C" char lbl_821980BC[]; }

extern "C" Obj_824043E0 *fn_824043E0(Obj_824043E0 *p)
{
  void *a, *b, *c;
  int *mem;
  int *obj;
  int cnt;
  Sp_824043E0 pair, t60, t68, t70, *x;
  unsigned s0, s1;
  fn_82233428(p);
  p->vt = lbl_821980B4;
  a = (char *)p + 0x30;
  p->vt28 = lbl_821968A4;
  fn_823ECB88(a);
  b = (char *)p + 0xa8;
  fn_828E3508(b);
  *(int *)((char *)p + 0xf0) = 0;
  *(int *)((char *)p + 0x108) = 0;
  *(void **)b = lbl_821980BC;
  mem = (int *)fn_8265C9E0(8);
  if (mem != 0) {
    mem[1] = 0;
    mem[0] = (int)lbl_82198494;
    obj = mem;
  } else {
    obj = 0;
  }
  c = (char *)b + 0x68;
  fn_8223A7A8(c, obj);
  pair.px = 0;
  cnt = 2;
  *(void **)b = v2::lbl_821980BC;
  x = fn_823A9560(&t60, &pair, &cnt);
  s0 = x->px;
  s1 = x->rep;
  x->px = 0;
  x->rep = 0;
  pair.px = s0;
  pair.rep = s1;
  fn_823F0970(a, &pair);
  if (t60.rep != 0)
    fn_822315A0(t60.rep);
  x = fn_82236E18(&t68, lbl_821921E0, lbl_821921E0 + 4);
  s0 = x->px;
  s1 = x->rep;
  x->px = 0;
  x->rep = 0;
  pair.px = s0;
  pair.rep = s1;
  fn_823F09D0(a, &pair);
  if (t68.rep != 0)
    fn_822315A0(t68.rep);
  x = fn_823297C8(&t70);
  s0 = x->px;
  s1 = x->rep;
  x->px = 0;
  x->rep = 0;
  pair.px = s0;
  pair.rep = s1;
  if (fn_828E2688(b) == 0) {
    fn_823F2E20(c, &pair);
    s1 = pair.rep;
  }
  if (s1 != 0)
    fn_822315A0(s1);
  if (t70.rep != 0)
    fn_822315A0(t70.rep);
  return p;
}
