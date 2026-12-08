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

extern void fn_82A2D260();
extern int fn_82A2DC18();
extern int fn_82A2E6A8();
extern int fn_82A2EC98();

/* WARNING: Inlined function: __savegprlr_21 */

int fn_82A300B8(void *param_1,int param_2,longlong param_3,ulonglong param_4)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uStack_70;
  int iStack_6c;
  undefined1 auStack_68 [8];
  
  uVar3 = (ulonglong)*(uint *)(param_2 + 0x14);
  uVar9 = param_3 + param_4 + 0xfff & 0xfffff000;
  uVar6 = 0;
  if (uVar3 < uVar9) {
    uVar6 = (uVar9 - uVar3 & 0xffffffff) >> 0xc;
    uVar9 = uVar3;
  }
  if (*(uint *)(param_2 + 0x1c) < uVar9) {
    uVar9 = (ulonglong)*(uint *)(param_2 + 0x1c);
  }
  uVar3 = param_4 & 0xfffff000;
  if (uVar9 < (param_4 & 0xfffff000)) {
    uVar3 = uVar9;
  }
  if (((uVar6 != 0) || ((uVar9 - uVar3 & 0xffffffff) != 0x1000)) &&
     ((ulonglong)*(uint *)((int)param_1 + 0xa0) <
      (((uVar9 - uVar3 & 0xffffffff) >> 0xc) + uVar6 + (ulonglong)*(uint *)((int)param_1 + 0xa8) &
      0xffffffff))) {
    uVar5 = *(uint *)(param_2 + 0x28);
    uVar8 = *(undefined4 *)(param_2 + 0x2c);
    uVar7 = *(undefined4 *)(param_2 + 0x30);
    for (uVar10 = uVar3; (uVar10 & 0xffffffff) < uVar9; uVar10 = uVar10 + 0x1000) {
      iVar1 = fn_82A2E6A8(param_1,param_2,uVar10,&uStack_70,auStack_68,0);
      uVar4 = uStack_70;
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = fn_82A2DC18(param_1,uStack_70,0,&iStack_6c);
      if (iVar1 < 0) {
        return iVar1;
      }
      uVar2 = iStack_6c - *(int *)((int)param_1 + 0x34);
      iVar1 = (((int)uVar2 >> 0xc) + (uint)((int)uVar2 < 0 && (uVar2 & 0xfff) != 0)) * 8 +
              *(int *)((int)param_1 + 0x30);
      uVar4 = *(uint *)((uVar4 % 0xaa) * 0x18 + iStack_6c + 0x14) >> 0x1e;
      if (((*(byte *)(iVar1 + 7) & 4) == 0) && (uVar4 == 3)) {
        uVar4 = 2;
      }
      if (uVar4 == 2) {
        uVar6 = uVar6 + 1;
        if (((uVar10 & 0xffffffff) == uVar3) && (uVar3 < uVar5)) {
LAB_82a30228:
          uVar7 = *(undefined4 *)(param_2 + 0x30);
          uVar8 = *(undefined4 *)(param_2 + 0x2c);
          uVar5 = *(uint *)(param_2 + 0x28);
        }
      }
      else {
        if (uVar4 != 3) {
          fn_82A2D260((int)param_1,-0x3fffffce);
          uVar5 = iStack_6c - *(int *)((int)param_1 + 0x34);
          iVar1 = (((int)uVar5 >> 0xc) + (uint)((int)uVar5 < 0 && (uVar5 & 0xfff) != 0)) * 8 +
                  *(int *)((int)param_1 + 0x30);
          *(char *)(iVar1 + 4) = *(char *)(iVar1 + 4) + -1;
          return -0x3fffffce;
        }
        if ((uVar10 & 0xffffffff) == uVar3) goto LAB_82a30228;
      }
      *(char *)(iVar1 + 4) = *(char *)(iVar1 + 4) + -1;
    }
    if (uVar5 != *(uint *)(param_2 + 0x28)) {
      *(uint *)(param_2 + 0x28) = uVar5;
      *(undefined4 *)(param_2 + 0x2c) = uVar8;
      *(undefined4 *)(param_2 + 0x30) = uVar7;
    }
    if ((uVar6 & 0xffffffff) != 0) {
      uVar6 = uVar6 + *(uint *)((int)param_1 + 0xa8);
      if (((ulonglong)*(uint *)((int)param_1 + 0xa0) < (uVar6 & 0xffffffff)) &&
         (iVar1 = fn_82A2EC98(param_1,(int)uVar6 - *(uint *)((int)param_1 + 0xa0)), iVar1 < 0)) {
        return iVar1;
      }
    }
  }
  return 0;
}
