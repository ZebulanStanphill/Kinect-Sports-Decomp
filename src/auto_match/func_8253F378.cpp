extern "C" void fn_8251E400(void *);
extern "C" void fn_8251FA58(void *);
extern "C" void fn_82522ED8(void *);
extern "C" void fn_82571368(void *);
extern "C" void fn_825A1F38(void *);
extern "C" void fn_825AD4B8(void *);
extern "C" void fn_8265CA20(void *);
extern "C" void fn_82CE4118(void *);
struct Alloc_8253F378 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void rel(void *p, unsigned int n, int k); };
struct Mgr_8253F378 { char pad[0x10]; Alloc_8253F378 *f10; };
extern "C" Mgr_8253F378 *fn_82CE5410(void);
struct D0_8253F378 { virtual ~D0_8253F378(); };
struct D3_8253F378 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void del(int); };
struct Rec_8253F378 { char pad[0x180]; D0_8253F378 *f180; char pad2[0x14c]; char f2d0[1]; char pad3[0x11f]; };
struct Vec8_8253F378 { int f0; D3_8253F378 *f4; };
struct Buf_8253F378 { char pad[0xe8]; unsigned char fe8; };
struct S7b0_8253F378 { char pad[4]; void *f4; char pad2[8]; void *f10; int f14; unsigned int f18; };
#define AT(T, off) (*(T *)((char *)o + (off)))
extern "C" void fn_8253F378(void *o)
{
  char *p600 = (char *)o + 0x600;
  char *p4f0;
  char *p380;
  char *p744;
  Vec8_8253F378 *v;
  Vec8_8253F378 *vend;
  Rec_8253F378 *r;
  Rec_8253F378 *rend;
  S7b0_8253F378 *s;
  void **t;
  { D0_8253F378 *d = AT(D0_8253F378 *, 0x600);
  if (d != 0) {
    delete d;
    AT(D0_8253F378 *, 0x600) = 0;
  } }
  fn_8251E400(p600 + 0x30);
  p4f0 = (char *)o + 0x4f0;
  t = AT(void **, 0x560);
  if (t != 0) {
    fn_825AD4B8(t);
    fn_8265CA20(*t);
    *t = 0;
    fn_8265CA20(t);
  }
  *(void **)(p4f0 + 0x70) = 0;
  fn_8251E400((char *)o + 0x4c0);
  p380 = (char *)o + 0x380;
  fn_8251E400(p380 + 0x110);
  fn_82571368(p380);
  v = AT(Vec8_8253F378 *, 0x4a4);
  vend = AT(Vec8_8253F378 *, 0x4a8);
  for (; v < vend; v++) {
    D3_8253F378 *d = v->f4;
    if (d != 0) d->del(1);
  }
  fn_8251E400(p380 + 0x124);
  p744 = (char *)o + 0x744;
  r = AT(Rec_8253F378 *, 0x758);
  rend = AT(Rec_8253F378 *, 0x75c);
  for (; r < rend; r++) {
    D0_8253F378 *d = r->f180;
    if (d != 0) {
      delete d;
      r->f180 = 0;
    }
    fn_82571368(r->f2d0);
  }
  fn_8251E400(p744);
  fn_8251E400(p744 + 0x14);
  fn_8251E400(p744 + 0x28);
  fn_8251E400(p744 + 0x3c);
  fn_8251E400(p744 + 0x50);
  if (AT(Buf_8253F378 *, 0x7c0) != 0 && AT(Buf_8253F378 *, 0x7c0)->fe8 != 7) fn_82CE4118(AT(void *, 0x7c0));
  AT(void *, 0x7c0) = 0;
  { D0_8253F378 *d = AT(D0_8253F378 *, 0x7b8); if (d != 0) delete d; }
  s = AT(S7b0_8253F378 *, 0x7b0);
  if (s != 0) {
    if (s->f4 != 0) {
      fn_82522ED8(s->f4);
      s->f4 = 0;
    }
    {
      void **pf = &s->f10;
      Alloc_8253F378 *a = fn_82CE5410()->f10;
      unsigned int cnt = s->f18;
      s->f14 = 0;
      if ((cnt & 0x80000000) == 0) a->rel(*pf, cnt & 0x3fffffff, 4);
      *pf = 0;
      *(unsigned int *)(pf + 2) = 0x80000000;
    }
    fn_8265CA20(s);
  }
  if (AT(void *, 0x7b4) != 0) fn_825A1F38(AT(void *, 0x7b4));
  if (AT(int, 0x890) != 0) {
    fn_8251FA58((void *)AT(int, 0x890));
    AT(int, 0x890) = 0;
  }
}
