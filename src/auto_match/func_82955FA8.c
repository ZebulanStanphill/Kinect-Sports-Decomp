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

extern int fn_8294B7A8();
extern unsigned __int64 fn_829632F0();
extern void fn_829639F0();
extern int fn_829646C8();
extern int fn_82964868();
extern void fn_82BA02A8();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_15 */

ulonglong fn_82955FA8(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  int iVar9;
  int iVar10;
  ulonglong uVar8;
  uint uVar11;
  longlong lVar12;
  int *piVar13;
  byte *pbVar14;
  byte *pbVar15;
  int iVar16;
  ulonglong uVar17;
  undefined4 *puVar18;
  longlong lVar19;
  byte *pbVar20;
  uint uVar21;
  int *piVar22;
  int aiStack_d0 [4];
  int aiStack_c0 [4];
  byte abStack_b0 [8];
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  
  uVar7 = fn_8294B7A8();
  if (-1 < (int)uVar7) {
    uVar1 = param_1[3];
    uVar7 = (ulonglong)uVar1;
    uVar17 = 0;
    if (uVar7 != 0) {
      iVar16 = 0;
      do {
        puVar3 = *(uint **)(iVar16 + param_1[6]);
        uVar2 = *puVar3;
        if ((uVar2 & 0xfff00000) != 0) {
          uVar6 = uVar2 & 0xfffff;
          lVar19 = 0;
          iVar9 = (**(code **)(*param_1 + 0x20))(param_1,puVar3,aiStack_d0);
          if (iVar9 != 0) {
            puVar18 = (undefined4 *)((int)&uStack_a8 + 4);
            do {
              if ((*puVar3 & 0xfff00000) == 0x74100000) break;
              if ((ulonglong)(uint)param_1[0x54] <= (uVar17 & 0xffffffff)) {
                aiStack_c0[2] = -1;
                aiStack_c0[3] = -1;
                uStack_a8 = 0xffffffffffffffff;
              }
              uVar21 = -(uint)(uVar6 == 1) & 3;
              pbVar20 = (byte *)(aiStack_d0[0] * uVar6 * 4 + puVar3[2]);
              iVar9 = (uVar2 & 0xfffff) * 4;
              lVar12 = 0;
              if ((uVar2 & 0xfffff) != 0) {
                pbVar15 = pbVar20;
                pbVar14 = abStack_b0 + uVar21 * 4;
                do {
                  lVar12 = (ulonglong)*pbVar15 - (ulonglong)*pbVar14;
                  if (lVar12 != 0) break;
                  pbVar15 = pbVar15 + 1;
                  pbVar14 = pbVar14 + 1;
                } while (pbVar15 != pbVar20 + iVar9);
              }
              if (((int)lVar12 != 0) ||
                 ((puVar3[3] != 0 &&
                  (*(int *)(*(int *)(*(int *)puVar3[4] * 4 + param_1[5]) + 0x14) != -1)))) {
                iVar10 = fn_829646C8((int)param_1,uVar6 | 0x10000000,-1,-1);
                if (iVar10 == -1) {
                  return 0xffffffff8007000e;
                }
                iVar10 = *(int *)(iVar10 * 4 + param_1[6]);
                uVar8 = fn_829632F0(iVar10,(uint)puVar3);
                if ((int)uVar8 < 0) {
                  return uVar8;
                }
                piVar22 = aiStack_c0 + uVar21;
                uVar8 = (**(code **)(*param_1 + 0x154))
                                  (param_1,uVar17,piVar22,uVar6,auStack_a0,lVar19);
                if ((int)uVar8 < 0) {
                  return uVar8;
                }
                iVar4 = *(int *)(*piVar22 * 4 + param_1[5]);
                piVar13 = piVar22;
                for (uVar11 = uVar21; uVar11 < uVar21 + uVar6; uVar11 = uVar11 + 1) {
                  iVar5 = *(int *)(*piVar13 * 4 + param_1[5]);
                  if (puVar3[3] != 0) {
                    *(undefined4 *)(iVar5 + 0x14) =
                         *(undefined4 *)(*(int *)(*(int *)puVar3[4] * 4 + param_1[5]) + 0x14);
                    *(undefined4 *)(iVar5 + 0x18) =
                         *(undefined4 *)(*(int *)(*(int *)puVar3[4] * 4 + param_1[5]) + 0x18);
                  }
                  piVar13 = piVar13 + 1;
                }
                lVar19 = lVar19 + 1;
                puVar18 = puVar18 + 1;
                *puVar18 = *(undefined4 *)(iVar4 + 0xc);
                memcpy(*(undefined4 *)(iVar10 + 0x10),piVar22,iVar9);
                memcpy(*(undefined4 *)(iVar10 + 8),pbVar20,iVar9);
                memcpy(abStack_b0 + uVar21 * 4,pbVar20,iVar9);
              }
              memcpy(pbVar20,aiStack_c0 + uVar21,iVar9);
              iVar9 = (**(code **)(*param_1 + 0x20))(param_1,puVar3,aiStack_d0);
            } while (iVar9 != 0);
          }
          iVar9 = fn_82964868((int)param_1,(int)puVar3);
          if (iVar9 == -1) {
            return 0xffffffff8007000e;
          }
          fn_82BA02A8();
          fn_829639F0((uint)puVar3);
          *(undefined4 *)(iVar16 + param_1[6]) = 0;
        }
        uVar17 = uVar17 + 1;
        iVar16 = iVar16 + 4;
      } while ((uVar17 & 0xffffffff) < uVar7);
    }
    if (uVar7 < (uint)param_1[3]) {
      iVar16 = uVar1 << 2;
      iVar9 = 0;
      do {
        uVar7 = uVar7 + 1;
        puVar18 = (undefined4 *)(iVar16 + param_1[6]);
        iVar16 = iVar16 + 4;
        *(undefined4 *)(iVar9 + param_1[6]) = *puVar18;
        iVar9 = iVar9 + 4;
      } while ((uVar7 & 0xffffffff) < (ulonglong)(uint)param_1[3]);
    }
    uVar7 = 0;
    param_1[3] = param_1[3] - uVar1;
  }
  return uVar7;
}
