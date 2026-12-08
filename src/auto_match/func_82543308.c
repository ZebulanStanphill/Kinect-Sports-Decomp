typedef unsigned __int64 u64_func_82543308;

extern void *memset(void *, int, unsigned);
extern void fn_82838B88(unsigned *, unsigned, u64_func_82543308 *, unsigned, unsigned);
extern void fn_82639F78(unsigned, unsigned, unsigned, int, unsigned, u64_func_82543308);
extern void fn_826310E0(unsigned, unsigned, u64_func_82543308 *, unsigned, u64_func_82543308);

void fn_82543308(unsigned *s, unsigned a, unsigned *c)
{
  u64_func_82543308 buf[8];
  unsigned tmp[28];
  unsigned i, n, idx, k;
  unsigned *p;
  u64_func_82543308 top = 0x8000000000000000ULL;

  if (c[1] == 0) {
    s[5] = (unsigned)c;
  } else {
    memset(buf, 0, 0x40);
    fn_82838B88(tmp, *(unsigned *)c[2] + *(unsigned *)(a + 4), buf, c[1], c[0]);
    n = 0;
    if (c[1] != 0) {
      p = tmp;
      i = 1;
      do {
        k = *p++;
        fn_82639F78(s[0], i, c[(k + 2) * 2], 0, c[k * 2 + 5], top >> (((0x5f - i) * 0x5556u >> 16) + 0x20));
        n = c[1];
        i++;
      } while (i - 1 < n);
    }
    idx = c[3];
    if (idx != 0xffff || (idx = s[0x2014], idx != 0xffffffff)) {
      k = ((n - 1) >> 2) + 1;
      fn_826310E0(s[0], idx, buf, k, (u64_func_82543308)((__int64)top >> (((idx + k - 1) >> 2) - (idx >> 2))) >> (idx >> 2));
    }
  }
}
