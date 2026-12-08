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

extern void fn_8265C9E0();
extern void fn_82B90110();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82B99548(void *param_1,int param_2,int param_3,float *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar9;
  float *pfVar10;
  
  uVar6 = *(int *)((int)param_1 + 0x40) + param_2;
  param_3 = *(int *)((int)param_1 + 0x4c) + param_3;
  if (*(int *)((int)param_1 + 0xf0) == 0) {
    iVar1 = *(int *)((int)param_1 + 0xdc) << 8;
    if (0xfffffff < (uint)(*(int *)((int)param_1 + 0xdc) << 4)) {
      iVar1 = -1;
    }
    fn_8265C9E0(iVar1);
    *(int *)((int)param_1 + 0xf0) = iVar1;
    if (iVar1 == 0) {
      return;
    }
  }
  if (((uVar6 & 0xfffffffc) != *(uint *)((int)param_1 + 0xe8)) ||
     (param_3 != *(int *)((int)param_1 + 0xec))) {
    uVar9 = *(uint *)((int)param_1 + 0xc4);
    *(uint *)((int)param_1 + 0xe8) = uVar6 & 0xfffffffc;
    *(int *)((int)param_1 + 0xec) = param_3;
    uVar8 = (ulonglong)*(uint *)((int)param_1 + 0xf0);
    lVar7 = (longlong)(int)(uVar6 >> 2) * (longlong)*(int *)((int)param_1 + 0x60) +
            (longlong)(int)(uVar9 >> 2) * (longlong)*(int *)((int)param_1 + 0x88) +
            (longlong)*(int *)((int)param_1 + 100) * (longlong)param_3 +
            (ulonglong)*(uint *)((int)param_1 + 0x20);
    if (uVar9 < *(uint *)((int)param_1 + 0xcc)) {
      do {
        (**(code **)((int)param_1 + 0x8c))(uVar8,lVar7);
        uVar9 = uVar9 + 4;
        uVar8 = uVar8 + 0x100;
        lVar7 = (ulonglong)*(uint *)((int)param_1 + 0x88) + lVar7;
      } while (uVar9 < *(uint *)((int)param_1 + 0xcc));
    }
  }
  iVar1 = *(int *)((int)param_1 + 200);
  uVar9 = *(int *)((int)param_1 + 0x3c) - *(int *)((int)param_1 + 0xc4);
  uVar4 = *(int *)((int)param_1 + 0x68) + uVar9;
  if (uVar9 < uVar4) {
    iVar5 = uVar4 - uVar9;
    do {
      iVar5 = iVar5 + -1;
      iVar3 = ((uVar9 & 0xfffffffc | uVar6 - iVar1 & 3) << 2 | uVar9 & 3) * 0x10;
      iVar2 = iVar3 + *(int *)((int)param_1 + 0xf0);
      *param_4 = *(float *)(iVar3 + *(int *)((int)param_1 + 0xf0));
      param_4[1] = *(float *)(iVar2 + 4);
      param_4[2] = *(float *)(iVar2 + 8);
      param_4[3] = *(float *)(iVar2 + 0xc);
      param_4 = param_4 + 4;
      uVar9 = uVar9 + 1;
    } while (iVar5 != 0);
  }
  pfVar10 = param_4;
  if ((*(int *)((int)param_1 + 0x18) != 0) &&
     (pfVar10 = param_4 + (*(uint *)((int)param_1 + 0x68) & 0xfffffff) * -4, pfVar10 < param_4)) {
    lVar7 = (ulonglong)((uint)((int)param_4 + (-1 - (int)pfVar10)) >> 4) + 1;
    do {
      if (((((float)(longlong)(int)(*pfVar10 * 31.0 + 0.5) * 0.032258064 ==
             *(float *)((int)param_1 + 0x24)) &&
           ((float)(longlong)(int)(pfVar10[1] * 63.0 + 0.5) * 0.015873017 ==
            *(float *)((int)param_1 + 0x28))) &&
          ((float)(longlong)(int)(pfVar10[2] * 31.0 + 0.5) * 0.032258064 ==
           *(float *)((int)param_1 + 0x2c))) &&
         ((float)(longlong)(int)(pfVar10[3] * *(float *)((int)param_1 + 0x80) + 0.5) *
          *(float *)((int)param_1 + 0x84) == *(float *)((int)param_1 + 0x30))) {
        pfVar10[1] = 0.0;
        pfVar10[3] = 0.0;
        pfVar10[2] = 0.0;
        *pfVar10 = 0.0;
      }
      lVar7 = lVar7 + -1;
      pfVar10 = pfVar10 + 4;
    } while (lVar7 != 0);
  }
  if (*(int *)((int)param_1 + 0x10) != 0) {
    fn_82B90110(param_1,pfVar10 + *(int *)((int)param_1 + 0x68) * -4);
  }
  return;
}
