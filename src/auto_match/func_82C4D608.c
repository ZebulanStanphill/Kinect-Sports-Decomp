extern void fn_82A1E968(__int64 *t);
extern void fn_82C44B20(char *s);
extern void fn_82C48040(int ctx, int *w, int *h);
extern int fn_82C48100(int ctx, int tag, int n, int w, int h, int fw, int fh,
                       unsigned int buf, unsigned int p3);
extern int fn_82C4C448(int ctx, int tag, int n, int a, int b, unsigned int buf);
extern unsigned int fn_82C562F0(int heap, int size, char *name);
extern char lbl_82196582[];

#define F_INT(o)  (*(int *)(s + (o)))
#define F_UINT(o) (*(unsigned int *)(s + (o)))

int fn_82C4D608(int ctx, int p2, unsigned int p3, unsigned int p4, unsigned int p5,
                unsigned int p6, unsigned int p7, unsigned int p8)
{
  char *s;
  int heap;
  int ret;

  s = *(char **)(ctx + 0x2e0);
  heap = F_INT(0x6070) + 8;
  if (F_INT(0x4ff8) == 0) {
    __int64 t;
    fn_82A1E968(&t);
    F_INT(0x4ff8) = 1;
    *(__int64 *)(s + 0x4fe0) -= t;
  }
  if (F_INT(0x10) != 0) {
    return -4;
  }
  if (p3 == 0 || p4 == 0 || p5 == 0 || p6 == 0 || p7 == 0 || p8 == 0 || p2 == 0) {
    return -3;
  }
  if (F_INT(0x5618) == 0) {
    F_UINT(0x5684) = p3;
    F_UINT(0x5688) = p4;
    F_INT(0x5680) = 1;
    F_UINT(0x568c) = p5;
    F_UINT(0x5690) = p6;
    F_UINT(0x5694) = p7;
    F_UINT(0x5698) = p8;
    ret = fn_82C4C448(ctx, 0x30323449, 0xc, 0, 0, p3);
    fn_82C44B20(s);
    return ret;
  }
  {
    int tw;
    int th;
    int w;
    int h;
    fn_82C48040(ctx, &tw, &th);
    w = tw;
    h = th;
    if (w == F_INT(0x5664) && h == F_INT(0x5668)) {
      F_UINT(0x5684) = p3;
      F_UINT(0x5688) = p4;
      F_INT(0x5680) = 1;
      F_UINT(0x568c) = p5;
      F_UINT(0x5690) = p6;
      F_UINT(0x5694) = p7;
      F_UINT(0x5698) = p8;
      ret = fn_82C4C448(ctx, 0x30323449, 0xc, 0, 0, p3);
      fn_82C44B20(s);
      return ret;
    }
    if (F_UINT(0x566c) == 0) {
      int mw;
      int mh;
      unsigned int buf;
      mw = F_INT(0x5664);
      if (w > mw) {
        mw = w;
      }
      mh = F_INT(0x5668);
      if (h > mh) {
        mh = h;
      }
      buf = fn_82C562F0(heap, (mh * mw + 0x20) * 4, lbl_82196582);
      F_UINT(0x566c) = buf;
      F_UINT(0x5670) = (buf + 0x7f) & ~0x7fU;
      if (buf == 0) {
        return -9;
      }
    }
    F_INT(0x5680) = 0;
    fn_82C4C448(ctx, 0x30323449, 0xc, 0, 0, F_UINT(0x5670));
    F_INT(0x5680) = 1;
    F_UINT(0x5684) = p3;
    F_UINT(0x5688) = p4;
    F_UINT(0x568c) = p5;
    F_UINT(0x5690) = p6;
    F_UINT(0x5694) = p7;
    F_UINT(0x5698) = p8;
    ret = fn_82C48100(ctx, 0x30323449, 0xc, w, h, F_INT(0x5664), F_INT(0x5668),
                      F_UINT(0x5670), p3);
    fn_82C44B20(s);
    return ret;
  }
}
