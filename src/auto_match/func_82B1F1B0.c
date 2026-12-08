extern unsigned fn_82AC68F0(int);
void fn_82B1F1B0(int self, unsigned *list, unsigned key)
{
  unsigned n;
  unsigned t = *(unsigned *)(self + 4);
  n = (t & 1) == 0 ? t : 0;
  do {
    if (n == 0) return;
    if (*(unsigned *)(n + 0x2c) == key) {
      unsigned r = fn_82AC68F0(self);
      unsigned *l;
      *(unsigned *)(r + 0x50) = n;
      *(unsigned *)(n + 0x50) = r;
      l = (unsigned *)(r & ~1u);
      l[0] = *list;
      *(unsigned **)(*list & ~1u) = l;
      l[1] = (unsigned)list | 1;
      *list = (unsigned)(l + 1);
    }
    n = *(unsigned *)((n & ~1u) + 4);
  } while ((n & 1) == 0);
}
