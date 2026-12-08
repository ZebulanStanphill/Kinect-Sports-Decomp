extern void fn_8268B610(void *, unsigned char *, int);
void fn_826A70D0(unsigned char *src, int len, void *dst)
{
  unsigned char buf[0x100];
  unsigned char *w = buf;
  unsigned char *end = src + len;
  while (src < end) {
    int c = *src++;
    if (w + 1 >= &buf[0xff]) {
      *w = 0;
      fn_8268B610(dst, buf, -1);
      w = buf;
    }
    if (c == 0x25) {
      int a, b, ua, ub, hi, lo;
      a = *src;
      ua = (a >= 0x61 && a <= 0x7a) ? a - 0x20 : a;
      src++;
      b = *src;
      ub = (b >= 0x61 && b <= 0x7a) ? b - 0x20 : b;
      src++;
      hi = ua - 0x30;
      if (hi > 9) hi = ua - 0x37;
      lo = ub - 0x30;
      if (lo > 9) lo = ub - 0x37;
      if (hi >= 0x10 || lo >= 0x10) continue;
      *w = hi * 16 + lo;
    } else {
      *w = c;
    }
    w++;
  }
  *w = 0;
  fn_8268B610(dst, buf, -1);
}
