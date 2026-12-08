typedef unsigned char undefined, undefined1, byte, bool, uchar;
typedef signed char schar;
#define true 1
#define false 0
typedef unsigned short undefined2, ushort, word;
typedef unsigned int undefined4, uint, dword, ulong;
typedef unsigned __int64 undefined8, ulonglong, qword;
typedef __int64 longlong;
typedef int code();
#define CONCAT44(h, l) ((unsigned __int64)(((unsigned __int64)(unsigned int)(h) << 32) | (unsigned int)(l)))
#define CONCAT22(h, l) ((unsigned int)(((unsigned int)(unsigned short)(h) << 16) | (unsigned short)(l)))
#define CONCAT11(h, l) ((unsigned short)(((unsigned short)(unsigned char)(h) << 8) | (unsigned char)(l)))
#define SUB84(x, n) ((unsigned int)((unsigned __int64)(x) >> ((n) * 8)))
#define SUB42(x, n) ((unsigned short)((unsigned int)(x) >> ((n) * 8)))
#define SUB41(x, n) ((unsigned char)((unsigned int)(x) >> ((n) * 8)))
#define ZEXT48(x) ((unsigned __int64)(unsigned int)(x))
#define SEXT48(x) ((__int64)(int)(x))
#define CARRY4(a, b) (((unsigned int)(a) + (unsigned int)(b)) < (unsigned int)(a))
#define SCARRY4(a, b) ((((int)(a) > 0 && (int)(b) > 0 && (int)((a) + (b)) < 0) || ((int)(a) < 0 && (int)(b) < 0 && (int)((a) + (b)) >= 0)))
#define SBORROW4(a, b) ((((int)(a) >= 0 && (int)(b) < 0 && (int)((a) - (b)) < 0) || ((int)(a) < 0 && (int)(b) >= 0 && (int)((a) - (b)) >= 0)))

extern int fn_82AA66A8();
extern int fn_82ABE870();
extern unsigned int fn_82AD1978();
extern int fn_82AE60E8();
extern void fn_82B24700();
extern void fn_82B4B1D8();
extern int fn_82B4BAA8();
extern void fn_82B51E30();

/* WARNING: Inlined function: __savegprlr_24 */

void fn_82B525E8(void *param_1,void *param_2,int param_3,void *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int *piVar4;
  undefined8 uVar3;
  uint uVar5;
  void *pvVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined1 auStack_60 [24];
  
  iVar10 = *(int *)(param_3 + 0x70);
  uVar8 = 0;
  if ((iVar10 == 0) || (*(int *)(iVar10 + 4) != 1)) {
    fn_82AA66A8(param_1,0x12c1);
    return;
  }
  while( true ) {
    iVar1 = *(int *)(iVar10 + 8);
    if ((iVar1 == 0) || (*(int *)(iVar1 + 4) != 1)) {
      fn_82AA66A8(param_1,0x12c1);
      return;
    }
    iVar1 = *(int *)(iVar1 + 0xc);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != 3)) {
      if (*(int *)(iVar1 + 4) != 0xb) {
        fn_82AA66A8(param_1,0x12c1);
        return;
      }
      iVar2 = *(int *)(*(int *)((int)param_1 + 0x234) + 0x50);
      if (iVar2 == 0) {
        pvVar6 = (void *)0x0;
      }
      else {
        pvVar6 = *(void **)(*(int *)(iVar1 + 0x10) * 4 + iVar2);
      }
      fn_82B51E30(param_1,param_2,*(uint *)(iVar1 + 0x10),pvVar6,0,1,'\0');
      uVar8 = uVar8 + 1;
    }
    iVar10 = *(int *)(iVar10 + 0xc);
    if ((iVar10 != 0) && (*(int *)(iVar10 + 4) != 1)) break;
    if (iVar10 == 0) {
      piVar4 = (int *)fn_82AE60E8(param_1,(uVar8 + 2) * 4,0);
      *piVar4 = param_3;
      piVar4[1] = uVar8;
      fn_82B24700(auStack_60,param_2);
      fn_82B4B1D8(auStack_60,uVar8);
      iVar10 = *(int *)(param_3 + 0x70);
      uVar9 = 0;
      if ((iVar10 == 0) || (*(int *)(iVar10 + 4) != 1)) {
        fn_82AA66A8(param_1,0x12c1);
        return;
      }
      puVar7 = (uint *)(piVar4 + 1);
      while( true ) {
        iVar1 = *(int *)(iVar10 + 8);
        if ((iVar1 == 0) || (*(int *)(iVar1 + 4) != 1)) {
          fn_82AA66A8(param_1,0x12c1);
          return;
        }
        if ((*(int *)(iVar1 + 0xc) != 0) && (*(int *)(*(int *)(iVar1 + 0xc) + 4) != 3)) {
          if (uVar8 <= uVar9) {
            fn_82AA66A8(param_1,0x12c0);
            return;
          }
          uVar3 = fn_82ABE870(auStack_60);
          uVar5 = fn_82B4BAA8(param_1,uVar3);
          uVar5 = fn_82AD1978(param_4,uVar5);
          uVar9 = uVar9 + 1;
          puVar7 = puVar7 + 1;
          *puVar7 = uVar5;
        }
        iVar10 = *(int *)(iVar10 + 0xc);
        if ((iVar10 != 0) && (*(int *)(iVar10 + 4) != 1)) break;
        if (iVar10 == 0) {
          *param_5 = (int)piVar4;
          *(uint *)((int)param_1 + 0x28) = *(uint *)((int)param_1 + 0x28) | 0x100000;
          return;
        }
      }
      fn_82AA66A8(param_1,0x12c1);
      return;
    }
  }
  fn_82AA66A8(param_1,0x12c1);
  return;
}
