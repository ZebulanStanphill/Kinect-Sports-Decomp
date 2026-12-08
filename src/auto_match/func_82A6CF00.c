typedef struct { char p[0x2c0]; int f2c0; } Inner;
typedef struct { unsigned long long q[5]; } Blk;
typedef struct {
  int (*cb)(int, Blk *);
  int f4;
  Inner *f8;
  int fc, f10;
  unsigned int f14, f18, f1c, f20, f24, f28, f2c, f30;
  int pad[6];
  int f4c;
} Obj;
extern int fn_82A52830();
extern int fn_82A6CA88();

int fn_82A6CF00(Obj *o, int param_2, unsigned int param_3)
{
  int hr;
  int r;
  unsigned int v;
  Blk b;

  hr = 0;
  if (o->f8->f2c0 != 0 && o->f1c + o->f20 < o->f18 + o->f14) {
    fn_82A6CA88();
    if (param_2 == 0) {
      v = o->f20 * 8 + o->f30;
    } else {
      v = 0;
    }
    if (param_3 <= o->f28 + v) {
      goto done;
    }
  }
  if (o->f4c == 0) {
    if (o->cb == 0) {
      hr = 0x80040004;
      goto done;
    }
    b.q[0] = 0; b.q[1] = 0; b.q[2] = 0; b.q[3] = 0; b.q[4] = 0;
    r = o->cb(o->f4, &b);
    hr = r;
    if (r < 0) {
      goto done;
    }
    r = fn_82A52830(o->f8, &b);
    hr = r;
    if (r < 0) {
      goto done;
    }
    if (o->f28 < 0x18 && o->f8->f2c0 != 0 && o->f1c + o->f20 < o->f18 + o->f14) {
      fn_82A6CA88(o);
    }
  }
  if (param_2 == 0) {
    v = o->f20 * 8 + o->f30;
  } else {
    v = 0;
  }
  if (param_3 <= o->f28 + v) {
    goto done;
  }
  if (o->f4c != 0) {
    if (param_2 == 0) {
      goto done;
    }
    if (param_2 == 1) {
      goto done;
    }
  }
  hr = 0x80040004;
done:
  return hr;
}
