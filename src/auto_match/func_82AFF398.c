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

extern int fn_82AA66A8();
extern int fn_82ABE250();
extern int fn_82ABE9F0();
extern void fn_82AC6808();
extern void fn_82AD6090();
extern unsigned char fn_82AF5350();
extern void fn_82AF53F0();

/* WARNING: Inlined function: __savegprlr_17 */

undefined8
fn_82AFF398(ulonglong param_1,uint *param_2,int *param_3,ulonglong param_4,longlong param_5,
           ulonglong param_6,uint *param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  bool bVar6;
  uint *puVar8;
  undefined4 *puVar9;
  undefined8 uVar7;
  uchar uVar10;
  undefined4 *puVar11;
  uint *puVar12;
  ulonglong uVar13;
  uint *puVar15;
  ulonglong uVar14;
  longlong lVar16;
  uint uVar18;
  ulonglong uVar17;
  undefined4 *puVar19;
  int *piVar21;
  ulonglong uVar20;
  uint *puVar22;
  ulonglong uVar23;
  longlong lVar24;
  uint uVar25;
  uint *puVar26;
  uint *puVar27;
  uint *puVar28;
  longlong lVar29;
  
  iVar1 = param_3[1];
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = *(uint *)(iVar1 + 0xc);
  uVar25 = 4;
  if (1 < (param_4 & 0xffffffff)) {
    lVar16 = param_4 - 1;
    piVar21 = param_3 + 3;
    do {
      uVar18 = *(uint *)(*(int *)(*piVar21 + 0xc) + 8) >> 0xe & 7;
      if (uVar18 < uVar25) {
        uVar25 = uVar18;
      }
      piVar21 = piVar21 + 2;
      lVar16 = lVar16 + -1;
    } while (lVar16 != 0);
  }
  uVar23 = (ulonglong)(iVar1 != *param_3);
  if ((param_4 & 0xffffffff) < 2) {
    return 0;
  }
  lVar29 = param_4 - 1;
  param_3 = param_3 + 3;
  lVar16 = lVar29;
  piVar21 = param_3;
  uVar18 = uVar2;
  do {
    uVar3 = *(uint *)(*piVar21 + 0xc);
    if ((uVar3 == uVar18) ||
       ((4 < (*(uint *)(uVar3 + 8) >> 0xe & 7) + uVar25 && ((param_6 & 0xffffffff) != 0)))) {
      param_4 = param_4 - 1;
    }
    else if (piVar21[-1] != *piVar21) {
      uVar23 = uVar23 + 1;
    }
    piVar21 = piVar21 + 2;
    lVar16 = lVar16 + -1;
    uVar18 = uVar3;
  } while (lVar16 != 0);
  if ((param_4 & 0xffffffff) < 2) {
    return 0;
  }
  if ((param_6 & 0xffffffff) == 0) {
    return 1;
  }
  lVar24 = (param_4 + 6 & 0x3fffffff) << 2;
  puVar8 = (uint *)fn_82ABE9F0(param_1,lVar24,0);
  uVar17 = (param_4 - uVar23) * 10;
  uVar18 = *puVar8;
  uVar3 = (uint)param_4 & 0x1fff;
  *puVar8 = uVar3 | uVar18 & 0xffffe000;
  lVar16 = uVar17 - 10;
  if ((uVar17 & 0xffffffff) < 0xb) {
    lVar16 = 1;
  }
  puVar27 = puVar8 + 6;
  puVar8[6] = uVar2;
  *puVar8 = (uint)((lVar16 + param_5 & 0xffffffffU) << 0xd) & 0x1fffe000 |
            uVar3 | uVar18 & 0xe0000000;
  puVar28 = puVar8 + 6;
  uVar18 = uVar2;
  do {
    uVar3 = *(uint *)(*param_3 + 0xc);
    if ((uVar3 != uVar18) && (uVar18 = uVar3, (*(uint *)(uVar3 + 8) >> 0xe & 7) + uVar25 < 5)) {
      puVar28 = puVar28 + 1;
      *puVar28 = uVar3;
    }
    param_3 = param_3 + 2;
    lVar29 = lVar29 + -1;
  } while (lVar29 != 0);
  bVar6 = false;
  uVar17 = 0;
  puVar28 = puVar27;
  if ((param_4 & 0xffffffff) != 0) {
    do {
      puVar11 = (undefined4 *)(*puVar28 + 0x20);
      puVar9 = *(undefined4 **)(*puVar28 + 0x20);
      while (puVar9 != (undefined4 *)0x0) {
        puVar26 = (uint *)*puVar9;
        uVar13 = 0;
        uVar25 = *puVar26;
        uVar14 = (ulonglong)uVar25 & 0x1fff;
        if (uVar14 < (param_4 & 0xffffffff)) {
          puVar12 = puVar26 + 6;
          uVar20 = 0;
          puVar15 = puVar12;
          puVar22 = puVar27;
          do {
            if (*puVar22 == *puVar15) {
              uVar20 = uVar20 + 1;
              puVar15 = puVar15 + 1;
              if ((uVar20 & 0xffffffff) == uVar14) goto LAB_82aff5bc;
            }
            uVar13 = uVar13 + 1;
            puVar22 = puVar22 + 1;
          } while ((uVar13 & 0xffffffff) < (param_4 & 0xffffffff));
          if ((uVar20 & 0xffffffff) != uVar14) goto LAB_82aff690;
LAB_82aff5bc:
          uVar18 = 0;
          puVar15 = puVar12;
          if ((uVar25 & 0x1fff) != 0) {
            do {
              if (*puVar15 != uVar2) {
                puVar19 = (undefined4 *)(*puVar15 + 0x20);
                while( true ) {
                  puVar4 = (undefined4 *)*puVar19;
                  if (puVar4 == (undefined4 *)0x0) {
                    uVar7 = fn_82AA66A8(param_1,0x12c0);
                    return uVar7;
                  }
                  if ((uint *)*puVar4 == puVar26) break;
                  puVar19 = puVar4 + 1;
                }
                *puVar19 = puVar4[1];
              }
              uVar18 = uVar18 + 1;
              puVar15 = puVar15 + 1;
            } while (uVar18 < (*puVar26 & 0x1fff));
          }
          bVar6 = true;
          *puVar12 = (uint)puVar8;
          *puVar26 = *puVar26 & 0xe0001fff;
          *puVar11 = puVar9[1];
        }
        else {
          uVar14 = 0;
          if ((uVar25 & 0x1fff) != 0) {
            puVar22 = puVar26 + 6;
            puVar15 = puVar27;
            do {
              if (*puVar15 == *puVar22) {
                uVar14 = uVar14 + 1;
                puVar15 = puVar15 + 1;
                if ((uVar14 & 0xffffffff) == (param_4 & 0xffffffff)) goto LAB_82aff6a4;
              }
              uVar13 = uVar13 + 1;
              puVar22 = puVar22 + 1;
            } while ((uVar13 & 0xffffffff) < ((ulonglong)*puVar26 & 0x1fff));
          }
          if ((uVar14 & 0xffffffff) == (param_4 & 0xffffffff)) goto LAB_82aff6a4;
LAB_82aff690:
          puVar11 = puVar9 + 1;
        }
        puVar9 = (undefined4 *)*puVar11;
      }
      puVar26 = (uint *)0x0;
LAB_82aff6a4:
      if (puVar26 != (uint *)0x0) {
        if (bVar6) {
          *puVar27 = (uint)puVar26;
          *puVar8 = *puVar8 & 0xe0001fff;
          puVar8[3] = *param_7;
          *param_7 = (uint)puVar8;
        }
        else {
          fn_82AC6808((void *)param_1,puVar8,(uint)lVar24);
        }
        if (param_2 == (uint *)0x0) {
          return 1;
        }
        if (param_2 == puVar26) {
          return 0;
        }
        for (puVar9 = (undefined4 *)param_2[5]; puVar9 != (undefined4 *)0x0;
            puVar9 = (undefined4 *)puVar9[1]) {
          if ((uint *)*puVar9 == puVar26) {
            return 0;
          }
        }
        uVar10 = fn_82AF5350((void *)param_1,puVar26,param_2);
        uVar17 = (ulonglong)(char)uVar10;
        fn_82AF53F0(param_1,puVar26);
        if ((uVar17 & 0xff) != 0) {
          return 0;
        }
        goto LAB_82aff758;
      }
      uVar17 = uVar17 + 1;
      puVar28 = puVar28 + 1;
    } while ((uVar17 & 0xffffffff) < (param_4 & 0xffffffff));
  }
  puVar8[3] = *param_7;
  *param_7 = (uint)puVar8;
  if ((param_4 & 0xffffffff) != 0) {
    puVar28 = puVar8 + 5;
    uVar17 = param_4;
    do {
      puVar28 = puVar28 + 1;
      uVar2 = *puVar28;
      puVar9 = (undefined4 *)fn_82ABE250(param_1,8,0x31);
      *puVar9 = puVar8;
      uVar17 = uVar17 - 1;
      puVar9[1] = *(undefined4 *)(uVar2 + 0x20);
      *(undefined4 **)(uVar2 + 0x20) = puVar9;
    } while (uVar17 != 0);
  }
  puVar28 = (uint *)param_6;
  if ((puVar28[1] & 1) == 0) {
    uVar17 = ((ulonglong)*puVar28 & 0xfffffffe) - 4;
    if ((uVar17 != 0) &&
       (iVar1 = (int)((ulonglong)*puVar28 & 0xfffffffe),
       *(int *)(iVar1 + 4) + 1U <= *(uint *)(iVar1 + 8))) goto LAB_82aff740;
  }
  fn_82AD6090(puVar28,1);
  uVar17 = param_6;
LAB_82aff740:
  iVar5 = (int)uVar17;
  iVar1 = *(int *)(iVar5 + 8);
  *(int *)(iVar5 + 8) = iVar1 + 1;
  *(uint **)((iVar1 + 4) * 4 + iVar5) = puVar8;
  puVar26 = puVar8;
LAB_82aff758:
  if ((param_2 != (uint *)0x0) && ((uVar23 & 0xffffffff) <= (param_4 - 2 & 0xffffffff))) {
    puVar9 = (undefined4 *)fn_82ABE250(param_1,8,0x31);
    *puVar9 = puVar26;
    puVar9[1] = param_2[5];
    param_2[5] = (uint)puVar9;
  }
  return 1;
}
