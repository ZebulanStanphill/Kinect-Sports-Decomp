void fn_82C7B620(int *out, int stride, int *in, unsigned int flags)
{
  int *base = (int *)((char *)out + (((flags & 2) * 4 + (flags & 1)) * 0x10));
  int *o = base;
  int *p = in - 1;
  int n = 4;
  int *q;
  int s = stride * 4;
  do {
    int x0 = p[1];
    int x2 = p[3];
    int x1 = p[2];
    int x3;
    int a, b, c, d;
    p += 4;
    x3 = *p;
    a = x1 * 0x764 + x3 * 0x310;
    b = (x2 + x0) * 0x5a8;
    c = x1 * 0x310 + x3 * -0x764;
    d = (x0 - x2) * 0x5a8;
    o[0] = (a + b + 0x40) >> 7;
    o[1] = (c + d + 0x40) >> 7;
    o[2] = ((d - c) + 0x40) >> 7;
    o[3] = ((b - a) + 0x40) >> 7;
    o += stride;
    n--;
  } while (n != 0);
  q = base + stride;
  n = 4;
  do {
    int r0 = *(int *)((char *)q - s);
    int r1 = *q;
    int r2 = q[stride];
    int r3 = q[stride * 2];
    int a = r1 * 0x764 + r3 * 0x310;
    int d = (r0 - r2) * 0x5a8;
    int b = (r2 + r0) * 0x5a8;
    int c = r1 * 0x310 + r3 * -0x764;
    *(int *)((char *)q - s) = (a + b + 0x8000) >> 16;
    *q = (c + d + 0x8000) >> 16;
    q[stride] = ((d - c) + 0x8000) >> 16;
    q[stride * 2] = ((b - a) + 0x8000) >> 16;
    q++;
    n--;
  } while (n != 0);
}
