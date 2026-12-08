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

extern int LZCOUNT();
extern int fn_82E85CF0();
extern int fn_82E97EA0();
extern int fn_82E9B280();
extern int fn_82F07788();
extern int fn_82F0F9A0();
extern unsigned int fn_82F1AF30();
extern int fn_82F26618();
extern unsigned int lbl_83248EB4;
extern unsigned int lbl_83248EB8;
extern unsigned int lbl_83248EBC;
extern int memset();

/* WARNING: Inlined function: __savegprlr_18 */
/* WARNING: Inlined function: __savefpr_28 */
/* WARNING: Inlined function: __restfpr_28 */

undefined4 fn_82E98148(int param_1)

{
  double *pdVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined2 *puVar5;
  uint uVar7;
  ulonglong uVar6;
  undefined4 uVar8;
  undefined4 uVar9;
  double *pdVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  int iVar14;
  longlong lVar15;
  int iVar16;
  ulonglong uVar17;
  longlong lVar18;
  int iVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  longlong lStack_a0;
  
  *(undefined4 *)(param_1 + 0x1e94) = 4;
  *(undefined4 *)(param_1 + 0x904) = 1;
  *(int *)(param_1 + 0x4b1c) = *(int *)(param_1 + 0x588) << 4;
  fn_82E97EA0(param_1,*(undefined4 *)(param_1 + 0x1fa8));
  if (*(int *)(param_1 + 0xaf0) == 1) {
    uVar8 = *(undefined4 *)(param_1 + 0x5158);
  }
  else {
    uVar8 = *(undefined4 *)(param_1 + 0x515c);
  }
  *(undefined4 *)(param_1 + 0x5154) = uVar8;
  if (*(int *)(param_1 + 0x6d74) == 0) {
    iVar2 = *(int *)(param_1 + 0x588);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x6f14);
  }
  *(int *)(param_1 + 0x4b20) = iVar2 << 2;
  fn_82F0F9A0(param_1,6);
  fn_82F07788(param_1,((ulonglong)*(uint *)(param_1 + 0x2d0) + 4 & 0x3fffffff) << 2);
  if (*(int *)(param_1 + 0xaf0) == 2) {
    if ((*(int *)(param_1 + 0x89c) == 0) || (*(int *)(param_1 + 0x89c) == 1)) {
      *(undefined4 *)(param_1 + 0x89c) = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x89c) = 3;
    }
  }
  uVar8 = *(undefined4 *)(param_1 + 0x7b2c);
  if (*(int *)(param_1 + 0x6d74) != 0) {
    *(undefined4 *)(param_1 + 0x7b2c) = 0;
    if (*(int *)(param_1 + 0x594) == 0) {
      uVar9 = *(undefined4 *)(param_1 + 0x201c);
    }
    else {
      uVar9 = *(undefined4 *)(param_1 + 0x2020);
    }
    *(undefined4 *)(param_1 + 0x2010) = uVar9;
  }
  fn_82F0F9A0(param_1,10);
  *(uint *)(param_1 + 0x4c00) = *(uint *)(param_1 + 0x4c00) >> 2;
  if (*(int *)(param_1 + 0x6d74) != 0) {
    *(undefined4 *)(param_1 + 0x7b2c) = uVar8;
    if (*(int *)(param_1 + 0x594) == 0) {
      uVar8 = *(undefined4 *)(param_1 + 0x2014);
    }
    else {
      uVar8 = *(undefined4 *)(param_1 + 0x2018);
    }
    *(undefined4 *)(param_1 + 0x2010) = uVar8;
  }
  dVar21 = 0.0;
  if (*(int *)(param_1 + 0xaf0) != 1) goto LAB_82e984a4;
  uVar7 = 0;
  uVar3 = *(uint *)(param_1 + 0x658);
  if (*(int *)(param_1 + 0x6d5c) == 0) {
    dVar22 = dVar21;
    dVar23 = dVar21;
    if (uVar3 != 0) {
      pdVar10 = (double *)(param_1 + 0x7e0);
      do {
        uVar7 = uVar7 + 1;
        pdVar1 = pdVar10 + 0x78;
        dVar22 = pdVar10[0x77] + dVar22;
        pdVar10 = pdVar10 + 0x79;
        dVar23 = *pdVar1 + dVar23;
        dVar21 = *pdVar10 + dVar21;
      } while (uVar7 < *(uint *)(param_1 + 0x658));
    }
    uVar3 = *(uint *)(param_1 + 0x68c);
    dVar24 = 1e+100;
    if ((uVar3 & 1) == 0) {
      dVar22 = dVar24;
    }
    if ((uVar3 & 2) == 0) {
      dVar23 = dVar24;
    }
    if ((uVar3 & 4) == 0) {
      dVar21 = dVar24;
    }
    if (dVar23 <= dVar22) {
      if (dVar23 < dVar21) {
        *(undefined4 *)(param_1 + 0x89c) = 2;
        lbl_83248EB8 = lbl_83248EB8 + 1;
        goto LAB_82e984a4;
      }
    }
    else if (dVar22 < dVar21) {
      *(undefined4 *)(param_1 + 0x89c) = 1;
      lbl_83248EB4 = lbl_83248EB4 + 1;
      goto LAB_82e984a4;
    }
    *(undefined4 *)(param_1 + 0x89c) = 3;
    lbl_83248EBC = lbl_83248EBC + 1;
    goto LAB_82e984a4;
  }
  dVar22 = dVar21;
  dVar23 = dVar21;
  dVar24 = dVar21;
  if (uVar3 != 0) {
    pdVar10 = (double *)(param_1 + 0x7e0);
    do {
      uVar7 = uVar7 + 1;
      dVar21 = pdVar10[0x76] + dVar21;
      pdVar1 = pdVar10 + 0x78;
      dVar23 = pdVar10[0x77] + dVar23;
      pdVar10 = pdVar10 + 0x79;
      dVar24 = *pdVar1 + dVar24;
      dVar22 = *pdVar10 + dVar22;
    } while (uVar7 < uVar3);
  }
  uVar3 = *(uint *)(param_1 + 0x68c);
  dVar20 = 1e+100;
  if ((uVar3 & 1) == 0) {
    dVar23 = dVar20;
  }
  if ((uVar3 & 2) == 0) {
    dVar24 = dVar20;
  }
  if ((uVar3 & 4) == 0) {
    dVar22 = dVar20;
  }
  if (*(int *)(param_1 + 0x6d74) == 0) {
    iVar2 = fn_82E9B280(param_1);
    iVar2 = iVar2 * *(int *)(param_1 + 0x588) * 2;
  }
  else {
    iVar2 = fn_82E9B280(param_1);
    iVar2 = iVar2 * *(int *)(param_1 + 0x6f14);
  }
  lStack_a0 = (longlong)iVar2;
  dVar21 = (double)lStack_a0 + dVar21;
  if (dVar23 <= dVar21) {
    if (dVar24 <= dVar23) goto LAB_82e983b8;
    if (dVar23 < dVar22) {
      *(undefined4 *)(param_1 + 0x89c) = 1;
      goto LAB_82e984a4;
    }
  }
  else if (dVar24 <= dVar21) {
LAB_82e983b8:
    if (dVar24 < dVar22) {
      *(undefined4 *)(param_1 + 0x89c) = 2;
      goto LAB_82e984a4;
    }
  }
  else if (dVar21 < dVar22) {
    *(undefined4 *)(param_1 + 0x89c) = 0;
    goto LAB_82e984a4;
  }
  *(undefined4 *)(param_1 + 0x89c) = 3;
LAB_82e984a4:
  if (*(int *)(param_1 + 0xaf0) == 1) {
    iVar2 = *(int *)(param_1 + 0x89c);
    if (iVar2 == 0) {
      iVar2 = (*((unsigned int *)(&(lStack_a0)) + 0));
    }
    else {
      *(undefined4 *)(param_1 + 0x4c00) = 0;
      if ((iVar2 == 1) || (*(int *)(param_1 + 0x680) == 0)) {
        (*((unsigned int *)(&(lStack_a0)) + 0)) = *(int *)(param_1 + 0x1d6c);
        iVar2 = *(int *)(param_1 + 0x1d70);
      }
      else if (iVar2 == 2) {
        (*((unsigned int *)(&(lStack_a0)) + 0)) = *(int *)(param_1 + 0x1d7c);
        iVar2 = *(int *)(param_1 + 0x1d80);
      }
      else {
        (*((unsigned int *)(&(lStack_a0)) + 0)) = *(int *)(param_1 + 0x1d74);
        iVar2 = *(int *)(param_1 + 0x1d78);
      }
    }
    lVar12 = 0;
    uVar17 = 0;
    if (0 < *(int *)(param_1 + 0x2d4)) {
      do {
        lVar15 = 0;
        if (0 < *(int *)(param_1 + 0x2d0)) {
          lVar11 = uVar17 * 0x114;
          lVar13 = (uVar17 & 0x1fffffff) << 3;
          lVar18 = (uVar17 & 0x7fffffff) << 1;
          do {
            uVar6 = (((longlong)(int)lVar12 * (longlong)*(int *)(param_1 + 0x2d0) & 0x7fffffffU) * 2
                     + lVar15 & 0x7fffffff) * 2;
            if (*(int *)(param_1 + 0x89c) == 0) {
              uVar4 = 1;
              if (*(char *)(*(int *)(param_1 + 0x1a88) + (int)uVar17) != '\0') {
                uVar4 = 0;
              }
LAB_82e986e4:
              fn_82F26618(param_1,lVar15,lVar12,uVar4);
            }
            else {
              iVar14 = (int)lVar18;
              *(undefined1 *)(*(int *)(param_1 + 0x1a88) + (int)uVar17) = 0;
              iVar16 = (int)((uVar6 & 0x7fffffff) << 1);
              *(undefined2 *)(iVar16 + *(int *)(param_1 + 0x9f0)) =
                   *(undefined2 *)((*((unsigned int *)(&(lStack_a0)) + 0)) + iVar14);
              *(undefined2 *)
               ((int)((((ulonglong)*(uint *)(param_1 + 0x2d0) & 0x7fffffff) * 2 + uVar6 & 0xffffffff
                      ) << 1) + *(int *)(param_1 + 0x9f0)) =
                   *(undefined2 *)(*(int *)(param_1 + 0x9f0) + iVar16);
              puVar5 = (undefined2 *)
                       ((int)((((ulonglong)*(uint *)(param_1 + 0x2d0) & 0x7fffffff) * 2 + uVar6 &
                              0xffffffff) << 1) + *(int *)(param_1 + 0x9f0));
              puVar5[1] = *puVar5;
              *(undefined2 *)(*(int *)(param_1 + 0x9f0) + iVar16 + 2) =
                   *(undefined2 *)
                    ((int)((((ulonglong)*(uint *)(param_1 + 0x2d0) & 0x7fffffff) * 2 + uVar6 + 1 &
                           0xffffffff) << 1) + *(int *)(param_1 + 0x9f0));
              *(undefined2 *)(iVar16 + *(int *)(param_1 + 0x9f4)) = *(undefined2 *)(iVar14 + iVar2);
              *(undefined2 *)
               ((int)((((ulonglong)*(uint *)(param_1 + 0x2d0) & 0x7fffffff) * 2 + uVar6 & 0xffffffff
                      ) << 1) + *(int *)(param_1 + 0x9f4)) =
                   *(undefined2 *)(*(int *)(param_1 + 0x9f4) + iVar16);
              puVar5 = (undefined2 *)
                       ((int)((((ulonglong)*(uint *)(param_1 + 0x2d0) & 0x7fffffff) * 2 + uVar6 &
                              0xffffffff) << 1) + *(int *)(param_1 + 0x9f4));
              puVar5[1] = *puVar5;
              *(undefined2 *)(*(int *)(param_1 + 0x9f4) + iVar16 + 2) =
                   *(undefined2 *)
                    ((int)((((ulonglong)*(uint *)(param_1 + 0x2d0) & 0x7fffffff) * 2 + uVar6 + 1 &
                           0xffffffff) << 1) + *(int *)(param_1 + 0x9f4));
              if (*(short *)(iVar16 + *(int *)(param_1 + 0x9f0)) != 0x4000) {
                uVar4 = 1;
                goto LAB_82e986e4;
              }
              *(undefined2 *)(*(int *)(param_1 + 0x9f8) + iVar14) = 0x4000;
              *(undefined2 *)(*(int *)(param_1 + 0x9fc) + iVar14) = 0x4000;
              if ((0 < *(int *)(param_1 + 0x84c)) && (*(int *)(param_1 + 0xaf0) == 1)) {
                *(undefined2 *)(*(int *)(param_1 + 0xaec) + (int)lVar13) = 0;
                *(undefined2 *)(*(int *)(param_1 + 0xaec) + (int)lVar13 + 2) = 0;
                *(undefined4 *)(*(int *)(param_1 + 0x1e6c) + (int)lVar11 + 0x54) = 3;
                fn_82F26618(param_1,lVar15,lVar12,1);
              }
              *(int *)(param_1 + 0x4c00) = *(int *)(param_1 + 0x4c00) + 1;
            }
            lVar15 = lVar15 + 1;
            uVar17 = uVar17 + 1;
            lVar18 = lVar18 + 2;
            lVar13 = lVar13 + 8;
            lVar11 = lVar11 + 0x114;
          } while ((int)lVar15 < *(int *)(param_1 + 0x2d0));
        }
        lVar12 = lVar12 + 1;
      } while ((int)lVar12 < *(int *)(param_1 + 0x2d4));
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0x1e54);
    memset(*(undefined4 *)(param_1 + 0x1a88),0,*(undefined4 *)(param_1 + 0x2d8));
    iVar14 = 0;
    if (0 < *(int *)(param_1 + 0x2d4)) {
      do {
        iVar16 = 0;
        if (0 < *(int *)(param_1 + 0x2d0)) {
          do {
            iVar19 = 0;
            *(undefined1 *)(iVar2 + 0x58) = 0;
            *(uint *)(iVar2 + 0x74) = (uint)LZCOUNT(*(int *)(iVar2 + 0x54) + -3) >> 5;
            do {
              uVar3 = fn_82F1AF30(param_1,iVar16,iVar14,iVar19);
              *(char *)(iVar2 + 0x4a + iVar19) = (char)uVar3;
              iVar19 = iVar19 + 1;
            } while (iVar19 < 6);
            *(undefined1 *)(iVar2 + 0x3c) = 0;
            iVar16 = iVar16 + 1;
            *(undefined1 *)(iVar2 + 0x38) = 0;
            *(undefined1 *)(iVar2 + 0x39) = 0;
            *(undefined1 *)(iVar2 + 0x3a) = 0;
            *(undefined1 *)(iVar2 + 0x3b) = 0;
            *(undefined1 *)(iVar2 + 0x3d) = 0;
            iVar2 = iVar2 + 0x114;
          } while (iVar16 < *(int *)(param_1 + 0x2d0));
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 < *(int *)(param_1 + 0x2d4));
    }
  }
  if (*(uint *)(param_1 + 0x4c04) < *(uint *)(param_1 + 0x4c00)) {
    *(undefined4 *)(param_1 + 0x1be4) = 1;
  }
  if ((*(int *)(param_1 + 0xaf0) == 1) && (*(int *)(param_1 + 0x1be4) == 0)) {
    fn_82E85CF0(param_1,param_1 + 0x7618);
  }
  return *(undefined4 *)(param_1 + 0x4c00);
}
