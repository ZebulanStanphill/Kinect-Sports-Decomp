typedef struct Item { char p0[8]; unsigned a8; unsigned ac; int a10; int a14; unsigned char f18; char p19[0xf3]; unsigned s10c; } Item;
typedef struct VecI { Item **data; int count; } VecI;
typedef struct Lst { char p[0x44]; VecI v; } Lst;
typedef struct Ctx { char p0[0x78]; int c78; char p7c[0x10]; int c8c; int c90; int c94; char p98[4]; unsigned char c9c; char p9d[7]; int ca4; } Ctx;
typedef struct Ifc { void **vt; } Ifc;
typedef struct Slf { unsigned char flag; char p[3]; unsigned (*cb)(int); } Slf;
extern void fn_82CE4118(Item *);
extern unsigned fn_82D7C120(unsigned, unsigned);
extern void fn_82D80C18(Ctx *);
extern void fn_82D80C30(Ctx *);
extern int fn_82DF7D90(Slf *, Item *, unsigned, unsigned, int, unsigned);
extern void fn_82DF8F60(int, Item *);
void fn_82DF87A0(Slf *self, Lst *l, Ctx *c, Ifc *o)
{
  VecI *v;
  int i;
  int off;
  c->c94 = c->c94 + 1;
  v = &l->v;
  i = v->count - 1;
  if (i >= 0) {
    off = i * 4;
    do {
      Item *it = *(Item **)((char *)v->data + off);
      unsigned x, y;
      unsigned r;
      if (it->f18 != 0) {
        x = self->cb(it->a10);
        y = self->cb(it->a14);
      } else {
        x = it->a8;
        y = it->ac;
      }
      if (x != 0 && y != 0) {
        if ((((int (*)(Ifc *, unsigned))o->vt[1])(o, x) != 0) || (((int (*)(Ifc *, unsigned))o->vt[1])(o, y) != 0)) {
          r = fn_82D7C120(x + 0x10, y + 0x10);
          if (r != 0) {
            int ok;
            if (it->s10c != 0x103) fn_82DF8F60(c->c78, it);
            ok = fn_82DF7D90(self, it, x, y, c->c78, r);
            if (self->flag != 0 && ok != 0) {
              int n;
              fn_82CE4118(*(Item **)((char *)v->data + off));
              n = v->count - 1;
              v->count = n;
              if (n != i) *(Item **)((char *)v->data + off) = v->data[n];
            }
          }
        }
      }
      i--;
      off -= 4;
    } while (i >= 0);
  }
  c->c94 = c->c94 - 1;
  if (c->c94 == 0 && c->c9c == 0) {
    if (c->c8c != 0) fn_82D80C18(c);
    if (c->ca4 == 1 && c->c90 != 0) fn_82D80C30(c);
  }
}
