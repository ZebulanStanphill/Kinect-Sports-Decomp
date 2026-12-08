typedef struct { unsigned base; unsigned cap; unsigned used; } Acc;
extern int fn_829E08A8();
extern void *memmove(void *, const void *, unsigned);
extern void *memset(void *, int, unsigned);

int fn_829E0980(unsigned *p, int a2, int a3, int a4, Acc *q)
{
  unsigned w0;
  unsigned ofs0;
  unsigned cnt0;
  unsigned sz0;
  unsigned end0;
  unsigned w1;
  unsigned ofs1;
  unsigned cnt1;
  unsigned end1;
  unsigned d;
  int hr;
  if (p == 0) {
    return 0x80004005;
  }
  w0 = *p;
  ofs0 = w0 >> 14;
  sz0 = (w0 >> 3) & 0x7fe;
  cnt0 = (w0 >> 4) & 0x3ff;
  end0 = sz0 + ofs0;
  if ((p[1] & 0xfffe0000) == 0) {
    hr = fn_829E08A8(p, q, a2, a3, a4);
    if (hr < 0) {
      return hr;
    }
    q->used = ((*p >> 3) & 0x7fe) + (*p >> 14) + q->used;
    if (q->used > q->cap) {
      q->used = q->used - ((*p >> 3) & 0x7fe) - (*p >> 14);
      return 0x8007000e;
    }
  } else {
    hr = fn_829E08A8(p, q, a2, a3, a4);
    if (hr < 0) {
      return hr;
    }
    w1 = *p;
    ofs1 = w1 >> 14;
    cnt1 = (w1 >> 4) & 0x3ff;
    end1 = ((w1 >> 3) & 0x7fe) + ofs1;
    if (end1 > end0) {
      d = end1 - end0;
      if (q->used + d >= q->cap) {
        return 0x8007000e;
      }
      memmove((char *)p + end1, (char *)p + end0, q->used - ofs0 - (unsigned)p + q->base);
      if (ofs1 != ofs0) {
        memmove((char *)p + ofs1, (char *)p + ofs0, sz0);
      }
      if (((cnt1 - cnt0) << 1) != 0) {
        memset((char *)p + (sz0 + ofs1), 0, (cnt1 - cnt0) << 1);
      }
      if (ofs1 - ofs0 != 0) {
        memset((char *)p + ofs0, 0, ofs1 - ofs0);
      }
      q->used = q->used + d;
    }
  }
  return 0;
}
