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
extern int fn_8265C940();
extern int fn_82E85088();
extern int fn_82E871A0(param_1);
extern int fn_82E8EC58();
extern int fn_82E915E0();
extern int fn_82E91950();
extern int fn_82EDFFC0();
extern unsigned int uStack_2c;
extern unsigned int uStack_30;
extern unsigned int uStack_4c;
extern unsigned int uStack_50;


typedef struct {int x,y,w,h;} Rect_82E87F50;
static __forceinline void rect_82E87F50(Rect_82E87F50 *r,int x,int y,int w,int h){r->x=x;r->y=y;r->w=w;r->h=h;}
int fn_82E87F50(int param_1)

{
  int iVar1;
  undefined4 *puVar3;
  int uVar2;
  int iVar4;
  int uVar5;
  uint uVar6;
  int auStack_60;
  Rect_82E87F50 initial, outer, inner;
  initial.w = *(int *)(param_1 + 0x278) >> 1;
  auStack_60 = 0;
  initial.h = *(int *)(param_1 + 0x27c) >> 1;
  initial.x = 0;
  initial.y = 0;
  fn_82EDFFC0(param_1 + 0x280,&initial.x);
  fn_82E85088(param_1);
  uVar6 = *(uint *)(param_1 + 0x27c);
  inner.h = *(int *)(param_1 + 0x28c);
  if (*(int *)(param_1 + 4) == 8) {
    uVar6 = uVar6 + 0x1f & 0xffffffe0;
    inner.h = (int)uVar6 >> 1;
  }
  rect_82E87F50(&outer,-32,-32,*(int *)(param_1+0x278)+32,uVar6+32);
  rect_82E87F50(&inner,-16,-16,*(int *)(param_1+0x288)+16,inner.h+16);
  puVar3 = (undefined4 *)fn_8265C940(0x10,0x248c8000);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
  } else { puVar3 = 0; }
  *(undefined4 **)(param_1 + 0x830) = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    fn_82E871A0(param_1);
    uVar2 = auStack_60;
    if (auStack_60 == 0) {
      uVar2 = -3;
    }
  }
  else {
    fn_82E8EC58(param_1);
    if (*(int *)(param_1 + 4) == 8) {
      if ((*(int *)(param_1 + 0x76c8) == 0) || (uVar5 = 4, *(int *)(param_1 + 0x654) == 0)) {
        uVar5 = 3;
      }
      fn_82E91950(*(undefined4 *)(param_1 + 0x830),&auStack_60,&outer.x,&inner.x,uVar5,8,
                      *(undefined4 *)(param_1 + 0x31c),*(undefined4 *)(param_1 + 800));
      fn_82E915E0(*(undefined4 *)(param_1 + 0x830),param_1 + 0x304,-1);
      fn_82E915E0(*(undefined4 *)(param_1 + 0x830),param_1 + 0x300,-1);
      iVar4 = param_1 + 0x30c;
    }
    else {
      fn_82E91950(*(undefined4 *)(param_1 + 0x830),&auStack_60,&outer.x,&inner.x,2,0,
                      *(undefined4 *)(param_1 + 0x31c),*(undefined4 *)(param_1 + 800));
      fn_82E915E0(*(undefined4 *)(param_1 + 0x830),param_1 + 0x304,-1);
      iVar4 = param_1 + 0x300;
    }
    fn_82E915E0(*(undefined4 *)(param_1 + 0x830),iVar4,-1);
    uVar2 = auStack_60;
    if (auStack_60 == 0) {
      iVar4 = *(int *)(param_1 + 0x300);
      iVar1 = *(int *)(iVar4 + 0x40);
      *(int *)(param_1 + 0x14) = iVar1;
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar4 + 0x58);
      *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(iVar4 + 0x70);
      *(int *)(param_1 + 0x310) = *(int *)(param_1 + 0x574) + iVar1;
    }
  }
  return uVar2;
}
