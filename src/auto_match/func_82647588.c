typedef struct Ctx_82647588 {
  char pad0[0x30];
  unsigned *cur;
  char pad34[4];
  unsigned *limit;
  char pad3c[0x2abd - 0x3c];
  unsigned char f2abd;
  char pad2abe;
  unsigned char f2abf;
} Ctx_82647588;
extern unsigned *fn_82645110(Ctx_82647588 *);

void fn_82647588(Ctx_82647588 *c, int mode)
{
  unsigned *p = c->cur, *q;
  if (p > c->limit) p = fn_82645110(c);
  *++p = 0xc0004600;
  q = ++p;
  *q = 0xf;
  if (mode == 1) {
    *++q = 0x5c8;
    *++q = 0x20000;
    c->f2abf = c->f2abf & 0xfc;
  }
  c->cur = q;
  c->f2abd = c->f2abd & 0xfb;
}
