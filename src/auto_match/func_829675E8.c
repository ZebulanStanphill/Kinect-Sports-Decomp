typedef struct { char p0[0xc]; int f0c; int f10; char p14[0xc]; double d20; char p28[0x10]; int f38; unsigned int f3c; } Obj;
typedef struct { char p0[0x14]; Obj **objs; char p18[0x60]; int slot; } Ctx;
extern int fn_82964628(Ctx *, int, int, int, double);

int fn_829675E8(Ctx *c, int tab, int x, int y, int idx, int flag)
{
  int *p = (int *)(tab + (x * 4 + y) * 4);
  int r;
  Obj *o;
  if (*p == -1) {
    if (flag != 0) {
      *p = fn_82964628(c, c->slot, x, y, -c->objs[idx]->d20);
      r = fn_82964628(c, c->slot, x, y, -c->objs[idx]->d20);
      if (r == -1) {
        return -1;
      }
      c->objs[r]->f3c |= 0x80000;
      c->objs[r]->f38 = *p;
      return r;
    }
    o = c->objs[idx];
    if (o->f0c == -1) {
      c->objs[idx]->f0c = x;
      c->objs[idx]->f10 = y;
      *p = idx;
    } else {
      *p = fn_82964628(c, c->slot, x, y, o->d20);
    }
  }
  return *p;
}
