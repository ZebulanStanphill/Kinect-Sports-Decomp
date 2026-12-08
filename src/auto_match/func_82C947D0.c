typedef struct Obj_82C947D0 {
  char pad0[0x88];
  int w88;
  char pad8c[0x780 - 0x8c];
  int w780;
  int w784;
  int w788;
  int w78c;
} Obj_82C947D0;

int fn_82C947D0(Obj_82C947D0 *o, unsigned *fl, int b, int p4, int p5, int p6,
                int *out1, unsigned *out2, int *out0)
{
  int ok = 1;
  int ret = 0;
  unsigned cur = 0;
  unsigned alt = 0;
  int v = 0;
  int d1, d2, t1, t2;
  short s, x, y;

  if (p6 != 0) {
    v = o->w78c;
    alt = b - o->w88 * 0x40;
    cur = alt;
  }
  if (p5 != 0) {
    v = o->w788;
    cur = b - 0x20;
    if (cur == 0) goto done;
    if (alt != 0) {
      x = *(short *)(cur + o->w780 * 2);
      s = *(short *)(alt + (o->w784 - 0x10) * 2);
      y = *(short *)(alt + o->w784 * 2);
      d1 = s - x;
      d2 = s - y;
      t1 = d1 >> 31;
      t2 = d2 >> 31;
      if (((d1 ^ t1) - t1) < ((d2 ^ t2) - t2)) {
        v = o->w78c;
        cur = alt;
      }
    }
  }
  if (cur != 0) {
    ret = 1;
    ok = ((*fl & 0x18) != 0) ? ok : 0;
  }
done:
  *out0 = cur;
  if (!ok) v = -1;
  *out1 = v;
  *out2 = (o->w78c - v) == 0;
  return ret;
}
