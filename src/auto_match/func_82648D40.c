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

extern void fn_8264D6C0();
extern void fn_8265C990();

/* WARNING: Inlined function: __savegprlr_25 */

longlong fn_82648D40(int *param_1)

{
  int iVar1;
  int *piVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  
  iVar1 = *param_1;
  lVar3 = (ulonglong)(uint)param_1[3] - 1;
  param_1[3] = (int)lVar3;
  if (lVar3 == 0) {
    if (param_1[1] == 9) {
      uVar9 = 0;
      if (param_1[0x26] != 0) {
        piVar10 = param_1 + 0x16;
        do {
          iVar8 = *piVar10;
          iVar4 = piVar10[-0xf] - *(int *)(iVar8 + 8);
          uVar7 = iVar4 >> 2;
          uVar5 = (iVar4 >> 6) + (uint)((int)uVar7 < 0 && (uVar7 & 0xf) != 0);
          uVar7 = uVar5 >> 3;
          *(byte *)(iVar8 + uVar7) = *(byte *)(iVar8 + uVar7) & ~(byte)(1 << (uVar5 & 7));
          if (((*(int *)*piVar10 == 0) && (iVar8 = *piVar10, *(int *)(iVar8 + 4) == 0)) &&
             (iVar4 = iVar1 + 0x5510, iVar1 + 0x5510 != iVar8)) {
            while (iVar11 = iVar4, *(int *)(iVar11 + 0xc) != 0) {
              iVar4 = *(int *)(iVar11 + 0xc);
              if (iVar4 == iVar8) {
                iVar6 = ((*(uint *)(iVar4 + 8) >> 0x14) + 0x200 & 0x1000) +
                        (*(uint *)(iVar4 + 8) & 0x1fffffff);
                fn_8264D6C0(iVar6 + 0xc0000000,iVar6 + 0xc0001000);
                fn_8265C990(*(int *)(iVar4 + 8),-0x4e800000);
                *(undefined4 *)(iVar11 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
                fn_8265C990(iVar4,0x24800000);
                iVar4 = iVar11;
              }
            }
          }
          uVar9 = uVar9 + 1;
          piVar10 = piVar10 + 1;
        } while (uVar9 < (uint)param_1[0x26]);
      }
    }
    else if (param_1[1] == 10) {
      if (param_1[7] != 0) {
        iVar8 = param_1[0x16];
        iVar4 = param_1[7] - *(int *)(iVar8 + 8);
        uVar9 = iVar4 >> 2;
        uVar7 = (iVar4 >> 6) + (uint)((int)uVar9 < 0 && (uVar9 & 0xf) != 0);
        uVar9 = uVar7 >> 3;
        *(byte *)(iVar8 + uVar9) = *(byte *)(iVar8 + uVar9) & ~(byte)(1 << (uVar7 & 7));
      }
      piVar10 = (int *)param_1[0x16];
      if (((*piVar10 == 0) && (piVar10[1] == 0)) &&
         (piVar2 = (int *)(iVar1 + 0x5510), (int *)(iVar1 + 0x5510) != piVar10)) {
        while (piVar12 = piVar2, piVar12[3] != 0) {
          piVar2 = (int *)piVar12[3];
          if (piVar2 == piVar10) {
            iVar8 = (((uint)piVar2[2] >> 0x14) + 0x200 & 0x1000) + (piVar2[2] & 0x1fffffffU);
            fn_8264D6C0(iVar8 + 0xc0000000,iVar8 + 0xc0001000);
            fn_8265C990(piVar2[2],-0x4e800000);
            piVar12[3] = piVar2[3];
            fn_8265C990((int)piVar2,0x24800000);
            piVar2 = piVar12;
          }
        }
      }
      if ((param_1[4] & 0xff000000U) == 0x2000000) {
        *(byte *)(iVar1 + 0x2abf) = *(byte *)(iVar1 + 0x2abf) & 0x7f;
      }
    }
    param_1[2] = 0x78787878;
    fn_8265C990((int)param_1,0x24800000);
    lVar3 = 0;
  }
  return lVar3;
}
