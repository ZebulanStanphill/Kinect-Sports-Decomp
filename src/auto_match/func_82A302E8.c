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

extern void fn_82A2CA20();
extern void fn_82A2D260();
extern int fn_82A2DB28();
extern int fn_82A2DDC0();
extern int fn_82A2E158();
extern int fn_82A2E1D0();
extern int fn_82A2E6A8();
extern int fn_82A2F1D0();
extern int fn_82A2F770();

/* WARNING: Inlined function: __savegprlr_19 */

int fn_82A302E8(void *param_1,int param_2,ulonglong param_3,int param_4,uint *param_5,int *param_6,
               int *param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  int iVar12;
  uint uStack_a0;
  uint auStack_9c [3];
  undefined1 auStack_90 [32];
  
  param_3 = param_3 & 0xfffff000;
  uVar9 = *(uint *)(param_2 + 0x28);
  uVar11 = (ulonglong)uVar9;
  uVar1 = *(uint *)(param_2 + 0x2c);
  uVar2 = *(uint *)(param_2 + 0x30);
  iVar7 = fn_82A2E6A8(param_1,param_2,param_3,&uStack_a0,auStack_9c,0);
  uVar6 = uStack_a0;
  if ((-1 < iVar7) && (iVar7 = fn_82A2DDC0(param_1,uStack_a0,0,0,param_7), -1 < iVar7)) {
    iVar3 = *param_7;
    iVar12 = (uStack_a0 % 0xaa) * 0x18 + iVar3;
    uVar4 = *(uint *)(iVar12 + 0x14);
    uVar5 = uVar4 >> 0x1e;
    if (param_3 == *(uint *)(param_2 + 0x1c)) {
      if ((uVar5 == 2) || (uVar5 == 3)) {
        iVar7 = fn_82A2DB28(param_1,uStack_a0,0,param_6,auStack_9c);
        if (-1 < iVar7) {
          *(uint *)(iVar12 + 0x14) = *(uint *)(iVar12 + 0x14) | 0xc0000000;
          *param_5 = uStack_a0;
          return 0;
        }
      }
      else {
        fn_82A2D260((int)param_1,-0x3fffffce);
        iVar7 = -0x3fffffce;
      }
    }
    else {
      if (uVar5 != 3) {
        uVar10 = iVar3 - *(int *)((int)param_1 + 0x34);
        iVar7 = (((int)uVar10 >> 0xc) + (uint)((int)uVar10 < 0 && (uVar10 & 0xfff) != 0)) * 8 +
                *(int *)((int)param_1 + 0x30);
        *(char *)(iVar7 + 4) = *(char *)(iVar7 + 4) + -1;
        if (uVar5 != 2) {
          fn_82A2D260((int)param_1,-0x3fffffce);
          return -0x3fffffce;
        }
        uVar8 = 0xffffffffffffffff;
        uStack_a0 = 0xffffffff;
        if (param_3 != 0) {
          uVar8 = param_3 - 0x1000;
          if (((uVar8 & 0xffffffff) < uVar11) ||
             ((uVar1 + uVar11 & 0xffffffff) <= (uVar8 & 0xffffffff))) {
            iVar7 = fn_82A2E6A8(param_1,param_2,uVar8,&uStack_a0,auStack_9c,0);
            if (iVar7 < 0) {
              return iVar7;
            }
            uVar8 = (ulonglong)uStack_a0;
          }
          else {
            uVar8 = ((uVar8 - uVar11 & 0xffffffff) >> 0xc) + (ulonglong)uVar2;
          }
        }
        iVar7 = fn_82A2F1D0(param_1,1,*(byte *)(param_2 + 0x35) >> 1 & 2,uVar8,uVar4 & 0xffffff,
                            auStack_9c,0);
        if (iVar7 < 0) {
          return iVar7;
        }
        uVar8 = (ulonglong)auStack_9c[0];
        if (*(uint *)(param_2 + 0x20) == uVar6) {
          *(uint *)(param_2 + 0x20) = auStack_9c[0];
        }
        if (*(uint *)(param_2 + 0x24) == uVar6) {
          *(uint *)(param_2 + 0x24) = auStack_9c[0];
        }
        if (((uVar1 + uVar11 & 0xffffffff) == param_3) &&
           (((ulonglong)(uVar1 >> 0xc) + (ulonglong)uVar2 & 0xffffffff) == uVar8)) {
          iVar7 = uVar1 + 0x1000;
          *(uint *)(param_2 + 0x28) = uVar9;
          *(uint *)(param_2 + 0x30) = uVar2;
        }
        else {
          iVar7 = 0x1000;
          *(uint *)(param_2 + 0x28) = (uint)param_3;
          *(uint *)(param_2 + 0x30) = auStack_9c[0];
        }
        *(int *)(param_2 + 0x2c) = iVar7;
        if ((*(byte *)(param_2 + 0x35) & 4) == 0) {
          *(byte *)(param_2 + 0x35) = *(byte *)(param_2 + 0x35) | 0x10;
        }
        else {
          *(int *)((int)param_1 + 0xa8) = *(int *)((int)param_1 + 0xa8) + -1;
        }
        iVar7 = fn_82A2F770(param_1,uVar6,0,auStack_90);
        if (iVar7 < 0) {
          return iVar7;
        }
        if (param_4 == 0) {
          iVar7 = fn_82A2E1D0(param_1,uVar8,uVar6,auStack_90,param_6);
        }
        else {
          iVar7 = fn_82A2DB28(param_1,auStack_9c[0],0,param_6,auStack_9c);
        }
        if (-1 < iVar7) {
          if ((param_4 == 0) && ((*(byte *)(param_2 + 0x35) & 4) != 0)) {
            fn_82A2CA20(param_1,(uint)param_3,(void *)*param_6);
          }
          iVar7 = fn_82A2DDC0(param_1,uVar8,0,0,param_7);
          if (iVar7 < 0) {
            uVar9 = *param_6 - *(int *)((int)param_1 + 0x34);
            iVar3 = (((int)uVar9 >> 0xc) + (uint)((int)uVar9 < 0 && (uVar9 & 0xfff) != 0)) * 8 +
                    *(int *)((int)param_1 + 0x30);
            *(char *)(iVar3 + 4) = *(char *)(iVar3 + 4) + -1;
          }
        }
        *param_5 = auStack_9c[0];
        return iVar7;
      }
      if (param_4 == 0) {
        iVar7 = fn_82A2E158((int)param_1,uStack_a0,iVar12,(int)param_6);
      }
      else {
        iVar7 = fn_82A2DB28(param_1,uStack_a0,0,param_6,auStack_9c);
      }
      if (-1 < iVar7) {
        *param_5 = uStack_a0;
        return 0;
      }
    }
    uVar9 = iVar3 - *(int *)((int)param_1 + 0x34);
    iVar3 = (((int)uVar9 >> 0xc) + (uint)((int)uVar9 < 0 && (uVar9 & 0xfff) != 0)) * 8 +
            *(int *)((int)param_1 + 0x30);
    *(char *)(iVar3 + 4) = *(char *)(iVar3 + 4) + -1;
  }
  return iVar7;
}
