extern void fn_8265CA20(void *);
extern void fn_8288F4A8(void *, unsigned int);
extern void fn_82890328(void *, int, void *, unsigned char);
extern void fn_828958A0(void *, void *);
extern unsigned int fn_8289F2E0(int, int);
typedef struct Ctx_82896020 { char pad[0x18]; int f18; char pad2[0x50]; int f6c; } Ctx;
typedef struct Pair_82896020 { void *first; int second; int third; } Pair;
int fn_82896020(Ctx *c)
{
  unsigned char flag;
  struct { Pair p; char aux[12]; } L;
  unsigned int r;
  void *h;
  L.p.first = 0; L.p.second = 0; L.p.third = 0;
  r = fn_8289F2E0(c->f6c, c->f18);
  if (r != 0) {
    fn_828958A0(c, &L.p);
    fn_8288F4A8(&L.p, r);
    h = L.p.first;
    if (h != 0) {
      fn_82890328(h, L.p.second, L.aux, flag);
      fn_8265CA20(h);
    }
  }
  return 1;
}
