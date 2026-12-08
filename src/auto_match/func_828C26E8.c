extern void fn_82230218(char *, void *, unsigned int, unsigned int);
typedef struct Pair_828C26E8 { unsigned int a; unsigned int b; } Pair_828C26E8;
char *fn_828C26E8(char *self, void *src, Pair_828C26E8 *other)
{
  Pair_828C26E8 *m;
  unsigned int t;
  int same;
  *(unsigned int *)(self + 0x10) = 0;
  *(unsigned int *)(self + 0x14) = 0xf;
  *self = 0;
  fn_82230218(self, src, 0, 0xffffffff);
  m = (Pair_828C26E8 *)(self + 0x1c);
  *(unsigned int *)(self + 0x1c) = 0;
  if (m != other) {
    *(unsigned int *)(self + 0x20) = 0;
    t = m->b; m->b = other->b; other->b = t;
    t = m->a; m->a = other->a; other->a = t;
  } else {
    *(unsigned int *)(self + 0x20) = 0;
  }
  return self;
}
