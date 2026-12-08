extern unsigned int fn_8251F720(unsigned long long, int);
extern unsigned int fn_8251FBA8(unsigned int);
extern void fn_8251FA58(unsigned int);
extern void *fn_8265CA60(void);
extern void fn_8265CAA0(void *);
extern void XMemCpy(void *, unsigned int, unsigned int);
extern unsigned int fn_8235A120(void);
extern unsigned int fn_822B7900(unsigned int, void *);
typedef struct Args_822E50E0 { int a; int b; int *c; int *d; } Args;
typedef struct Item_822E50E0 { char pad[0x48]; Args *f48; void **f4c; } Item;
typedef struct Self_822E50E0 { char pad[0x20]; int f20; char pad2[0x5c]; int f80[0x10]; int fc0[0x16]; int f118; } Self;
unsigned int fn_822E50E0(Self *self, unsigned long long q)
{
  struct { char s4c[16]; char s48[16]; } L;
  Item *it = 0;
  unsigned int h, r, n;
  h = fn_8251F720(q, 0);
  if (h != 0) {
    n = fn_8251FBA8(h);
    it = (Item *)fn_8265CA60();
    XMemCpy(it, h, n);
  }
  it->f48 = (Args *)L.s48;
  it->f4c = (void **)L.s4c;
  it->f48->a = self->f20;
  it->f48->b = self->f118;
  it->f48->c = self->f80;
  it->f48->d = self->fc0;
  *it->f4c = self;
  r = fn_8235A120();
  r = fn_822B7900(r, it);
  fn_8265CAA0(it);
  if (h != 0) fn_8251FA58(h);
  return r;
}
