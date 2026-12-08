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

extern void fn_82CE5410();
extern int fn_82CE6310();
extern int fn_82CEDE90();
extern void fn_82CF0B50();
extern int fn_82CF0E70();
extern int fn_82CF1188();
extern int fn_82CF1228();
extern void fn_82CF1790();
extern int fn_82CF1A78();
extern void fn_82CF2010();
extern void fn_82CF2270();
extern void fn_82CF4FC8();
extern int fn_82CFC060();
extern unsigned int lbl_82196582;

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __savefpr_26 */
/* WARNING: Inlined function: __restfpr_26 */
/* WARNING: Inlined function: __restgprlr_14 */
/* WARNING: Removing unreachable block (ram,0x82cf5a74) */

void fn_82CF52E0(ulonglong param_1,int *param_2,uint param_3,int param_4,uint param_5,
                undefined8 param_6,char param_7)

{
  unsigned int stack0x00000000 = 0;

  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  void *pvVar5;
  ulonglong uVar6;
  float *pfVar7;
  int *piVar8;
  void *pvVar9;
  undefined8 uVar10;
  void *pvVar11;
  longlong lVar12;
  ulonglong uVar13;
  int iVar16;
  longlong lVar14;
  ulonglong uVar15;
  int iVar17;
  longlong lVar18;
  longlong lVar19;
  undefined1 *puVar20;
  int iVar21;
  int iVar22;
  int iVar24;
  ulonglong uVar23;
  longlong lVar25;
  ulonglong uVar26;
  double dVar27;
  undefined8 uVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  uint uStack00000024;
  uint uStack00000034;
  undefined1 uStack_1f0;
  undefined1 auStack_1c0 [48];
  int iStack_190;
  int iStack_18c;
  undefined4 uStack_188;
  double dStack_180;
  undefined4 uStack_178;
  char *pcStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 auStack_160 [48];
  int iStack_130;
  int iStack_12c;
  undefined4 uStack_128;
  double dStack_120;
  undefined4 uStack_118;
  char *pcStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_100 [4];
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 uStack_f0;
  undefined1 uStack_d8;
  
  uVar6 = ZEXT48(&stack0x00000000);
  uStack00000024 = param_3;
  uStack00000034 = param_5;
  fn_82CEDE90(param_1,0xffffffff82133610,0xffffffff82133624);
  lVar25 = 8;
  dVar29 = 0.0;
  lVar12 = uVar6 - 0x1a2;
  lVar18 = uVar6 - 0x1c4;
  iVar21 = *(int *)*param_2;
  iStack_190 = 0;
  iStack_18c = 0;
  uStack_188 = 0x80000000;
  uStack_178 = 0;
  pcStack_174 = "Sum";
  uStack_170 = 0;
  uStack_16c = 1;
  do {
    lVar18 = lVar18 + 4;
    *(undefined4 *)lVar18 = 0;
    lVar12 = lVar12 + 2;
    *(undefined2 *)lVar12 = 0;
    lVar25 = lVar25 + -1;
  } while (lVar25 != 0);
  iVar24 = 0;
  dVar27 = 0.0;
  dStack_180 = 0.0;
  uVar28 = 0x3ff0000000000000;
  dVar31 = (double)(float)(1.0 / (double)(longlong)*(int *)(iVar21 + 0x34));
  dVar30 = dVar29;
  if (0 < *(int *)(iVar21 + 0x34)) {
    iVar16 = 0;
    do {
      fn_82CF2270(auStack_1c0,*(void **)(iVar16 + *(int *)(iVar21 + 0x30)));
      iVar24 = iVar24 + 1;
      iVar16 = iVar16 + 4;
    } while (iVar24 < *(int *)(iVar21 + 0x34));
  }
  pfVar7 = (float *)fn_82CF1188(uVar6 - 0x1c0,param_6,uStack_1f0);
  if (pfVar7 != (float *)0x0) {
    do {
      dVar30 = (double)(float)((double)*pfVar7 * dVar31 + dVar30);
      pfVar7 = (float *)fn_82CF1228(uVar6 - 0x1c0,param_6,pfVar7);
    } while (pfVar7 != (float *)0x0);
    if (dVar29 < dVar30) goto LAB_82cf5444;
  }
  dVar30 = 1000.0;
LAB_82cf5444:
  if ((param_5 & 1) != 0) {
    fn_82CEDE90(param_1);
    fn_82CEDE90(param_1,0xffffffff821335e8);
    fn_82CEDE90(param_1,0xffffffff821335c4);
    fn_82CEDE90(param_1,0xffffffff821335e8);
    fn_82CEDE90(param_1,0xffffffff821335a8);
    iVar24 = 0;
    if (0 < iStack_18c) {
      iVar16 = 0;
      do {
        fn_82CF0E70(dVar31,param_1,*(undefined4 *)(iVar16 + iStack_190),1);
        iVar24 = iVar24 + 1;
        iVar16 = iVar16 + 4;
      } while (iVar24 < iStack_18c);
    }
  }
  fn_82CF1790(auStack_1c0);
  if ((param_5 & 2) != 0) {
    fn_82CEDE90(param_1,"\n\n");
    fn_82CEDE90(param_1,0xffffffff821335e8);
    fn_82CEDE90(param_1,0xffffffff82133584);
    fn_82CEDE90(param_1,0xffffffff821335e8);
    fn_82CEDE90(param_1,0xffffffff82133564);
    fn_82CFC060(uVar6 - 0x100,0x20,0x28);
    lVar18 = 0;
    uStack_d8 = 0;
    if (0 < *(int *)(iVar21 + 0x34)) {
      iVar24 = 0;
      dVar31 = 20.0;
      do {
        iVar16 = *(int *)(iVar24 + *(int *)(iVar21 + 0x30));
        if (*(int *)(iVar16 + 0x34) != 0) {
          dVar32 = dVar29;
          pfVar7 = (float *)fn_82CF1188(iVar16,param_6,uStack_1f0);
          uVar23 = 0xffffffff821a6774;
          for (; pfVar7 != (float *)0x0; pfVar7 = (float *)fn_82CF1228(iVar16,param_6,pfVar7)) {
            uVar23 = (ulonglong)(uint)pfVar7[0x13];
            dVar32 = (double)(float)((double)*pfVar7 + dVar32);
          }
          uVar1 = (uint)((double)(float)(dVar32 / dVar30) * dVar31);
          uVar13 = (ulonglong)uVar1;
          if ((int)uVar1 < 0) {
            uVar13 = 0;
          }
          else if (0x27 < (int)uVar1) {
            uVar13 = 0x27;
          }
          lVar12 = uVar6 - 0x100;
          lVar25 = 0;
          iVar16 = (int)uVar13;
          if (4 < iVar16) {
            iVar17 = 4;
            do {
              iVar17 = iVar17 + 4;
              *(undefined1 *)lVar12 = 9;
              lVar12 = lVar12 + 1;
              lVar25 = lVar25 + 4;
            } while (iVar17 < iVar16);
          }
          lVar14 = lVar25;
          if ((int)lVar25 < iVar16) {
            uVar13 = uVar13 - lVar25;
            lVar14 = lVar12 + -1;
            uVar26 = uVar13;
            uVar15 = uVar13 & 0xffffffff;
            while (uVar15 != 0) {
              lVar14 = lVar14 + 1;
              *(undefined1 *)lVar14 = 0x20;
              uVar26 = uVar26 - 1;
              uVar15 = uVar26;
            }
            lVar12 = uVar13 + lVar12;
            lVar14 = uVar13 + lVar25;
          }
          *(undefined1 *)lVar12 = 0x23;
          lVar25 = lVar25 + 4;
          lVar19 = lVar12 + 1;
          if ((int)(lVar14 + 1) < (int)lVar25) {
            uVar15 = lVar25 - (lVar14 + 1);
            uVar13 = uVar15;
            uVar26 = uVar15 & 0xffffffff;
            while (uVar26 != 0) {
              lVar12 = lVar12 + 1;
              *(undefined1 *)lVar12 = 0x20;
              uVar13 = uVar13 - 1;
              uVar26 = uVar13;
            }
            lVar19 = uVar15 + lVar19;
          }
          puVar20 = (undefined1 *)lVar19;
          if ((int)lVar25 < 0x28) {
            lVar19 = lVar19 + -1;
            lVar25 = ((0x27U - lVar25 & 0xffffffff) >> 2) + 1;
            for (lVar12 = lVar25; lVar12 != 0; lVar12 = lVar12 + -1) {
              lVar19 = lVar19 + 1;
              *(undefined1 *)lVar19 = 9;
            }
            puVar20 = puVar20 + (int)lVar25;
          }
          *puVar20 = 0;
          fn_82CEDE90(param_1,uVar6 - 0x100);
          fn_82CEDE90(dVar32,param_1,0xffffffff82133554,lVar18,uVar23,dVar32);
        }
        lVar18 = lVar18 + 1;
        iVar24 = iVar24 + 4;
      } while ((int)lVar18 < *(int *)(iVar21 + 0x34));
    }
  }
  if ((uStack00000034 & 4) != 0) {
    iVar21 = param_2[1];
    pvVar11 = (void *)param_1;
    if ((iVar21 == 1) || (param_7 == '\0')) {
      lVar18 = 0;
      if (0 < *(int *)(*(int *)*param_2 + 0x34)) {
        iVar24 = 0;
        dVar30 = 0.009999999776482582;
        do {
          lVar12 = 0;
          if (0 < iVar21) {
            iVar16 = 0;
            do {
              iVar21 = *(int *)(*param_2 + iVar16);
              if ((int)lVar18 < *(int *)(iVar21 + 0x34)) {
                pcStack_114 = "Sum";
                iStack_130 = 0;
                iStack_12c = 0;
                uStack_128 = 0x80000000;
                lVar14 = uVar6 - 0x142;
                uStack_118 = 0;
                lVar19 = 8;
                uStack_110 = 0;
                lVar25 = uVar6 - 0x164;
                uStack_10c = 1;
                do {
                  lVar25 = lVar25 + 4;
                  *(float *)lVar25 = (float)dVar29;
                  lVar14 = lVar14 + 2;
                  *(undefined2 *)lVar14 = 0;
                  lVar19 = lVar19 + -1;
                } while (lVar19 != 0);
                dStack_120 = dVar27;
                fn_82CF2270(auStack_160,*(void **)(*(int *)(iVar21 + 0x30) + iVar24));
                fn_82CEDE90(param_1,0xffffffff821cc86c);
                fn_82CEDE90(param_1,0xffffffff82133508);
                fn_82CEDE90(param_1,0xffffffff821334dc,lVar18,lVar12);
                fn_82CEDE90(param_1,0xffffffff82133508);
                fn_82CEDE90(param_1,"%s\n",
                            *(undefined4 *)(*(int *)(*(int *)(iVar21 + 0x30) + iVar24) + 0x4c));
                iVar21 = 0;
                if (0 < iStack_12c) {
                  iVar17 = 0;
                  do {
                    fn_82CF0E70(uVar28,param_1,*(undefined4 *)(iStack_130 + iVar17),1);
                    iVar21 = iVar21 + 1;
                    iVar17 = iVar17 + 4;
                  } while (iVar21 < iStack_12c);
                }
                if ((uStack00000034 & 8) != 0) {
                  fn_82CF4FC8(pvVar11,auStack_160,(float)dVar30);
                }
                fn_82CF1790(auStack_160);
              }
              iVar21 = param_2[1];
              lVar12 = lVar12 + 1;
              iVar16 = iVar16 + 4;
            } while ((int)lVar12 < iVar21);
          }
          lVar18 = lVar18 + 1;
          iVar24 = iVar24 + 4;
        } while ((int)lVar18 < *(int *)(*(int *)*param_2 + 0x34));
      }
    }
    else {
      lVar18 = 0;
      if (0 < *(int *)(*(int *)*param_2 + 0x34)) {
        uVar1 = uStack00000034 & 8;
        dVar30 = 0.009999999776482582;
        iVar21 = 0;
        do {
          fn_82CEDE90(param_1,0xffffffff821cc86c);
          fn_82CEDE90(param_1,0xffffffff82133508);
          fn_82CEDE90(param_1,0xffffffff82133534,lVar18);
          piVar8 = (int *)fn_82CEDE90(param_1,0xffffffff82133508);
          uVar2 = param_2[1];
          fn_82CE5410();
          puVar3 = (undefined4 *)*piVar8;
          *piVar8 = (uVar2 * 4 + 0x7f & 0xffffff80) + (int)puVar3;
          iVar24 = param_2[1];
          fn_82CE5410();
          uVar23 = (ulonglong)(uint)piVar8[4];
          if ((int)(uVar2 & 0x3fffffff) < iVar24) {
            iVar16 = (uVar2 & 0x3fffffff) << 1;
            if (iVar16 <= iVar24) {
              iVar16 = iVar24;
            }
            uVar23 = fn_82CE6310(uVar23,uVar6 - 0x1e0,iVar16,4);
          }
          iVar16 = 0;
          if (0 < param_2[1]) {
            iVar17 = 0;
            do {
              iVar22 = (int)uVar23;
              fn_82CE5410();
              uVar23 = (**(code **)(**(int **)(iVar22 + 0x10) + 4))(*(int **)(iVar22 + 0x10),0x58);
              if ((uVar23 & 0xffffffff) == 0) {
                uVar23 = 0;
              }
              else {
                iVar22 = (int)uVar23;
                *(undefined4 *)(iVar22 + 0x30) = 0;
                *(undefined4 *)(iVar22 + 0x34) = 0;
                *(undefined4 *)(iVar22 + 0x38) = 0x80000000;
                lVar12 = uVar23 - 4;
                *(undefined4 *)(iVar22 + 0x48) = 0;
                lVar25 = uVar23 + 0x1e;
                *(byte **)(iVar22 + 0x4c) = &lbl_82196582;
                *(undefined4 *)(iVar22 + 0x50) = 0;
                lVar14 = 8;
                *(undefined4 *)(iVar22 + 0x54) = 1;
                do {
                  lVar12 = lVar12 + 4;
                  *(float *)lVar12 = (float)dVar29;
                  lVar25 = lVar25 + 2;
                  *(undefined2 *)lVar25 = 0;
                  lVar14 = lVar14 + -1;
                } while (lVar14 != 0);
                *(double *)(iVar22 + 0x40) = dVar27;
              }
              *(int *)(iVar17 + (int)puVar3) = (int)uVar23;
              if ((int)lVar18 < *(int *)(*(int *)(iVar17 + *param_2) + 0x34)) {
                uVar23 = ZEXT48(*(void **)(iVar17 + (int)puVar3));
                fn_82CF2270(*(void **)(iVar17 + (int)puVar3),
                            *(void **)(*(int *)(*(int *)(iVar17 + *param_2) + 0x30) + iVar21));
              }
              iVar16 = iVar16 + 1;
              iVar17 = iVar17 + 4;
            } while (iVar16 < param_2[1]);
          }
          lVar12 = 1;
          uStack_f8 = 4;
          uStack_f4 = 2;
          uStack_fc = 0x10;
          uStack_f0 = 0;
          if (1 < iVar24) {
            iVar16 = 4;
            do {
              uVar23 = ZEXT48((void *)*puVar3);
              uVar4 = *(undefined4 *)((int)puVar3 + iVar16);
              fn_82CF0B50((void *)*puVar3,(int)lVar12,(float)dVar29);
              fn_82CF1A78(dVar29,uVar23,uVar4,lVar12,0);
              lVar12 = lVar12 + 1;
              iVar16 = iVar16 + 4;
            } while ((int)lVar12 < iVar24);
          }
          uVar23 = ZEXT48((void *)*puVar3);
          fn_82CF2010((void *)*puVar3,uStack00000024,param_4,pvVar11,auStack_100);
          if (uVar1 != 0) {
            uVar23 = param_1;
            fn_82CF4FC8(pvVar11,(void *)*puVar3,(float)dVar30);
          }
          piVar8 = (int *)uVar23;
          iVar24 = 0;
          if (0 < param_2[1]) {
            iVar16 = 0;
            do {
              pvVar5 = *(void **)((int)puVar3 + iVar16);
              if (pvVar5 != (void *)0x0) {
                pvVar9 = pvVar5;
                fn_82CF1790(pvVar5);
                fn_82CE5410();
                uVar23 = (**(code **)(**(int **)((int)pvVar9 + 0x10) + 8))
                                   (*(int **)((int)pvVar9 + 0x10),pvVar5,0x58);
              }
              piVar8 = (int *)uVar23;
              iVar24 = iVar24 + 1;
              iVar16 = iVar16 + 4;
            } while (iVar24 < param_2[1]);
          }
          fn_82CE5410();
          *piVar8 = (int)puVar3;
          fn_82CE5410();
          lVar18 = lVar18 + 1;
          iVar21 = iVar21 + 4;
        } while ((int)lVar18 < *(int *)(*(int *)*param_2 + 0x34));
      }
    }
  }
  if (((uStack00000034 & 0x10) != 0) && (lVar18 = 0, 0 < *(int *)(*(int *)*param_2 + 0x34))) {
    iVar21 = 0;
    do {
      uVar1 = uStack00000024;
      lVar12 = 0;
      if (0 < param_2[1]) {
        iVar24 = 0;
        lVar25 = -(ulonglong)uStack00000024;
        do {
          iVar16 = *(int *)(*param_2 + iVar24);
          if ((int)lVar18 < *(int *)(iVar16 + 0x34)) {
            fn_82CEDE90(param_1,"\n\n");
            fn_82CEDE90(param_1,0xffffffff8213345c);
            uVar10 = 0xffffffff82133488;
            lVar14 = lVar12;
            if ((int)uVar1 <= (int)lVar12) {
              uVar10 = 0xffffffff821334b4;
              lVar14 = lVar25;
            }
            fn_82CEDE90(param_1,uVar10,lVar18,lVar14);
            fn_82CEDE90(param_1,0xffffffff8213345c);
            fn_82CEDE90(param_1,"%s\n",
                        *(undefined4 *)(*(int *)(*(int *)(iVar16 + 0x30) + iVar21) + 0x4c));
            iVar17 = 0;
            iVar16 = *(int *)(*(int *)(iVar16 + 0x30) + iVar21);
            if (0 < *(int *)(iVar16 + 0x34)) {
              iVar22 = 0;
              do {
                fn_82CF0E70(uVar28,param_1,*(undefined4 *)(*(int *)(iVar16 + 0x30) + iVar22),1);
                iVar17 = iVar17 + 1;
                iVar22 = iVar22 + 4;
              } while (iVar17 < *(int *)(iVar16 + 0x34));
            }
          }
          lVar12 = lVar12 + 1;
          iVar24 = iVar24 + 4;
          lVar25 = lVar25 + 1;
        } while ((int)lVar12 < param_2[1]);
      }
      lVar18 = lVar18 + 1;
      iVar21 = iVar21 + 4;
    } while ((int)lVar18 < *(int *)(*(int *)*param_2 + 0x34));
  }
  return;
}
