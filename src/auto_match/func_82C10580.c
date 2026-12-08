typedef unsigned int size_t_82C10580;

extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void *memset(void *dst, int val, size_t_82C10580 n);

int fn_82C10580(void **out) {
  void *p = fn_8265C940(0x7f8, 0x208c8000);
  if (p == 0) {
    return (int)0x8007000E;
  }
  memset(p, 0, 0x7f8);
  *out = p;
  return 0;
}
