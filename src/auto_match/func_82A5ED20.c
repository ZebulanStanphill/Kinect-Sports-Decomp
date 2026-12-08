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

extern unsigned int DAT_8315f708;
extern void fn_8265C940();
extern void fn_8265C990();
extern unsigned int fn_82A5DAC0();
extern int fn_82A5E850();
extern int fn_82A64020();

/* WARNING: Inlined function: __savegprlr_21 */

longlong fn_82A5ED20(int param_1,ulonglong param_2,int *param_3,undefined8 param_4,int *param_5)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  short *psVar4;
  float *pfVar5;
  ulonglong uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  longlong lVar12;
  short sVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  
  if ((param_2 & 0xffffffff) != 0) {
    piVar15 = param_5;
    do {
      if ((*(uint *)(*(int *)(param_1 + 4) + 0x418) & 2) != 0) {
        fn_82A5DAC0(*(void **)(((int)param_3 - (int)param_5) + (int)piVar15));
        fn_82A5DAC0((void *)*piVar15);
      }
      param_2 = param_2 - 1;
      piVar15 = piVar15 + 2;
    } while (param_2 != 0);
  }
  lVar12 = 0;
  if ((*(uint *)(*(int *)(param_1 + 4) + 0x418) & 2) == 2) {
    uVar1 = *(ushort *)(*param_3 + 2);
    uVar14 = (uint)uVar1;
    uVar2 = *(ushort *)(*param_5 + 2);
    uVar6 = (longlong)(int)(uint)uVar2 * (longlong)(int)(uint)uVar1 * 4 & 0xfffffffc;
    fn_8265C940((int)uVar6,0x20970000);
    *(int *)(param_1 + 0xc) = (int)uVar6;
    if (uVar6 == 0) {
      lVar12 = -0x7ff8fff2;
    }
    else {
      psVar4 = (short *)*param_3;
      iVar7 = 0;
      sVar3 = psVar4[7];
      sVar13 = sVar3;
      if (*psVar4 == -2) {
        iVar7 = *(int *)(psVar4 + 10);
        sVar13 = psVar4[9];
      }
      iVar10 = 0;
      if (*(short *)*param_5 == -2) {
        iVar10 = *(int *)((short *)*param_5 + 10);
      }
      if (((iVar7 == 0) && (iVar7 = 0, uVar14 != 0)) && (uVar14 < 9)) {
        iVar7 = *(int *)(&DAT_8315f708 + (uint)uVar1 * 4);
      }
      if (((iVar10 == 0) && (iVar10 = 0, uVar2 != 0)) && (uVar2 < 9)) {
        iVar10 = *(int *)(&DAT_8315f708 + (uint)uVar2 * 4);
      }
      lVar12 = fn_82A5E850(uVar14,uVar2,iVar7,iVar10);
      if (-1 < lVar12) {
        uVar16 = 4;
        *(undefined4 *)(param_1 + 0x14) = 0;
        if ((uint)uVar1 == (uint)uVar2) {
          uVar16 = 7;
          uVar8 = 0;
          if (uVar2 != 0) {
            iVar7 = 0;
            do {
              uVar9 = 0;
              if (uVar14 != 0) {
                pfVar5 = *(float **)(param_1 + 0xc);
                uVar17 = uVar14;
                do {
                  if (uVar9 == uVar8) {
                    if (pfVar5[iVar7 + uVar9] != *pfVar5) {
                      uVar16 = uVar16 & 0xfffffffe;
                    }
                  }
                  else if (pfVar5[iVar7 + uVar9] != 0.0) {
                    uVar16 = uVar16 & 0xfffffffc;
                  }
                  uVar9 = uVar9 + 1;
                  uVar17 = uVar17 - 1;
                } while (uVar17 != 0);
              }
              uVar8 = uVar8 + 1;
              iVar7 = iVar7 + uVar14;
            } while (uVar8 < uVar2);
          }
        }
        if ((uVar16 & 1) != 0) {
          fn_8265C990(*(int *)(param_1 + 0xc),0x20970000);
          *(undefined4 *)(param_1 + 0xc) = 0;
          *(undefined4 *)(param_1 + 0x14) = 1;
        }
        uVar14 = fn_82A5DAC0((void *)*param_3);
        uVar8 = (uint)uVar1;
        uVar9 = (uint)uVar2;
        if ((uVar14 & 0xffff) == 1) {
          if (sVar3 == 0x20) {
            if (sVar13 == 0x20) {
              iVar7 = fn_82A64020(6,uVar8,uVar9,uVar16);
              uVar11 = 6;
            }
            else if (sVar13 == 0x18) {
              iVar7 = fn_82A64020(5,uVar8,uVar9,uVar16);
              uVar11 = 5;
            }
            else {
              iVar7 = fn_82A64020(3,uVar8,uVar9,uVar16);
              uVar11 = 3;
            }
          }
          else {
            if (sVar3 != 0x18) {
              if (sVar3 == 0x10) {
                iVar7 = fn_82A64020(1,uVar8,uVar9,uVar16);
                *(int *)(param_1 + 8) = iVar7;
                *(undefined4 *)(param_1 + 0x10) = 1;
              }
              else {
                iVar7 = fn_82A64020(0,uVar8,uVar9,uVar16);
                *(int *)(param_1 + 8) = iVar7;
                *(undefined4 *)(param_1 + 0x10) = 0;
              }
              goto LAB_82a5edfc;
            }
            if (sVar13 == 0x18) {
              iVar7 = fn_82A64020(4,uVar8,uVar9,uVar16);
              uVar11 = 4;
            }
            else {
              iVar7 = fn_82A64020(2,uVar8,uVar9,uVar16);
              uVar11 = 2;
            }
          }
        }
        else {
          iVar7 = fn_82A64020(7,uVar8,uVar9,uVar16);
          uVar11 = 7;
        }
        *(int *)(param_1 + 8) = iVar7;
        *(undefined4 *)(param_1 + 0x10) = uVar11;
        goto LAB_82a5edfc;
      }
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      fn_8265C990(*(int *)(param_1 + 0xc),0x20970000);
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x10) = 7;
    if ((int)lVar12 < 0) {
      return lVar12;
    }
  }
LAB_82a5edfc:
  *(undefined4 *)(param_1 + 0x18) = 1;
  return lVar12;
}
