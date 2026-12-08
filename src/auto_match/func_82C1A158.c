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

/* WARNING: Inlined function: __savegprlr_26 */

undefined8 fn_82C1A158(int param_1,undefined8 param_2,int param_3)

{
  float fVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar3 = *(int *)(param_3 + 0x38);
  iVar8 = 0;
  if (0 < *(short *)(param_3 + 0x76)) {
    iVar8 = *(int *)(param_1 + 0x10c) + -1;
    iVar9 = (int)*(short *)(param_3 + 0x76) >>
            ((int)(short)*(undefined4 *)(param_1 + 0x1c8) & 0x3fU);
    if (iVar8 <= iVar9) {
      iVar9 = iVar8;
    }
    uVar5 = (**(code **)(param_1 + 0x1e4))(param_2,param_3);
    if ((int)uVar5 < 0) goto LAB_82c1a300;
    sVar6 = *(short *)(param_1 + 0xca) + (short)*(undefined4 *)(param_1 + 0x10) + 1;
    iVar7 = (int)sVar6;
    *(short *)(param_1 + 0xca) = sVar6;
    sVar2 = sVar6;
    while (sVar2 < iVar9) {
      iVar4 = *(int *)(param_1 + 0x14);
      while( true ) {
        fVar1 = (float)(longlong)iVar4;
        if (*(int *)(param_1 + 0x18) != 0) {
          fVar1 = -fVar1;
        }
        *(float *)(iVar7 * 4 + iVar3) = fVar1;
        uVar5 = (**(code **)(param_1 + 0x1e4))(param_2,param_3);
        if ((int)uVar5 < 0) goto LAB_82c1a300;
        sVar6 = *(short *)(param_1 + 0xca) + (short)*(undefined4 *)(param_1 + 0x10) + 1;
        iVar7 = (int)sVar6;
        *(short *)(param_1 + 0xca) = sVar6;
        if (iVar9 <= sVar6) break;
        iVar4 = *(int *)(param_1 + 0x14);
      }
      sVar2 = *(short *)(param_1 + 0xca);
    }
    while (sVar6 < iVar8) {
      do {
        uVar5 = (**(code **)(param_1 + 0x1e4))(param_2,param_3);
        if ((int)uVar5 < 0) goto LAB_82c1a300;
        sVar6 = *(short *)(param_1 + 0xca) + (short)*(undefined4 *)(param_1 + 0x10) + 1;
        *(short *)(param_1 + 0xca) = sVar6;
      } while (sVar6 < iVar8);
    }
    if ((int)*(short *)(param_1 + 0xca) <= *(int *)(param_1 + 0x10c)) goto LAB_82c1a300;
  }
  uVar5 = 0xffffffff80040002;
LAB_82c1a300:
  if (*(short *)(param_1 + 0xca) == iVar8) {
    *(short *)(param_3 + 0x1ea) = (short)iVar8 + 1;
  }
  else {
    *(short *)(param_3 + 0x1ea) =
         *(short *)(param_1 + 0xca) - (short)*(undefined4 *)(param_1 + 0x10);
  }
  return uVar5;
}
