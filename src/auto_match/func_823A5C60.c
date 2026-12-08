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
typedef struct Item_823A5C60 { char pad[0x1c]; int f1c; float f20; } Item_823A5C60;
typedef struct Seq_823A5C60 { Item_823A5C60 **items; char pad[0xc]; int idx; } Seq_823A5C60;
typedef struct Ent_823A5C60 { char pad[0x100]; struct { char pad[0x91c]; unsigned int lvl; } *f100; } Ent_823A5C60;
typedef struct Ref_823A5C60 { char pad[0x74]; Ent_823A5C60 *f74; } Ref_823A5C60;
typedef struct Mid_823A5C60 { char pad0[8]; Seq_823A5C60 ***f8; char pad1[0x94]; int fa0; char pad2[0x110]; unsigned int f1b4, f1b8; char pad3[8]; unsigned int f1c4, f1c8; char pad4[0x110]; void *f2dc; } Mid_823A5C60;
typedef struct Flag_823A5C60 { char pad[0x40]; unsigned int f40; } Flag_823A5C60;
typedef struct Obj_823A5C60 { char pad0[8]; Mid_823A5C60 *f8; char pad1[0x3c]; int f48; } Obj_823A5C60;
extern Ref_823A5C60 *fn_822ABA88(Item_823A5C60 *, int);
extern void fn_822B17A8(Ent_823A5C60 *, int, int);
extern void fn_82359698(Mid_823A5C60 *, int);
extern void fn_82396BE0(Mid_823A5C60 *);
extern void fn_82396CA0(Mid_823A5C60 *);
extern int fn_82399BA0(Mid_823A5C60 *);
extern void fn_8239FF60(void *, int);
extern void fn_823A5F00(Obj_823A5C60 *);
extern void fn_823A6040(Obj_823A5C60 *, float);
extern void fn_823A62E8(Obj_823A5C60 *, float);
extern void fn_823A69A8(Obj_823A5C60 *);

void fn_823A5C60(Obj_823A5C60 *param_1, float param_2)
{
  unsigned int uVar1;
  unsigned int uVar2;
  Ent_823A5C60 *e;
  Seq_823A5C60 *seq;
  Mid_823A5C60 *m;
  int iVar5;

  fn_823A5F00(param_1);
  fn_823A6040(param_1, param_2);
  fn_823A62E8(param_1, param_2);
  seq = **param_1->f8->f8;
  e = fn_822ABA88(seq->items[seq->idx], 0)->f74;
  if (e != 0) {
    uVar2 = e->f100->lvl;
    uVar1 = (int)seq->items[seq->idx]->f20;
    if (uVar1 > 0x96) {
      fn_822B17A8(e, 0x26, 0);
    }
    if (uVar2 > 10) {
      if (uVar1 > uVar2) {
        if (param_1->f48 != 0) {
          fn_82396CA0(param_1->f8);
          fn_8239FF60(param_1->f8->f2dc, 0x10);
          param_1->f48 = 0;
        }
      }
      else if (uVar1 >= uVar2 - 10 && param_1->f48 == 0) {
        fn_82396BE0(param_1->f8);
        param_1->f48 = 1;
      }
    }
  }
  if (fn_82399BA0(param_1->f8) != 0) {
    m = param_1->f8;
    if (m->f1b4 == m->f1b8 && m->f1c4 == m->f1c8) {
      if (param_1->f48 != 0) {
        fn_82396CA0(param_1->f8);
        param_1->f48 = 0;
      }
      m = param_1->f8;
      if (m->fa0 == 0 || ((Flag_823A5C60 *)m->fa0)->f40 != 1) {
        iVar5 = 0;
        seq = **m->f8;
        e = fn_822ABA88(seq->items[seq->idx], 0)->f74;
        if (e != 0) {
          iVar5 = e->f100->lvl;
        }
        if ((int)seq->items[seq->idx]->f20 > iVar5) {
          fn_8239FF60(m->f2dc, 0x12);
          seq = **param_1->f8->f8;
          seq->items[seq->idx]->f1c = 1;
        }
        else {
          fn_8239FF60(m->f2dc, 0x11);
        }
      }
      fn_823A69A8(param_1);
      fn_82359698(param_1->f8, 8);
    }
  }
}
