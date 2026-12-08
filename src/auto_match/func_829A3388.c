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

extern void fn_8265C940();
extern void fn_8265C990();
extern int fn_82975B00();
extern int fn_8299A778();
extern int fn_8299AA08();
extern int memset();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

longlong fn_829A3388(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  bool bVar7;
  byte bVar8;
  longlong lVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar13;
  undefined8 uVar12;
  uint uVar15;
  undefined8 uVar14;
  int iVar16;
  uint uVar17;
  uint uVar18;
  undefined4 *puVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  uint auStack_100 [4];
  uint auStack_f0 [8];
  int aiStack_d0 [8];
  int aiStack_b0 [6];
  
  aiStack_b0[0] = 0;
  aiStack_b0[1] = 0;
  auStack_f0[0] = 0;
  auStack_f0[1] = 0;
  aiStack_d0[2] = 0;
  aiStack_d0[3] = 0;
  aiStack_b0[2] = 0;
  aiStack_b0[3] = 0;
  uVar20 = 0;
  auStack_f0[2] = 0;
  auStack_f0[3] = 0;
  bVar8 = 1;
  bVar7 = true;
  aiStack_d0[4] = 0;
  aiStack_d0[5] = 0;
  aiStack_b0[4] = 0;
  aiStack_b0[5] = 0;
  auStack_f0[4] = 0;
  auStack_f0[5] = 0;
  uVar21 = 0;
  auStack_100[0] = 0;
  memset(param_1 + 0x410,0xff,0x18);
  memset(param_1 + 0x428,0xff,0x18);
  uVar22 = 0;
  uVar24 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar23 = 0;
    do {
      puVar5 = *(uint **)(*(int *)(param_1 + 0x18) + iVar23);
      uVar25 = *puVar5;
      puVar5[9] = 0;
      uVar18 = uVar25 & 0xfff00000;
      if (((((uVar18 == 0x60000000) || (uVar18 == 0x60500000)) || (uVar18 == 0x60a00000)) ||
          ((uVar18 == 0x60f00000 || (uVar18 == 0x72e00000)))) || (uVar18 == 0x60700000)) {
LAB_829a35a0:
        if (uVar18 == 0x11000000) {
LAB_829a35a8:
          iVar2 = *(int *)(*(int *)puVar5[2] * 4 + *(int *)(param_1 + 0x14));
        }
        else {
          iVar2 = *(int *)(*(int *)((uVar25 & 0xfffff) * 4 + puVar5[2]) * 4 +
                          *(int *)(param_1 + 0x14));
        }
        if ((*(int *)(iVar2 + 4) == *(int *)(param_1 + 0x80)) && (*(int *)(iVar2 + 0x3c) == 0)) {
          if (*(char *)(iVar2 + 0x6f) != '\x03') {
            uVar11 = *(undefined4 *)(iVar2 + 0x60);
            uVar12 = 0x11a1;
            uVar14 = 0xffffffff82051970;
            goto LAB_829a36d4;
          }
          if (aiStack_d0[*(byte *)(iVar2 + 0x6e)] != 0) {
            bVar8 = *(short *)(param_1 + 0xca) == 0x104 & bVar8;
          }
          aiStack_d0[*(byte *)(iVar2 + 0x6e)] = 1;
        }
        else {
          bVar8 = 0;
        }
      }
      else {
        if (uVar18 == 0x11000000) goto LAB_829a35a8;
        if ((uVar18 == 0x72c00000) || (uVar18 == 0x72d00000)) goto LAB_829a35a0;
        uVar18 = uVar25 & 0xfffff;
        if ((uVar18 != 0) && (uVar25 != 0)) {
          uVar25 = puVar5[1];
          uVar13 = 0;
          if (uVar25 != 0) {
            iVar2 = *(int *)(param_1 + 0x80);
            iVar10 = 0;
            uVar3 = puVar5[2];
            iVar4 = *(int *)(param_1 + 0x14);
            do {
              iVar16 = *(int *)(*(int *)(uVar3 + iVar10) * 4 + iVar4);
              if ((*(int *)(iVar16 + 4) == iVar2) &&
                 (bVar1 = *(byte *)(iVar16 + 0x6e), *(char *)(iVar16 + 0x6f) == '\x03')) {
                if ((aiStack_d0[bVar1] != 0) && (*(short *)(param_1 + 0xca) != 0x104)) {
                  bVar8 = auStack_f0[bVar1] != 0 & bVar8;
                }
                aiStack_d0[bVar1] = 1;
                aiStack_b0[bVar1] = 1;
                iVar16 = iVar10;
                uVar15 = uVar13;
                if (uVar13 < uVar13 + uVar18) {
                  do {
                    uVar17 = *(int *)(*(int *)(*(int *)(uVar3 + iVar16) * 4 + iVar4) + 0x10) + 1;
                    if (auStack_f0[bVar1] < uVar17) {
                      auStack_f0[bVar1] = uVar17;
                    }
                    uVar15 = uVar15 + 1;
                    iVar16 = iVar16 + 4;
                  } while (uVar15 < uVar13 + uVar18);
                  uVar20 = (ulonglong)auStack_100[0];
                }
              }
              uVar13 = uVar13 + uVar18;
              iVar10 = uVar18 * 4 + iVar10;
            } while (uVar13 < uVar25);
          }
          uVar22 = uVar22 + 1;
        }
      }
      uVar24 = uVar24 + 1;
      iVar23 = iVar23 + 4;
    } while (uVar24 < *(uint *)(param_1 + 0xc));
    bVar7 = (bool)(uVar22 < 0x11 & bVar8);
  }
  uVar24 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    iVar23 = 0;
    do {
      uVar24 = uVar24 + 1;
      piVar6 = (int *)(*(int *)(param_1 + 0x14) + iVar23);
      iVar23 = iVar23 + 4;
      *(undefined4 *)(*piVar6 + 0x40) = 0;
    } while (uVar24 < *(uint *)(param_1 + 8));
  }
  uVar11 = *(undefined4 *)(param_1 + 0xc);
  uVar22 = 0x800;
  if (bVar7) {
    *(undefined4 *)(param_1 + 0x230) = 0;
    fn_8265C940(0x800,0x24810000);
    *(int *)(param_1 + 0x234) = (int)uVar22;
    if ((uVar22 & 0xffffffff) == 0) {
      return -0x7ff8fff2;
    }
    memset();
    lVar9 = fn_8299AA08(param_1,*(undefined4 *)(param_1 + 0x234),param_1 + 0x228,
                        *(undefined4 *)(param_1 + 0x18),uVar11,0,0);
    if ((int)lVar9 < 0) {
      return lVar9;
    }
  }
  else {
    fn_8265C940(0x800,0x24810000);
    *(int *)(param_1 + 0x230) = (int)uVar22;
    if ((uVar22 & 0xffffffff) == 0) {
      return -0x7ff8fff2;
    }
    uVar20 = 0x800;
    fn_8265C940(0x800,0x24810000);
    *(int *)(param_1 + 0x234) = (int)uVar20;
    if ((uVar20 & 0xffffffff) == 0) {
      return -0x7ff8fff2;
    }
    uVar20 = 0x800;
    fn_8265C940(0x800,0x24810000);
    if (uVar20 == 0) {
      return -0x7ff8fff2;
    }
    uVar21 = 0x800;
    fn_8265C940(0x800,0x24810000);
    memset(*(undefined4 *)(param_1 + 0x230),0,0x800);
    memset(*(undefined4 *)(param_1 + 0x234),0,0x800);
    memset(uVar20,0,0x800);
    memset(uVar21,0,0x800);
    auStack_100[0] = 0;
    *(undefined4 *)(param_1 + 0x224) = 0;
    uVar24 = 0;
    *(undefined4 *)(param_1 + 0x228) = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      uVar25 = 0;
      do {
        if (0x7ff < uVar25) {
          uVar12 = 0x11a2;
          uVar14 = 0xffffffff82051180;
          uVar11 = 0;
LAB_829a36d4:
          fn_82975B00(param_1,uVar11,uVar12,uVar14);
          return -0x7fffbffb;
        }
        puVar5 = *(uint **)(*(int *)(param_1 + 0x18) + uVar25);
        uVar18 = *puVar5 & 0xfff00000;
        if (((((uVar18 == 0x60000000) || (uVar18 == 0x60500000)) || (uVar18 == 0x60a00000)) ||
            (((uVar18 == 0x72e00000 || (uVar18 == 0x60700000)) ||
             ((uVar18 == 0x60f00000 || ((uVar18 == 0x11000000 || (uVar18 == 0x72d00000)))))))) ||
           (uVar18 == 0x72c00000)) {
          uVar18 = -(uint)(uVar18 != 0x11000000) & *puVar5 & 0xfffff;
          iVar2 = uVar18 * 4;
          iVar23 = *(int *)(*(int *)(iVar2 + puVar5[2]) * 4 + *(int *)(param_1 + 0x14));
          if ((*(int *)(iVar23 + 4) == *(int *)(param_1 + 0x88)) || (*(int *)(iVar23 + 0x3c) != 0))
          {
            lVar9 = fn_8299A778(param_1,iVar2 + puVar5[2],puVar5[1] - uVar18,uVar20,auStack_100);
            if (lVar9 < 0) goto LAB_829a3a20;
          }
          else if (*(int *)(iVar23 + 4) == *(int *)(param_1 + 0x80)) {
            if (*(char *)(iVar23 + 0x6f) == '\x03') {
              if ((aiStack_b0[*(byte *)(iVar23 + 0x6e)] == 0) ||
                 (*(short *)(param_1 + 0xca) == 0x104)) goto LAB_829a3914;
              uVar12 = 0x11a8;
              uVar14 = 0xffffffff82051920;
            }
            else {
              uVar12 = 0x11a1;
              uVar14 = 0xffffffff82050f88;
            }
            fn_82975B00(param_1,0,uVar12,uVar14);
            lVar9 = -0x7fffbffb;
            goto LAB_829a3a20;
          }
        }
LAB_829a3914:
        uVar24 = uVar24 + 1;
        uVar25 = uVar25 + 4;
      } while (uVar24 < *(uint *)(param_1 + 0xc));
    }
    uVar24 = 0;
    if (auStack_100[0] != 0) {
      uVar22 = uVar20;
      do {
        puVar19 = (undefined4 *)uVar22;
        uVar24 = uVar24 + 1;
        *(undefined4 *)(((int)uVar21 - (int)uVar20) + (int)puVar19) = *puVar19;
        *puVar19 = 0;
        uVar22 = uVar22 + 4;
      } while (uVar24 < auStack_100[0]);
    }
    lVar9 = fn_8299AA08(param_1,*(undefined4 *)(param_1 + 0x234),param_1 + 0x228,
                        *(undefined4 *)(param_1 + 0x18),uVar11,0,0);
    if (lVar9 < 0) goto LAB_829a3a20;
    uVar25 = 0;
    uVar24 = 0;
    if (auStack_100[0] != 0) {
      lVar9 = uVar21 - 4;
      do {
        lVar9 = lVar9 + 4;
        uVar25 = uVar25 + 1;
        *(undefined4 *)(*(int *)lVar9 + 0x24) = 0;
        uVar24 = auStack_100[0];
      } while (uVar25 < auStack_100[0]);
    }
    lVar9 = fn_8299AA08(param_1,*(undefined4 *)(param_1 + 0x230),param_1 + 0x224,uVar21,uVar24,
                        *(undefined4 *)(param_1 + 0x234),*(undefined4 *)(param_1 + 0x4c));
    if (lVar9 < 0) goto LAB_829a3a20;
  }
  uVar24 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    iVar23 = 0;
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x14) + iVar23);
      if (*(int *)(iVar2 + 0x40) == 1) {
        *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(param_1 + 0x74);
      }
      uVar24 = uVar24 + 1;
      iVar23 = iVar23 + 4;
    } while (uVar24 < *(uint *)(param_1 + 8));
  }
  lVar9 = 0;
LAB_829a3a20:
  if ((uVar20 & 0xffffffff) != 0) {
    fn_8265C990((int)uVar20,0x24810000);
  }
  if ((uVar21 & 0xffffffff) != 0) {
    fn_8265C990((int)uVar21,0x24810000);
    return lVar9;
  }
  return lVar9;
}
