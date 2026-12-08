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

extern int fn_82A3FF60();
extern unsigned short fn_82A49AC8();
extern void fn_82A4C958();
extern int fn_82A5ED20();
extern int fn_82A64020();
extern int fn_82A67AC8();
extern int memset();

/* WARNING: Inlined function: __savegprlr_23 */

ulonglong fn_82A4C9E0(int *param_1,undefined8 param_2,int *param_3,undefined8 param_4,int *param_5)

{
  float fVar1;
  short sVar2;
  ushort uVar3;
  short *psVar4;
  uint uVar5;
  ulonglong uVar6;
  ushort uVar8;
  int iVar7;
  longlong lVar9;
  uint uVar10;
  int iVar11;
  short sVar12;
  ulonglong uVar13;
  
  uVar13 = 0;
  uVar6 = fn_82A5ED20(param_1,1,param_3,1);
  if (-1 < (longlong)uVar6) {
    uVar13 = (ulonglong)*(ushort *)(*param_3 + 2);
    lVar9 = uVar13 * 0xc;
    if (0x3fffffff < uVar13 * 3) {
      lVar9 = -1;
    }
    lVar9 = fn_82A3FF60(0xffffffff83219d50,lVar9,0x2097000a,0);
    param_1[0xc] = (int)lVar9;
    uVar6 = -(ulonglong)(lVar9 == 0) & 0xffffffff8007000e;
  }
  psVar4 = (short *)*param_3;
  sVar2 = psVar4[7];
  uVar3 = psVar4[1];
  sVar12 = sVar2;
  if (*psVar4 == -2) {
    sVar12 = psVar4[9];
  }
  if ((int)uVar6 < 0) goto LAB_82a4ccf4;
  uVar10 = *(uint *)(psVar4 + 2);
  uVar5 = *(uint *)(*param_5 + 4);
  param_1[0x12] = (int)uVar13;
  param_1[0x13] = 0;
  param_1[0x10] = 0;
  param_1[0xd] = 0;
  fVar1 = (float)((double)uVar10 / (double)uVar5);
  param_1[0x16] = (int)fVar1;
  param_1[0xe] = (int)((float)param_1[0x19] * fVar1);
  memset(param_1[0xc],0,uVar13 * 0xc);
  if (((float)param_1[0x17] == 1.0) && ((float)param_1[0x18] == 1.0)) {
    (**(code **)(*param_1 + 0x2c))(param_1,param_5[1]);
  }
  uVar8 = fn_82A49AC8((void *)*param_3);
  uVar10 = (uint)uVar3;
  if (uVar8 == 1) {
    if (sVar2 == 0x20) {
      if (sVar12 == 0x20) {
        iVar7 = fn_82A67AC8(6,uVar10);
        param_1[0x14] = iVar7;
        iVar7 = fn_82A64020(6,param_1[0x12],param_1[0x12],7);
        iVar11 = 6;
      }
      else if (sVar12 == 0x18) {
        iVar7 = fn_82A67AC8(5,uVar10);
        param_1[0x14] = iVar7;
        iVar7 = fn_82A64020(5,param_1[0x12],param_1[0x12],7);
        iVar11 = 5;
      }
      else {
        iVar7 = fn_82A67AC8(3,uVar10);
        param_1[0x14] = iVar7;
        iVar7 = fn_82A64020(3,param_1[0x12],param_1[0x12],7);
        iVar11 = 3;
      }
      goto LAB_82a4ccc4;
    }
    if (sVar2 == 0x18) {
      if (sVar12 == 0x18) {
        iVar7 = fn_82A67AC8(4,uVar10);
        param_1[0x14] = iVar7;
        iVar7 = fn_82A64020(4,param_1[0x12],param_1[0x12],7);
        iVar11 = 4;
      }
      else {
        iVar7 = fn_82A67AC8(2,uVar10);
        param_1[0x14] = iVar7;
        iVar7 = fn_82A64020(2,param_1[0x12],param_1[0x12],7);
        iVar11 = 2;
      }
      goto LAB_82a4ccc4;
    }
    if (sVar2 == 0x10) {
      iVar7 = fn_82A67AC8(1,uVar10);
      param_1[0x14] = iVar7;
      iVar7 = fn_82A64020(1,param_1[0x12],param_1[0x12],7);
      iVar11 = 1;
      goto LAB_82a4ccc4;
    }
    iVar7 = fn_82A67AC8(0,uVar10);
    param_1[0x14] = iVar7;
    iVar7 = fn_82A64020(0,param_1[0x12],param_1[0x12],7);
    param_1[0xf] = 0;
  }
  else {
    iVar7 = fn_82A67AC8(7,uVar10);
    param_1[0x14] = iVar7;
    iVar7 = fn_82A64020(7,param_1[0x12],param_1[0x12],7);
    iVar11 = 7;
LAB_82a4ccc4:
    param_1[0xf] = iVar11;
  }
  param_1[0x15] = iVar7;
  if ((param_1[0x14] == 0) || (iVar7 == 0)) {
    uVar6 = 0xffffffff88970001;
  }
  if (-1 < (int)uVar6) {
    return uVar6;
  }
LAB_82a4ccf4:
  fn_82A4C958(param_1);
  return uVar6;
}
