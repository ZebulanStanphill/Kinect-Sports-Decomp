extern void fn_82A29A38(void);
extern void fn_82AACF70(unsigned, int, unsigned **);
extern void fn_82AAD090(unsigned, unsigned *, unsigned, int, unsigned **);
extern void fn_82AAD2E0(unsigned, unsigned *, unsigned, int, unsigned **);
extern void fn_82AAD4C0(unsigned, unsigned, unsigned, int, unsigned **);

void fn_82AAE4A0(unsigned **in, unsigned param_2, int unused, int *op, unsigned **out)
{
  unsigned *src = *in;
  unsigned *dst = *out;
  int flag10 = *src & 0x10000000;
  unsigned *cur;
  unsigned *q;
  unsigned hdr, a, d, e, f, g, h, k, m, n;
  unsigned *p9;
  unsigned *s8;
  unsigned *ptr0;
  unsigned *ptr3;
  unsigned st[2];
  unsigned *stp[2];
  int off;
  unsigned cnt;
  if ((src[1] & 0x80000000) == 0)
    fn_82A29A38();
  hdr = src[1];
  p9 = src + 2;
  if (op[1] == 1) {
    k = 0;
  } else {
    k = 1;
    if (op[1] != 2)
      k = hdr >> 22 & 1;
  }
  ptr3 = stp[0];
  a = hdr;
  if (flag10 != 0) {
    if ((*p9 & 0x80000000) == 0)
      fn_82A29A38();
    if (param_2 < 0xffff0200)
      fn_82A29A38();
    ptr3 = (unsigned *)*p9;
    p9 = src + 3;
    a = hdr & 0x8fffe021 | 0xf0021;
  }
  stp[1] = 0;
  cnt = 0;
  stp[0] = 0;
  if ((*p9 & 0x80000000) != 0) {
    off = 0;
    s8 = p9;
    do {
      unsigned w;
      if (cnt > 1)
        fn_82A29A38();
      w = *s8;
      p9 = s8 + 1;
      *(unsigned *)((char *)st + off) = w;
      *(unsigned *)((char *)stp + off) = 0;
      if ((w & 0x2000) == 0x2000) {
        if (param_2 <= 0xffff0200)
          fn_82A29A38();
        if ((*p9 & 0x80000000) == 0)
          fn_82A29A38();
        w = *p9;
        p9 = s8 + 2;
        *(unsigned *)((char *)stp + off) = w;
      }
      cnt = cnt + 1;
      off += 4;
      s8 = p9;
    } while ((*p9 & 0x80000000) != 0);
  }
  s8 = stp[0];
  e = 0;
  d = hdr;
  if (cnt > 1) {
    if (param_2 < 0xffff0200)
      fn_82A29A38();
    e = *(unsigned *)*in & 0xff0000;
    d = st[1];
  }
  stp[0] = dst + 1;
  g = e & 0x20000;
  h = g == 0 ? 0x800005d : 0x800005e;
  *dst = (k << 8 | d & 0xff) << 16 | h;
  if (cnt == 0) {
    if (g != 0)
      fn_82A29A38();
    if (param_2 > 0xffff0103)
      fn_82A29A38();
    fn_82AACF70(hdr, (int)op, stp);
    *stp[0] = d & 0x7ff | 0x510000;
    stp[0][1] = 0x803210;
    stp[0] = stp[0] + 2;
  } else if (cnt == 1) {
    if (param_2 != 0xffff0104)
      fn_82A29A38();
    if (g != 0)
      fn_82A29A38();
    fn_82AACF70(hdr, (int)op, stp);
    fn_82AAD090(st[0], s8, 0, (int)op, stp);
  } else {
    unsigned t13 = st[1] & 0xff0000;
    unsigned lv = 0;
    unsigned u;
    if (cnt != 2)
      fn_82A29A38();
    if (param_2 < 0xffff0200)
      fn_82A29A38();
    u = a;
    if (t13 != 0xe40000) {
      u = a | 0xf0000;
      if (flag10 == 0)
        u = a & 0x8fffe021 | 0xf0021;
    }
    if ((e & 0x10000) != 0)
      lv = 0x600000;
    fn_82AACF70(u, (int)op, stp);
    fn_82AAD090(st[0], s8, lv, (int)op, stp);
    if (g != 0) {
      if ((st[0] & 0xb000000) != 0)
        fn_82A29A38();
      if (lv != 0)
        fn_82A29A38();
      fn_82AAD090(st[0], s8, 0, (int)op, stp);
    }
    if (flag10 == 0) {
      if (t13 != 0xe40000)
        fn_82AAD4C0(hdr, u, t13, (int)op, stp);
    } else {
      fn_82AAD2E0(hdr, ptr3, t13, (int)op, stp);
    }
  }
  *out = stp[0];
  *in = p9;
}
