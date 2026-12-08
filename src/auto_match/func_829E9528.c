typedef union Size_829E9528 {
  struct {
    int hi;
    unsigned int lo;
  } s;
  __int64 q;
} Size_829E9528;

typedef struct Obj_829E9528 {
  char pad0[0xc];
  int result;
  void *buf;
  __int64 size;
} Obj_829E9528;

extern int fn_82A29DE8(int, unsigned int, int, int, int, int, int);
extern int fn_82A2B4B8(int, Size_829E9528 *);
extern void *fn_8265C940(unsigned int, unsigned int);
extern int fn_82A2A108(int, void *, unsigned int, unsigned int *, int);
extern int fn_829EC420(int, void *, __int64, int);
extern void fn_829EC538(void **);
extern void fn_82A1E658(int);

int fn_829E9528(Obj_829E9528 *param_1, int param_2, int param_3)
{
  int hr;
  int h;
  Size_829E9528 sz;
  unsigned int got;
  void *buf;

  hr = 0;
  h = fn_82A29DE8(param_2, 0x80000000, 0, 0, 3, 0, 0);
  if (h == 0 || h == -1) {
    hr = 0x80070057;
  }
  sz.s.hi = 0;
  sz.s.lo = 0;
  if (hr >= 0) {
    if (fn_82A2B4B8(h, &sz) != 1 || sz.s.hi > 0) {
      hr = 0x80070057;
    }
    if (hr >= 0) {
      buf = fn_8265C940(sz.s.lo, 0x209d0000);
      param_1->buf = buf;
      if (buf == 0) {
        hr = 0x8007000e;
      }
      if (hr >= 0) {
        if (fn_82A2A108(h, buf, sz.s.lo, &got, 0) != 1 || got != sz.s.lo) {
          hr = 0x80004005;
        }
        if (hr >= 0) {
          param_1->size = sz.q;
          param_1->result = fn_829EC420(param_2, param_1->buf, sz.q, param_3);
          goto done;
        }
      }
    }
  }
  fn_829EC538(&param_1->buf);
done:
  fn_82A1E658(h);
  return hr;
}
