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
extern int fn_82ABDD90();
extern int fn_82ABE250();
extern void fn_82AC68F0();
extern void fn_82AD17B0();
extern unsigned int fn_82AD1978();
extern void fn_82AD20C0();
extern void fn_82AD6090();
extern int fn_82AF8720();
extern void fn_82B18438();
extern int fn_82B1F310();
extern int fn_82B22850();
extern int fn_82B23950();
extern void fn_82B24700();
extern int fn_82B330F8();
extern int fn_82B36328();
extern int fn_82B41D68();
extern void fn_82B44B88();
extern int fn_82B462A8();
extern int fn_82B476D0();
extern void fn_82B4B048();
extern int fn_82B84290();
extern int fn_82B8AE98();
extern int fn_82B8E778();
extern void fn_82B8F170();
extern void fn_82B8F1B0();
extern void fn_82B8F328();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

undefined8 fn_82B36648(ulonglong param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  void *pvVar5;
  undefined4 *puVar6;
  int iVar7;
  uint *puVar8;
  void *pvVar9;
  uint *puVar10;
  uint *puVar11;
  ulonglong uVar12;
  bool bVar13;
  bool bVar14;
  ulonglong uVar15;
  int iVar17;
  void *pvVar18;
  int *piVar19;
  byte bVar20;
  undefined8 uVar16;
  uint uVar21;
  int *piVar22;
  int iVar23;
  int *piVar24;
  int *piVar25;
  int iVar26;
  uint uVar27;
  void *pvVar28;
  ulonglong uVar29;
  undefined4 uVar30;
  byte bVar31;
  undefined4 *puVar32;
  ulonglong uVar33;
  longlong lVar34;
  uint uVar35;
  ulonglong uVar36;
  byte abStack_d0 [4];
  uint *puStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [4];
  undefined1 auStack_c0 [8];
  uint *puStack_b8;
  uint uStack_b4;
  uint *puStack_b0;
  uint uStack_ac;
  int iStack_a8;
  
  pvVar9 = (void *)param_1;
  if (param_2[1] == (-(uint)((*(uint *)((int)pvVar9 + 4) & 1) == 0) & *(uint *)((int)pvVar9 + 4))) {
    return 0;
  }
  puStack_cc = (uint *)fn_82ABE250(param_1,8,6);
  puVar10 = puStack_cc + 1;
  puStack_cc[1] = (uint)puStack_cc | 1;
  *puStack_cc = (uint)puVar10 | 1;
  *(uint *)((int)pvVar9 + 0x2c) = *(uint *)((int)pvVar9 + 0x2c) | 0x20000;
  pvVar28 = (void *)param_2[1];
  if ((*(uint *)((int)pvVar28 + 0x30) >> 0x16 & 1) != 0) {
    for (pvVar28 = *(void **)((int)pvVar28 + 0x50);
        (pvVar28 != (void *)0x0 && ((*(uint *)((int)pvVar28 + 0x30) & 0x400000) != 0));
        pvVar28 = *(void **)((int)pvVar28 + 0x50)) {
    }
    param_2[1] = pvVar28;
    if (pvVar28 == (void *)0x0) goto LAB_82b37590;
  }
  uVar21 = 0;
  if ((((param_2[0xf] & 0x80000000) == 0) || (param_2[6] != 0)) ||
     (bVar14 = true, (*(uint *)((int)pvVar9 + 0x34) & 0x40000) != 0)) {
    bVar14 = false;
  }
  uVar27 = 1;
  uVar1 = ((int)param_2 - *(int *)((int)pvVar9 + 0x268)) / 0x44;
  if (0x400 < (param_2[9] & 0x1fffc00)) {
    do {
      puVar8 = puStack_cc;
      pvVar3 = (void *)param_2[2];
      if ((*(uint *)((int)pvVar3 + 0x30) >> 0x16 & 1) != 0) {
        for (pvVar3 = *(void **)((int)pvVar3 + 0x50);
            (pvVar3 != (void *)0x0 && ((*(uint *)((int)pvVar3 + 0x30) & 0x400000) != 0));
            pvVar3 = *(void **)((int)pvVar3 + 0x50)) {
        }
        param_2[2] = pvVar3;
      }
      if (pvVar3 == pvVar28) {
        for (iVar17 = *(int *)((int)pvVar28 + 8); iVar17 != 0; iVar17 = *(int *)(iVar17 + 0xc)) {
          if (pvVar3 == *(void **)(iVar17 + 4)) {
            bVar13 = true;
            goto LAB_82b367bc;
          }
        }
        bVar13 = false;
LAB_82b367bc:
        if (!bVar13) goto LAB_82b37590;
      }
      uVar4 = *(uint *)((int)pvVar9 + 4);
      uVar35 = (uint)&puStack_b8 | 1;
      uVar29 = (ulonglong)*(uint *)((int)pvVar9 + 0x6c) + 1;
      puStack_b8 = (uint *)((uint)&uStack_b4 | 1);
      uVar30 = (undefined4)uVar29;
      *(undefined4 *)((int)pvVar9 + 0x6c) = uVar30;
      uStack_b4 = uVar35;
      if (((uVar4 & 1) == 0) && (uVar4 != 0)) {
        uVar33 = ZEXT48(puStack_cc);
        do {
          uVar2 = ((int)param_2 - *(int *)((int)pvVar9 + 0x268)) / 0x44;
          if ((*(uint *)(((uVar2 >> 5) + 0x15) * 4 + uVar4) >> (uVar2 & 0x1f) & 1) != 0) {
            uVar36 = param_1;
            fn_82AC68F0(pvVar9);
            uVar2 = (uint)uVar36;
            *(uint *)(uVar2 + 0x50) = uVar4;
            *(uint *)(uVar4 + 0x50) = uVar2;
            puVar11 = (uint *)(uVar2 & 0xfffffffe);
            iVar17 = ((uVar1 >> 5) + 0x15) * 4;
            *puVar11 = (uint)puStack_b8;
            *(uint **)((uint)puStack_b8 & 0xfffffffe) = puVar11;
            puVar11[1] = uVar35;
            *(undefined4 *)(uVar2 + 0x54) = *(undefined4 *)(uVar4 + 0x54);
            *(uint *)(iVar17 + uVar4) = *(uint *)(iVar17 + uVar4) & ~(1 << (uVar1 & 0x1f));
            *(undefined4 *)(uVar4 + 0x2c) = uVar30;
            puStack_b8 = puVar11 + 1;
            if ((*puVar10 & 1) == 0) {
              uVar36 = (ulonglong)*puVar8 & 0xfffffffe;
              uVar15 = uVar36 - 4;
              if ((uVar15 == 0) ||
                 (iVar17 = (int)uVar36, *(uint *)(iVar17 + 8) < *(int *)(iVar17 + 4) + 1U))
              goto LAB_82b368c0;
            }
            else {
LAB_82b368c0:
              uVar15 = uVar33;
              fn_82AD6090(puVar8,1);
            }
            iVar23 = (int)uVar15;
            iVar17 = *(int *)(iVar23 + 8);
            *(int *)(iVar23 + 8) = iVar17 + 1;
            *(uint *)((iVar17 + 4) * 4 + iVar23) = uVar4;
          }
          uVar4 = *(uint *)((uVar4 & 0xfffffffe) + 4);
        } while (((uVar4 & 1) == 0) && (uVar4 != 0));
      }
      iVar17 = fn_82B22850(param_1,&puStack_b8,uVar29,0);
      uVar21 = iVar17 + uVar21;
      fn_82B476D0(param_1,&puStack_b8);
      pvVar5 = *(void **)((int)pvVar28 + 0x50);
      fn_82B8F1B0(pvVar3,pvVar28);
      fn_82B8F328((int)pvVar3,(int)pvVar5,param_1);
      for (uVar4 = *(uint *)((int)pvVar3 + 0x24); ((uVar4 & 1) == 0 && (uVar4 != 0));
          uVar4 = *(uint *)((uVar4 & 0xfffffffe) + 0x28)) {
        uVar35 = *(uint *)(uVar4 + 8) >> 7 & 0x7f;
        if ((uVar35 == 0x56) ||
           ((((uVar35 == 0x57 || (uVar35 == 0x59)) || (uVar35 == 0x5a)) ||
            ((uVar35 == 0x54 || (bVar13 = false, uVar35 == 0x55)))))) {
          bVar13 = true;
        }
        if (bVar13) {
          uVar35 = *(uint *)(uVar4 + 8);
          iVar17 = fn_82ABDD90((int)pvVar9,uVar35 >> 7 & 0x7f,uVar35 >> 0x13 & 7,uVar35 >> 0xe & 7);
          piVar25 = (int *)(iVar17 + (uVar4 - 0x10));
          if ((void *)*piVar25 == pvVar28) {
            *piVar25 = (int)pvVar5;
          }
        }
      }
      iVar17 = *(int *)((int)pvVar5 + 8);
      piVar25 = (int *)((int)pvVar5 + 8);
      while (iVar17 != 0) {
        pvVar18 = *(void **)(iVar17 + 4);
        if (((*(uint *)(((uVar1 >> 5) + 0x15) * 4 + (int)pvVar18) >> (uVar1 & 0x1f) & 1) == 0) &&
           ((ulonglong)*(uint *)((int)pvVar18 + 0x2c) != (uVar29 & 0xffffffff))) {
          fn_82B8F1B0(pvVar18,pvVar5);
        }
        if (*piVar25 == iVar17) {
          piVar25 = (int *)(iVar17 + 0xc);
        }
        iVar17 = *piVar25;
      }
      iVar17 = *(int *)((int)pvVar28 + 8);
      piVar25 = (int *)((int)pvVar28 + 8);
      while (iVar17 != 0) {
        if ((*(uint *)(((uVar1 >> 5) + 0x15) * 4 + (int)*(void **)(iVar17 + 4)) >> (uVar1 & 0x1f) &
            1) != 0) {
          fn_82B8F1B0(*(void **)(iVar17 + 4),pvVar28);
        }
        if (*piVar25 == iVar17) {
          piVar25 = (int *)(iVar17 + 0xc);
        }
        iVar17 = *piVar25;
      }
      iVar17 = param_2[4];
      *param_2 = pvVar3;
      param_2[1] = pvVar5;
      param_2[2] = *(undefined4 *)((int)pvVar3 + 0x50);
      if (iVar17 != 0) {
        if ((*(uint *)(iVar17 + 0x30) >> 0x16 & 1) != 0) {
          do {
            iVar17 = *(int *)(iVar17 + 0x50);
            if (iVar17 == 0) break;
          } while ((*(uint *)(iVar17 + 0x30) & 0x400000) != 0);
          param_2[4] = iVar17;
        }
        param_2[4] = *(undefined4 *)(param_2[4] + 0x50);
      }
      iVar17 = param_2[3];
      if (iVar17 != 0) {
        if ((*(uint *)(iVar17 + 0x30) >> 0x16 & 1) != 0) {
          do {
            iVar17 = *(int *)(iVar17 + 0x50);
            if (iVar17 == 0) break;
          } while ((*(uint *)(iVar17 + 0x30) & 0x400000) != 0);
          param_2[3] = iVar17;
        }
        param_2[3] = *(undefined4 *)(param_2[3] + 0x50);
      }
      fn_82B44B88(pvVar9);
      for (piVar25 = *(int **)((int)pvVar28 + 0x14);
          (((uint)piVar25 & 1) == 0 && (piVar25 != (int *)0x0));
          piVar25 = *(int **)(((uint)piVar25 & 0xfffffffe) + 0x28)) {
        piVar22 = piVar25;
        if ((piVar25[2] & 0x3f80U) == 0x3800) {
          while (iVar17 = *piVar22, iVar17 != 0) {
            for (iVar23 = *(int *)((int)pvVar28 + 8); iVar23 != 0; iVar23 = *(int *)(iVar23 + 0xc))
            {
              uVar33 = (ulonglong)*(uint *)(*(int *)(*(int *)(iVar17 + 0xc) + 0x1c) + 0x30) &
                       0x7ffff;
              if ((*(uint *)(((int)(uVar33 >> 5) + 1) * 4 + *(int *)(*(int *)(iVar23 + 4) + 0x28)) &
                  1 << ((uint)uVar33 & 0x1f)) != 0) goto LAB_82b36c14;
            }
            piVar19 = *(int **)(iVar17 + 0x10);
            piVar24 = (int *)piVar25[8];
            for (iVar23 = *piVar19; iVar23 != iVar17; iVar23 = *(int *)(iVar23 + 4)) {
              piVar19 = (int *)(iVar23 + 4);
            }
            *piVar19 = *(int *)(iVar17 + 4);
            *(int *)(iVar17 + 4) = *piVar24;
            *piVar24 = iVar17;
            *(int **)(iVar17 + 0x10) = piVar24;
LAB_82b36c14:
            if (*piVar22 == iVar17) {
              piVar22 = (int *)(iVar17 + 4);
            }
          }
        }
      }
      for (puVar6 = *(undefined4 **)((int)pvVar5 + 0x14);
          (((uint)puVar6 & 1) == 0 && (puVar6 != (undefined4 *)0x0));
          puVar6 = *(undefined4 **)(((uint)puVar6 & 0xfffffffe) + 0x28)) {
        puVar32 = puVar6;
        if ((puVar6[2] & 0x3f80) == 0x3800) {
          while (pvVar3 = (void *)*puVar32, pvVar3 != (void *)0x0) {
            for (iVar17 = *(int *)((int)pvVar5 + 8); iVar17 != 0; iVar17 = *(int *)(iVar17 + 0xc)) {
              iVar23 = *(int *)(iVar17 + 4);
              pvVar18 = (void *)fn_82B41D68(param_1,puVar6,iVar23,0,1);
              if (pvVar3 == pvVar18) {
                if (iVar23 != 0) goto LAB_82b36ccc;
                break;
              }
            }
            fn_82AD20C0(puVar6,pvVar3,pvVar9);
LAB_82b36ccc:
            if ((void *)*puVar32 == pvVar3) {
              puVar32 = (undefined4 *)((int)pvVar3 + 4);
            }
          }
        }
      }
      uVar33 = (ulonglong)*(uint *)((int)pvVar9 + 4);
      if (((*(uint *)((int)pvVar9 + 4) & 1) == 0) && (uVar33 != 0)) {
        uVar4 = uVar1 & 0x1f;
        iVar17 = ((uVar1 >> 5) + 0x15) * 4;
        do {
          uVar35 = (uint)uVar33;
          if ((*(uint *)(iVar17 + uVar35) >> uVar4 & 1) == 0) {
            for (piVar25 = *(int **)(uVar35 + 0x14);
                (((uint)piVar25 & 1) == 0 && (piVar25 != (int *)0x0));
                piVar25 = *(int **)(((uint)piVar25 & 0xfffffffe) + 0x28)) {
              if ((piVar25[2] & 0x3f80U) == 0x3800) {
LAB_82b36d60:
                iVar23 = *piVar25;
                if ((iVar23 == 0) || (bVar13 = true, *(int *)(iVar23 + 4) == 0)) {
                  bVar13 = false;
                }
                if (bVar13) {
                  for (; iVar23 != 0; iVar23 = *(int *)(iVar23 + 4)) {
                    iVar7 = *(int *)(*(int *)(iVar23 + 0xc) + 0x1c);
                    if ((ulonglong)*(uint *)(iVar7 + 0x2c) == (uVar29 & 0xffffffff)) {
                      iVar26 = *(int *)(uVar35 + 8);
                      while( true ) {
                        if (iVar26 == 0) {
                          uVar2 = *(uint *)(uVar35 + 0x34);
                          bVar13 = false;
                          uVar36 = uVar33;
                          goto LAB_82b36e54;
                        }
                        uVar36 = (ulonglong)*(uint *)(iVar7 + 0x30) & 0x7ffff;
                        if ((*(uint *)(((int)(uVar36 >> 5) + 1) * 4 +
                                      *(int *)(*(int *)(iVar26 + 4) + 0x28)) &
                            1 << ((uint)uVar36 & 0x1f)) != 0) break;
                        iVar26 = *(int *)(iVar26 + 0xc);
                      }
                    }
                  }
                }
              }
            }
          }
          uVar35 = *(uint *)((uVar35 & 0xfffffffe) + 4);
          uVar33 = (ulonglong)uVar35;
        } while (((uVar35 & 1) == 0) && (uVar33 != 0));
      }
      abStack_d0[0] = 0;
      fn_82B1F310(param_1,uVar29,abStack_d0,0);
      bVar31 = abStack_d0[0];
      if (2000 < uVar21) {
        fn_82B23950(param_1);
        fn_82B330F8(param_1,!bVar14);
        fn_82B24700(&puStack_b0,puStack_cc);
        bVar31 = abStack_d0[0];
LAB_82b37094:
        if ((iStack_a8 != 0) ||
           (bVar13 = true, uStack_ac != (-(uint)((puStack_b0[1] & 1) == 0) & puStack_b0[1]))) {
          bVar13 = false;
        }
        if (!bVar13) {
          piVar25 = (int *)fn_82AF8720(&puStack_b0);
          iVar17 = *piVar25;
          if ((*(uint *)(iVar17 + 0x30) >> 0x16 & 1) != 0) goto code_r0x82b370ec;
          goto LAB_82b37118;
        }
        if (bVar14) {
          if ((puStack_b0[1] & 1) == 0) {
            uStack_ac = (*puStack_b0 & 0xfffffffe) - 4;
          }
          else {
            uStack_ac = 0;
          }
          if (uStack_ac == 0) {
            iStack_a8 = 0;
          }
          else {
            iStack_a8 = *(int *)(uStack_ac + 8);
          }
LAB_82b3717c:
          if ((iStack_a8 != 0) ||
             (bVar14 = true, uStack_ac != (-(uint)((puStack_b0[1] & 1) == 0) & puStack_b0[1]))) {
            bVar14 = false;
          }
          if (!bVar14) {
            piVar25 = (int *)fn_82AF8720(&puStack_b0);
            iVar17 = *piVar25;
            if ((*(uint *)(iVar17 + 0x30) >> 0x16 & 1) != 0) goto code_r0x82b371d0;
            goto LAB_82b371fc;
          }
          fn_82B330F8(param_1,1);
          bVar14 = false;
        }
        uVar21 = 0;
        fn_82B4B048(puStack_cc);
      }
      if (bVar31 != 0) {
        fn_82B44B88(pvVar9);
        fn_82B330F8(param_1,1);
      }
      if (((*(uint *)((int)pvVar28 + 0x30) >> 0x16 & 1) != 0) &&
         (iVar17 = *(int *)((int)pvVar28 + 0x50), iVar17 != 0)) {
        do {
          if ((*(uint *)(iVar17 + 0x30) & 0x400000) == 0) break;
          iVar17 = *(int *)(iVar17 + 0x50);
        } while (iVar17 != 0);
        if (iVar17 != 0) {
          *(undefined4 *)(iVar17 + 0x2c) = uVar30;
        }
      }
      pvVar28 = (void *)param_2[1];
      if ((*(uint *)((int)pvVar28 + 0x30) >> 0x16 & 1) != 0) goto LAB_82b37590;
      iVar17 = param_2[2];
      if ((*(uint *)(iVar17 + 0x30) >> 0x16 & 1) != 0) {
        do {
          iVar17 = *(int *)(iVar17 + 0x50);
          if (iVar17 == 0) break;
        } while ((*(uint *)(iVar17 + 0x30) & 0x400000) != 0);
        param_2[2] = iVar17;
      }
      iVar17 = param_2[4];
      if ((iVar17 != 0) && ((*(uint *)(iVar17 + 0x30) >> 0x16 & 1) != 0)) {
        do {
          iVar17 = *(int *)(iVar17 + 0x50);
          if (iVar17 == 0) break;
        } while ((*(uint *)(iVar17 + 0x30) & 0x400000) != 0);
        param_2[4] = iVar17;
      }
      iVar17 = param_2[3];
      if ((*(uint *)(iVar17 + 0x30) >> 0x16 & 1) != 0) {
        do {
          iVar17 = *(int *)(iVar17 + 0x50);
          if (iVar17 == 0) break;
        } while ((*(uint *)(iVar17 + 0x30) & 0x400000) != 0);
        param_2[3] = iVar17;
      }
      uVar27 = uVar27 + 1;
    } while (uVar27 < ((uint)param_2[9] >> 10 & 0x7fff));
  }
  iVar17 = param_2[2];
  if ((iVar17 != 0) && ((*(uint *)(iVar17 + 0x30) >> 0x16 & 1) != 0)) {
    do {
      iVar17 = *(int *)(iVar17 + 0x50);
      if (iVar17 == 0) break;
    } while ((*(uint *)(iVar17 + 0x30) & 0x400000) != 0);
    param_2[2] = iVar17;
  }
  pvVar3 = (void *)param_2[2];
  if ((pvVar3 != (void *)0x0) && ((*(uint *)((int)pvVar28 + 0x30) >> 0x16 & 1) == 0)) {
    for (piVar25 = *(int **)((int)pvVar3 + 0xc); piVar25 != (int *)0x0; piVar25 = (int *)piVar25[2])
    {
      if (pvVar28 == (void *)*piVar25) {
        bVar14 = true;
        goto LAB_82b374e8;
      }
    }
    bVar14 = false;
LAB_82b374e8:
    if (bVar14) {
      fn_82B18438(pvVar9,pvVar3,pvVar28);
      fn_82B44B88(pvVar9);
    }
    uVar21 = *(uint *)(param_2[2] + 0x24);
    if (((uVar21 & 1) == 0) && (uVar21 != 0)) {
      while( true ) {
        uVar1 = *(uint *)(uVar21 + 8) >> 7 & 0x7f;
        if (((uVar1 == 0x56) || (((uVar1 == 0x57 || (uVar1 == 0x59)) || (uVar1 == 0x5a)))) ||
           ((uVar1 == 0x54 || (bVar14 = false, uVar1 == 0x55)))) {
          bVar14 = true;
        }
        if (bVar14) break;
        uVar21 = *(uint *)((uVar21 & 0xfffffffe) + 0x28);
        if (((uVar21 & 1) != 0) || (uVar21 == 0)) goto LAB_82b37590;
      }
      fn_82B8AE98(param_1);
    }
  }
LAB_82b37590:
  puVar10 = puStack_cc;
  *param_2 = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[1] = 0;
  param_2[9] = param_2[9] & 0xfe0003ff | 0x400;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[0xf] = param_2[0xf] | 0x10;
  *(int *)((int)pvVar9 + 0x2c) = *(int *)((int)pvVar9 + 0x2c) + -0x20000;
  fn_82B4B048(puStack_cc);
  *puVar10 = *(uint *)((int)pvVar9 + 0x3d0);
  *(uint **)((int)pvVar9 + 0x3d0) = puVar10;
  return 1;
LAB_82b36e54:
  uVar15 = (ulonglong)uVar2;
  iVar23 = *(int *)(uVar35 + 8);
  if ((ulonglong)*(uint *)(uVar2 + 0x2c) == (uVar29 & 0xffffffff)) goto code_r0x82b36e60;
  for (; iVar23 != 0; iVar23 = *(int *)(iVar23 + 0xc)) {
    uVar12 = (ulonglong)*(uint *)(iVar7 + 0x30) & 0x7ffff;
    if ((*(uint *)(((int)(uVar12 >> 5) + 1) * 4 + *(int *)(*(int *)(iVar23 + 4) + 0x28)) &
        1 << ((uint)uVar12 & 0x1f)) != 0) goto LAB_82b36e64;
  }
  uVar2 = *(uint *)(uVar2 + 0x34);
  uVar36 = uVar15;
  goto LAB_82b36e54;
code_r0x82b36e60:
  bVar13 = true;
LAB_82b36e64:
  uVar15 = uVar36;
  if (bVar13) {
    uVar15 = param_1;
    fn_82AC68F0(pvVar9);
    uVar2 = (uint)uVar36;
    puVar11 = (uint *)(uVar2 & 0xfffffffe);
    pvVar5 = (void *)uVar15;
    puVar8 = (uint *)((uint)pvVar5 & 0xfffffffe);
    lVar34 = uVar36 + 8;
    *puVar8 = *puVar11;
    *(uint **)(*puVar11 & 0xfffffffe) = puVar8;
    puVar8[1] = (uint)puVar11;
    *puVar11 = (uint)(puVar8 + 1);
    pvVar3 = *(void **)(uVar2 + 8);
    while (uVar36 = ZEXT48(pvVar3), uVar36 != 0) {
      pvVar18 = *(void **)((int)pvVar3 + 4);
      if (((*(uint *)(iVar17 + (int)pvVar18) >> uVar4 & 1) != 0) ||
         ((ulonglong)*(uint *)((int)pvVar18 + 0x2c) == (uVar29 & 0xffffffff))) {
        fn_82B8F170(pvVar18,pvVar3,pvVar5);
      }
      if (*(uint *)lVar34 == uVar36) {
        lVar34 = uVar36 + 0xc;
      }
      pvVar3 = (void *)*(undefined4 *)lVar34;
    }
    fn_82B8F328((int)pvVar5,uVar2,param_1);
    *(uint *)((int)pvVar5 + 0x4c) =
         *(uint *)((int)pvVar5 + 0x4c) & 0xfff80000 | *(uint *)(uVar2 + 0x4c) & 0x7ffff;
  }
  fn_82B44B88(pvVar9);
  piVar19 = (int *)fn_82B84290(param_1,uVar15);
  piVar22 = piVar25;
  while (iVar23 = *piVar22, iVar23 != 0) {
    iVar7 = *(int *)(*(int *)(iVar23 + 0xc) + 0x1c);
    if (((*(uint *)(iVar17 + iVar7) >> uVar4 & 1) != 0) ||
       ((ulonglong)*(uint *)(iVar7 + 0x2c) == (uVar29 & 0xffffffff))) {
      iVar26 = *(int *)((int)uVar15 + 8);
LAB_82b36f6c:
      if (iVar26 != 0) {
        uVar36 = (ulonglong)*(uint *)(iVar7 + 0x30) & 0x7ffff;
        if ((*(uint *)(((int)(uVar36 >> 5) + 1) * 4 + *(int *)(*(int *)(iVar26 + 4) + 0x28)) &
            1 << ((uint)uVar36 & 0x1f)) == 0) goto code_r0x82b36fa4;
        piVar24 = *(int **)(iVar23 + 0x10);
        for (iVar7 = *piVar24; iVar7 != iVar23; iVar7 = *(int *)(iVar7 + 4)) {
          piVar24 = (int *)(iVar7 + 4);
        }
        *piVar24 = *(int *)(iVar23 + 4);
        *(int *)(iVar23 + 4) = *piVar19;
        *piVar19 = iVar23;
        *(int **)(iVar23 + 0x10) = piVar19;
      }
    }
    if (*piVar22 == iVar23) {
      piVar22 = (int *)(iVar23 + 4);
    }
  }
  uVar36 = param_1;
  fn_82AD17B0((uint)pvVar9,piVar19);
  fn_82AD1978(piVar25,(uint)uVar36);
  goto LAB_82b36d60;
code_r0x82b36fa4:
  iVar26 = *(int *)(iVar26 + 0xc);
  goto LAB_82b36f6c;
code_r0x82b370ec:
  for (iVar17 = *(int *)(iVar17 + 0x50);
      (iVar17 != 0 && ((*(uint *)(iVar17 + 0x30) & 0x400000) != 0));
      iVar17 = *(int *)(iVar17 + 0x50)) {
  }
  if (iVar17 != 0) {
LAB_82b37118:
    bVar20 = fn_82B36328(param_1,iVar17);
    bVar31 = bVar20 | bVar31;
  }
  goto LAB_82b37094;
code_r0x82b371d0:
  for (iVar17 = *(int *)(iVar17 + 0x50);
      (iVar17 != 0 && ((*(uint *)(iVar17 + 0x30) & 0x400000) != 0));
      iVar17 = *(int *)(iVar17 + 0x50)) {
  }
  if (iVar17 != 0) {
LAB_82b371fc:
    if ((*(uint *)(iVar17 + 0x1c) & 1) == 0) {
      piVar25 = (int *)(-(uint)((*(uint *)(iVar17 + 0x1c) & 1) == 0) & *(uint *)(iVar17 + 0x1c));
      iVar23 = iVar17 + 0x18;
    }
    else {
      piVar25 = (int *)(-(uint)((*(uint *)(iVar17 + 0x24) & 1) == 0) & *(uint *)(iVar17 + 0x24));
      iVar23 = iVar17 + 0x20;
    }
    while (piVar25 != (int *)0x0) {
      do {
        for (puVar8 = (uint *)*piVar25; puVar8 != (uint *)0x0; puVar8 = (uint *)puVar8[1]) {
          if (((*puVar8 & 0xe000000) != 0) &&
             (fn_82B8E778(puVar8,&iStack_c8,auStack_c0,auStack_c4,0),
             (*(uint *)(iStack_c8 + 8) & 0x3f80) == 0x3a00)) {
            iVar17 = fn_82ABDD90((int)pvVar9,0x74,0,1);
            if ((*(uint *)((*(uint *)(iVar17 + iStack_c8 + -4) & 0x7fff) * 0x28 +
                           *(int *)((int)pvVar9 + 0xc) + 4) & 0x8000000) != 0) {
              uVar16 = fn_82B462A8(param_1);
              uVar16 = fn_82AA66A8(param_1,0xdb3,uVar16);
              return uVar16;
            }
            uVar16 = fn_82B462A8(param_1);
            uVar16 = fn_82AA66A8(param_1,0xdc7,uVar16);
            return uVar16;
          }
        }
        piVar25 = *(int **)(((uint)piVar25 & 0xfffffffe) + 0x28);
      } while ((((uint)piVar25 & 1) == 0) && (piVar25 != (int *)0x0));
      if ((iVar23 == iVar17 + 0x20) ||
         (piVar25 = *(int **)(iVar17 + 0x24), iVar23 = iVar17 + 0x20, ((uint)piVar25 & 1) != 0))
      break;
    }
  }
  goto LAB_82b3717c;
}
