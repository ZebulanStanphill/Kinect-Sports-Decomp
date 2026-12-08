typedef struct { unsigned char b[0x34]; } B34;
extern unsigned char fn_82AC8B10(void *, unsigned);
extern void fn_82AC8CE8(void *, unsigned);
extern void fn_82AE9DE0(void *, unsigned);
extern int fn_82AE9600(unsigned, unsigned, unsigned);

int fn_82AEA1A0(unsigned *self, unsigned arg)
{
  unsigned a = *self;
  unsigned t;
  unsigned u;
  unsigned char ok;
  B34 buf;
  t = *(unsigned *)(a + 8) >> 7 & 0x7f;
  if (t < 1 || t > 0x1f) ok = 0; else ok = 1;
  if (ok) {
    if (t < 1 || t > 0x52) ok = 0; else ok = 1;
    if (ok) {
      u = *(unsigned *)((a & 0xfffffffe) + 0x28);
      if ((u & 1) == 0 && u != 0 && ((*(unsigned *)(u + 0x14) ^ *(unsigned *)(a + 0x14)) & 0x1fff) == 0) {
        t = *(unsigned *)(u + 8) >> 7 & 0x7f;
        if (t < 0x20 || t > 0x52) ok = 0; else ok = 1;
        if (ok) return 0;
      }
      buf = *(B34 *)(self + 1);
      fn_82AE9DE0(&buf, a);
      if (fn_82AC8B10(&buf, arg) != 0) {
        fn_82AC8CE8(&buf, arg);
        if (fn_82AC8B10(&buf, a) != 0) {
          return fn_82AE9600(self[0xc], a, arg);
        }
      }
    }
  }
  return 0;
}
