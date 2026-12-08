extern unsigned char fn_82AF5618(int);
extern int fn_82AF71C8(int, int);
extern __int64 fn_82AFF398(int, int, int, unsigned int, int, int, int);
extern void fn_82F65FE0(int, unsigned int, int, int (*)(const void *, const void *));
extern int fn_82AF74D8(const void *, const void *);

__int64 fn_82B092B8(int a, int b, int arr, unsigned int n, unsigned int minrun, int p6, int p7, int p8)
{
  int *p;
  unsigned int cnt;
  int cur;
  int node;
  unsigned int flags;
  unsigned int t;
  unsigned char ok;
  __int64 sum;
  unsigned int start;
  unsigned int i;
  int off;
  int q;
  int r;

  if (n != 0) {
    p = (int *)(arr - 4);
    cnt = n;
    do {
      cur = p[1];
      for (;;) {
        node = *(int *)(cur + 0xc);
        if (fn_82AF5618(node) != 0) break;
        flags = *(unsigned int *)(node + 8);
        t = flags >> 7 & 0x7f;
        ok = t >= 0x20 && t <= 0x52;
        if ((ok && (flags & 0x380000) == 0x80000) || (t == 0x60 && (flags & 0x380000) != 0)) {
          cur = *(int *)(node + 0x2c);
        } else {
          if (t != 0x61 && t != 99) {
            cur = 0;
            break;
          }
          cur = *(int *)(node + 0x30);
        }
      }
      cnt = cnt - 1;
      p = p + 2;
      *p = cur;
    } while (cnt != 0);
  }
  fn_82F65FE0(arr, n, 8, fn_82AF74D8);
  sum = 0;
  start = 0;
  i = 0;
  if (n != 0) {
    off = 0;
    q = arr;
    do {
      if (start != i) {
        if (fn_82AF71C8(off + arr, q) != 0) {
          if (i - start >= minrun) {
            sum = fn_82AFF398(a, b, off + arr, i - start, p6, p7, p8) + sum;
          }
          off = i << 3;
          start = i;
        }
      }
      if (((unsigned int *)q)[1] == 0) {
        start = i + 1;
        off = (8 - arr) + q;
      }
      i = i + 1;
      q = q + 8;
    } while (i < n);
  }
  n = n - start;
  if (n != 0 && n >= minrun) {
    sum = fn_82AFF398(a, b, start * 8 + arr, n, p6, p7, p8) + sum;
  }
  return sum;
}
