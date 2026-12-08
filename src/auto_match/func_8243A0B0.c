typedef unsigned char undefined1;
typedef unsigned char byte;
typedef unsigned char undefined;
typedef unsigned char bool;
#define true 1
#define false 0
typedef unsigned short undefined2;
typedef unsigned short ushort;
typedef unsigned short word;
typedef unsigned int undefined4;
typedef unsigned int uint;
typedef unsigned int dword;
typedef unsigned int ulong;
typedef unsigned __int64 undefined8;
typedef unsigned __int64 ulonglong;
typedef unsigned __int64 qword;
typedef __int64 longlong;
typedef int (*code)();
typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef unsigned __int64 U64;
typedef signed char S8;
typedef signed short S16;
typedef signed int S32;
typedef __int64 S64;
typedef struct { U64 lo, hi; } V16;
extern int fn_82437EC8(void *, int);
extern int fn_8243B890(void);
extern float lbl_821CC160;
typedef struct Sub {
  char pad[0xf8]; int f0f8; char pad1[0x114 - 0xfc]; int f114; char pad2[0x148 - 0x118];
  unsigned f148; unsigned f14c; unsigned f150; unsigned f154; unsigned f158; char pad3[0x164 - 0x15c];
  int f164; int f168; char pad4[0x18c - 0x16c]; float f18c;
} Sub;
typedef struct Obj Obj;
typedef struct { int pad[4]; void (*f10)(Obj *); } OVT;
struct Obj { OVT *vt; char pad[0x3c]; Sub *sub; };
typedef struct { int p0; char pad[0x24]; int f28; int f2c; } I2;
typedef struct { int pad; I2 *i4; } Item;
typedef struct {
  char pad[0x1c4]; Obj **objs; char pad1[0x1d4 - 0x1c8]; int idx; char pad2[0x1ec - 0x1d8]; unsigned f1ec;
  char pad3[0x214 - 0x1f0]; unsigned char f214; char pad4[0x2b0 - 0x215]; int f2b0; char pad5[0x2e0 - 0x2b4]; int f2e0; int pad6; float f2e8; float f2ec;
  char pad7[0x340 - 0x2f0]; int f340; char pad8[0x350 - 0x344]; int begin; int end;
} Ctx;
typedef struct { char pad[0x14]; int f14; char pad1[0x40 - 0x18]; Ctx *c; } Top;
#define OBJ(t) ((t)->c->idx == -1 ? (Obj *)0 : (t)->c->objs[(t)->c->idx])
void fn_8243A0B0(Top *param_1, int param_2)
{
  unsigned uVar3;
  unsigned char changed;
  Obj *piVar8;
  Ctx *c;
  float fVar2;
  int iVar4, iVar5, iVar6, iVar7; unsigned uVar9; unsigned char b9;
  unsigned i;
  int off;
  int *pb;
  Item *item;
  uVar3 = param_1->c->f1ec;
  param_1->c->f1ec = param_2;
  changed = uVar3 != param_2;
  if (param_2 == 0 && param_1->c->f2b0 == 0) {
    fn_8243B890();
    param_1->c->f2b0 = 1;
  }
  fVar2 = lbl_821CC160;
  c = param_1->c;
  if (c->idx == -1) {
    c->idx = 0;
    piVar8 = OBJ(param_1);
  } else {
    if (param_1->f14 == 7) return;
    piVar8 = param_1->c->objs[param_1->c->idx];
    if (changed) {
      if (piVar8->sub->f14c + 1U < piVar8->sub->f158) b9 = 1;
      else b9 = piVar8->sub->f148 + 1U < piVar8->sub->f154;
      if (!b9 || c->f214 != 0) {
        param_1->c->f214 = 0;
        param_1->c->idx = param_1->c->idx + 1;
        piVar8 = OBJ(param_1);
      } else {
        iVar6 = (int)piVar8->sub;
        if (*(int *)(iVar6 + 0xf8) == 0 && *(int *)(iVar6 + 0x14c) + 1U < *(unsigned *)(iVar6 + 0x158)) *(int *)(iVar6 + 0x14c) = *(int *)(iVar6 + 0x14c) + 1;
        else { piVar8->sub->f14c = 0; piVar8->sub->f148 = piVar8->sub->f148 + 1; }
        piVar8->sub->f18c = fVar2;
        piVar8->sub->f168 = piVar8->sub->f164;
      }
    }
  }
  piVar8->vt->f10(piVar8);
  c = param_1->c;
  if (c->idx == -1) iVar7 = 0; else iVar7 = (int)param_1->c->objs[param_1->c->idx];
  if (((Obj *)iVar7)->sub->f0f8 == 0) {
    if (c->idx == -1) iVar7 = 0; else iVar7 = (int)param_1->c->objs[param_1->c->idx];
    iVar4 = 1;
    if (((Obj *)iVar7)->sub->f114 != 5) goto L2;
  }
  iVar4 = 0;
L2:
  pb = &c->begin;
  i = 0;
  if ((c->end - c->begin) >> 3 != 0) {
    off = 0;
    do {
      item = *(Item **)(off + *pb);
      iVar7 = item->i4->p0;
      if (iVar7 != 0) {
        uVar9 = *(unsigned *)(iVar7 + 400);
        if (iVar4 != 0) {
          if (uVar9 != 0) *(int *)(**(int **)(uVar9 + 400) + 0x118) = 0;
        } else if (uVar9 != 0) *(int *)(**(int **)(uVar9 + 400) + 0x118) = 1;
      }
      item->i4->f28 = iVar4;
      item = *(Item **)(param_1->c->begin + off);
      iVar7 = item->i4->p0;
      if (iVar7 != 0 && (iVar5 = *(int *)(iVar7 + 0x1d0)) == iVar4) {
        if (iVar4 == 0) iVar5 = iVar5 + 1; else iVar5 = iVar5 - 1;
        *(int *)(iVar7 + 0x1d0) = iVar5;
      }
      i = i + 1;
      off = off + 8;
      item->i4->f2c = iVar4;
      pb = &param_1->c->begin;
    } while (i < (unsigned)((param_1->c->end - *pb) >> 3));
  }
  param_1->c->f2e0 = 0;
  param_1->c->f2e8 = fVar2;
  param_1->c->f2ec = fVar2;
  param_1->c->f340 = -1;
  fn_82437EC8(param_1, 2);
}
