typedef struct {
  int f0;
  int f4;
  int f8;
  int fc;
  int f10;
  int f14;
  int f18;
  int f1c;
  int f20;
  int f24;
  int f28;
  int f2c;
  int f30;
  char pad34[0x128 - 0x34];
  int f128;
} Inner_82C815A0;

typedef struct {
  Inner_82C815A0 *in;
} Obj_82C815A0;

extern int fn_82C800C8(int, int, int, ...);
extern int fn_82C80400(Inner_82C815A0 *);

unsigned char fn_82C815A0(Obj_82C815A0 *self, int a, int b, int c, int d, int e, int f, int g, int h)
{
  Inner_82C815A0 *p = self->in;
  int ctx = *(int *)((char *)p->f0 + 0x10);
  int t;

  if (a >= 0 && b >= 0 && c >= 1 && d >= 1 && e >= 0 && f >= 0 && g >= 1 && h >= 1) {
    t = p->f24;
    if (t <= 0) t = -t;
    if (a + c <= t) {
      t = p->f28;
      if (t <= 0) t = -t;
      if (b + d <= t) {
        t = p->f2c;
        if (t <= 0) t = -t;
        if (e + g <= t) {
          t = p->f30;
          if (t <= 0) t = -t;
          if (f + h <= t && fn_82C800C8(ctx, c, d, p->f128) == 0 && fn_82C800C8(ctx, g, h) == 0 &&
              fn_82C800C8(ctx, a, b) == 0 && fn_82C800C8(ctx, e, f) == 0) {
            p->f4 = a;
            p->f8 = b;
            p->f14 = e;
            p->f18 = f;
            p->fc = c;
            p->f10 = d;
            p->f1c = g;
            p->f20 = h;
            return fn_82C80400(p) == 0;
          }
        }
      }
    }
  }
  return 1;
}
