typedef struct Pri_82EDD170 {
  int pad0;
  struct {
    char pad[0x10];
    int f10;
  } *f4;
  int f8, fc, f10, f14, f18, f1c, f20, f24;
  int f28, f2c, f30, f34;
  char pad[0x120];
  int f158;
} Pri_82EDD170;
typedef struct Obj_82EDD170 {
  Pri_82EDD170 *p;
} Obj_82EDD170;
extern int fn_82EDBD48(int a, int b, int c, ...);
extern int fn_82EDC118(Pri_82EDD170 *p);

int fn_82EDD170(Obj_82EDD170 *o, int x, int y, int w, int h, int x2, int y2,
                int w2, int h2) {
  Pri_82EDD170 *d = o->p;
  int v;
  int a;
  if (x >= 0 && y >= 0 && w >= 1 && h >= 1 && x2 >= 0 && y2 >= 0 && w2 >= 1 &&
      h2 >= 1) {
    v = d->f28;
    if (v <= 0)
      v = -v;
    if (x + w <= v) {
      v = d->f2c;
      if (v <= 0)
        v = -v;
      if (y + h <= v) {
        v = d->f30;
        if (v <= 0)
          v = -v;
        if (x2 + w2 <= v) {
          v = d->f34;
          if (v <= 0)
            v = -v;
          if (y2 + h2 <= v) {
            a = d->f4->f10;
            if (fn_82EDBD48(a, w, h, d->f158) == 0 &&
                fn_82EDBD48(a, w2, h2) == 0 && fn_82EDBD48(a, x, y) == 0 &&
                fn_82EDBD48(a, x2, y2) == 0) {
              d->f8 = x;
              d->fc = y;
              d->f18 = x2;
              d->f1c = y2;
              d->f10 = w;
              d->f14 = h;
              d->f20 = w2;
              d->f24 = h2;
              return fn_82EDC118(d) == 0 ? (int)0x80004005 : 0;
            }
          }
        }
      }
    }
  }
  return 1;
}
