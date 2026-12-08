extern int fn_824BF8A8(void *, void *);

typedef struct Obj_82441298 {
  unsigned int flags;
  int pad4[4];
  int f14;
  int f18;
  int f1c;
} Obj_82441298;

typedef struct Pair_82441298 {
  int first;
  int second;
} Pair_82441298;

void fn_82441298(Obj_82441298 *o, int a, void *c)
{
  int ok;
  Pair_82441298 p;

  if (o->f14 == 0) {
    if (o->f18 == 0 || o->f1c != 0 || (o->flags & 0x100) != 0) {
      ok = 0;
    } else {
      ok = 1;
    }
    if ((o->flags & 0x80) == 0 && ok == 0) {
      return;
    }
    p.second = 7;
    o->f14 = 1;
  } else {
    if (o->f18 == 0 && (o->flags & 0x100) != 0) {
      o->f18 = 1;
    }
    if (o->f1c == 0 || o->f18 != 0) {
      if ((o->flags & 0x100) == 0 && o->f1c == 0) {
        return;
      }
      p.second = 8;
    } else {
      p.second = 9;
    }
    o->f14 = 0;
  }
  p.first = a;
  fn_824BF8A8(c, &p);
}
