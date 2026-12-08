extern int fn_825274F8();
extern unsigned fn_82527F50();

typedef struct { void **vt; } Iface_822B9390;
typedef struct { char pad[0x1b4]; Iface_822B9390 *f1b4; } Inner_822B9390;
typedef struct { char pad[0x8c0]; Inner_822B9390 *f8c0; } Owner_822B9390;
typedef struct { char b0; char b1; char b2; char pad3; int f4; char pad8[4]; Owner_822B9390 *fc; } Rec_822B9390;
typedef struct { char pad[0x4c]; void *f4c; char pad50[0x1b8 - 0x50]; Rec_822B9390 *f1b8; } Tgt_822B9390;

void fn_822B9390(Owner_822B9390 **param_1, Tgt_822B9390 *param_2, int param_3)
{
  Owner_822B9390 *own;
  Iface_822B9390 *ifc;
  int id;
  Rec_822B9390 *r;
  if (param_2->f4c != 0) {
    fn_825274F8(param_2, *param_1);
    return;
  }
  {
    own = *param_1;
    if (own == 0) return;
    if (own->f8c0 == 0 || (ifc = own->f8c0->f1b4) == 0) {
      id = -1;
    } else {
      id = ((int (*)(void *, int))ifc->vt[0x14 / 4])(ifc, param_3);
    }
    if (id != -1 && fn_82527F50(param_2) != 0) {
      r = param_2->f1b8;
      r->b1 = 2;
      r->fc = own;
      r->b2 = 0;
      r->f4 = id;
    }
    return;
  }
}
