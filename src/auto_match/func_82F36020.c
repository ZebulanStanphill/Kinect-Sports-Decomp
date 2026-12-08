typedef struct { unsigned short a; unsigned short b; } Pair_82F36020;
extern int fn_82F35618(void *, unsigned, Pair_82F36020 **);

int fn_82F36020(char *self, unsigned short a, int b, unsigned short *out)
{
  unsigned i;
  if (out == 0) {
    return 0x80070057;
  }
  *out = 0xffff;
  for (i = 0; i < *(unsigned *)(self + 0x130); i++) {
    Pair_82F36020 *e;
    fn_82F35618(self + 0xc8, i, &e);
    if (e->a == a) {
      Pair_82F36020 *f;
      fn_82F35618(self + 0xc8, i, &f);
      if (f->b == b) {
        *out = (unsigned short)i;
        return 0;
      }
    }
  }
  return 0xC00D3A9C;
}
