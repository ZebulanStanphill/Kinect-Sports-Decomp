typedef struct { int *base; int pad[3]; int idx; } Arr_8238C4A8;
typedef struct { Arr_8238C4A8 *a; Arr_8238C4A8 *b; } Pair_8238C4A8;
typedef struct { int pad[2]; unsigned int count; } Elem_8238C4A8;
typedef struct { Pair_8238C4A8 *v; } Cell_8238C4A8;
typedef struct Item_8238C4A8 { char pad[0xd4]; int f_d4; char padd8[8]; float f_e0; float f_e4; char padE8[0x174 - 0xe8]; int f174; } Item_8238C4A8;
typedef struct { Item_8238C4A8 *item; int pad; } It_8238C4A8;
typedef struct { It_8238C4A8 *cur; It_8238C4A8 *end; } Range_8238C4A8;
typedef struct Self_8238C4A8 Self_8238C4A8;
typedef struct { char pad[0x30]; void (*f30)(Self_8238C4A8 *); } Vt_8238C4A8;
struct Self_8238C4A8 { Vt_8238C4A8 *vt; int pad4; int o; char pad8[0x3c]; int f48; };
extern int fn_8229F618(int);
extern int fn_822ABA88(int, unsigned int);
extern int fn_822CFF20(Range_8238C4A8 *, int);
extern int fn_82359BB0(Range_8238C4A8 *);
extern int fn_82536590(int, int);
extern float lbl_821CC160;

static int ne_8238C4A8(It_8238C4A8 *a, It_8238C4A8 *b) { if (a != b) return 1; return 0; }

void fn_8238C4A8(Self_8238C4A8 *param_1)
{
  int iVar1;
  Pair_8238C4A8 *v;
  Arr_8238C4A8 *pr;
  int iVar4;
  unsigned int i;
  unsigned int n;
  float f;
  Range_8238C4A8 r;
  It_8238C4A8 *p;
  It_8238C4A8 *e;

  iVar1 = param_1->o;
  v = (*(Cell_8238C4A8 **)(iVar1 + 8))->v;
  iVar4 = fn_822ABA88(v->a->base[v->a->idx], 0);
  *(int *)(iVar4 + 0x310) = 0;
  i = 0;
  pr = (*(Cell_8238C4A8 **)(iVar1 + 8))->v->b;
  n = ((Elem_8238C4A8 *)pr->base[pr->idx])->count;
  if (n != 0) {
    do {
      pr = (*(Cell_8238C4A8 **)(iVar1 + 8))->v->b;
      iVar4 = fn_822ABA88(pr->base[pr->idx], i);
      *(int *)(iVar4 + 0x2e4) = 0;
      i = i + 1;
      *(int *)(iVar4 + 0x2e8) = 0;
      *(int *)(iVar4 + 0x2e0) = 0x18;
    } while (i < n);
  }
  fn_822CFF20(&r, iVar1 + 0x184);
  f = lbl_821CC160;
  p = r.cur;
  e = r.end;
  for (; ne_8238C4A8(p, e); p = p + 1) {
    Item_8238C4A8 *it;
    p->item->f174 = 0;
    it = p->item;
    it->f_e0 = f;
    it->f_e4 = f;
    it->f_d4 = 1;
  }
  *(int *)(iVar1 + 0x344) = 0;
  if (*(int *)(*(int *)(*(int *)(iVar1 + 0xd4) + 0xc) + 0x58) != 0) {
    fn_8229F618(*(int *)(*(int *)(iVar1 + 0xd4) + 0xc));
  }
  if (param_1->f48 != 0) {
    if ((*(int *)(iVar1 + 0xa0) == 0 || *(unsigned int *)(*(int *)(iVar1 + 0xa0) + 0x40) != 1) &&
        *(int *)(iVar1 + 0xc48) != 0) {
      fn_82536590(iVar1 + 0xc44, 0);
      *(int *)(iVar1 + 0xc48) = 0;
    }
    param_1->f48 = 0;
  }
  param_1->vt->f30(param_1);
  fn_82359BB0(&r);
}
