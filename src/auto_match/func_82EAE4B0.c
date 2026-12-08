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

extern int fn_82E9AB00();
extern int fn_82E9AC18();
extern int fn_82E9B140();
extern int fn_82EA44A8();
extern int fn_82EFE140();
extern unsigned int lbl_831898B8;

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */
/* WARNING: Removing unreachable block (ram,0x82eb1348) */
/* WARNING: Removing unreachable block (ram,0x82eaf0d0) */
/* WARNING: Removing unreachable block (ram,0x82eb00e0) */
/* WARNING: Removing unreachable block (ram,0x82eb03a0) */

void fn_82EAE4B0(void *param_1,undefined4 param_2,uint param_3,int param_4,int param_5,int param_6,
                ulonglong param_7,uint param_8)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  uint uVar20;
  longlong lVar19;
  ulonglong uVar21;
  int *piVar22;
  int *piVar23;
  uint uVar24;
  uint *puVar25;
  uint *puVar27;
  longlong lVar26;
  longlong lVar28;
  longlong lVar29;
  uint *puVar30;
  ulonglong uVar31;
  longlong lVar32;
  int *piVar33;
  undefined4 uVar34;
  undefined1 *puVar35;
  longlong lVar36;
  int *piVar39;
  longlong lVar37;
  longlong lVar38;
  ulonglong uVar40;
  uint *puVar41;
  uint *puVar43;
  longlong lVar42;
  bool bVar44;
  bool bVar45;
  undefined4 uStack0000001c;
  uint uStack00000024;
  int iStack00000034;
  int iStack0000003c;
  uint uStack00000044;
  uint uStack0000004c;
  uint in_stack_00000054;
  uint in_stack_0000005c;
  uint in_stack_00000064;
  uint in_stack_0000006c;
  uint in_stack_00000074;
  uint in_stack_0000007c;
  uint in_stack_00000084;
  uint in_stack_0000008c;
  uint in_stack_00000094;
  uint in_stack_0000009c;
  int in_stack_000000a4;
  int in_stack_000000ac;
  uint *in_stack_000000b4;
  int in_stack_000000bc;
  int in_stack_000000c4;
  void *in_stack_000000cc;
  int in_stack_000000d4;
  int *in_stack_000000dc;
  int *in_stack_000000e4;
  undefined4 *in_stack_000000ec;
  int *in_stack_000000f4;
  int *in_stack_000000fc;
  undefined4 *in_stack_00000104;
  code *pcStack_760;
  int iStack_75c;
  uint *puStack_758;
  uint *puStack_754;
  undefined1 *puStack_750;
  undefined1 *puStack_74c;
  undefined1 *puStack_748;
  uint *puStack_744;
  uint *puStack_740;
  undefined1 *puStack_73c;
  int *piStack_734;
  uint *puStack_730;
  uint uStack_72c;
  uint uStack_728;
  uint uStack_724;
  int *piStack_720;
  int iStack_71c;
  uint uStack_718;
  int *piStack_714;
  uint uStack_710;
  uint *puStack_70c;
  uint uStack_708;
  uint uStack_704;
  uint *puStack_700;
  uint uStack_6fc;
  uint *puStack_6f8;
  uint uStack_6f4;
  int iStack_6f0;
  uint *puStack_6ec;
  int iStack_6e8;
  undefined1 *puStack_6e4;
  undefined1 *puStack_6e0;
  uint *puStack_6dc;
  uint uStack_6d8;
  uint *puStack_6d4;
  uint uStack_6d0;
  uint *puStack_6cc;
  int iStack_6c8;
  undefined1 *puStack_6c4;
  uint *puStack_6c0;
  uint *puStack_6bc;
  uint *puStack_6b8;
  uint *puStack_6b4;
  uint *puStack_6b0;
  code *pcStack_6ac;
  undefined1 auStack_680 [208];
  undefined1 auStack_5b0 [208];
  undefined1 auStack_4e0 [208];
  undefined1 auStack_410 [208];
  undefined1 auStack_340 [208];
  undefined1 auStack_270 [176];
  undefined1 auStack_1c0 [296];
  
  puStack_6e4 = auStack_1c0;
  iStack_71c = 0;
  if ((*(uint *)((int)param_1 + 0x6db8) & 1) == 0) {
    iVar10 = in_stack_000000d4;
    if ((*(uint *)((int)param_1 + 0x6db8) & 4) == 0) {
      iVar10 = 0;
    }
  }
  else {
    iVar10 = 1;
  }
  uStack0000001c = param_2;
  uStack00000024 = param_3;
  iStack00000034 = param_5;
  iStack0000003c = param_6;
  uStack00000044 = (uint)param_7;
  uStack0000004c = param_8;
  uVar7 = fn_82EFE140((int)param_1,in_stack_000000cc,iVar10);
  pcStack_760 = *(code **)((int)in_stack_000000cc + 0xc);
  iVar10 = 0;
  pcStack_6ac = *(code **)((int)in_stack_000000cc + 8);
  iStack_6c8 = (*(int *)((int)param_1 + 0x2d4) * param_6 + param_5) * 0x114 +
               *(int *)((int)param_1 + 0x1e54);
  if (in_stack_000000a4 != 0) {
    iVar14 = ((int)in_stack_00000054 >> 2) + 2 >> 2;
    iVar8 = ((int)in_stack_0000005c >> 2) + 2 >> 2;
    if (0 < in_stack_000000bc) {
      piVar23 = (int *)(param_4 + 0x100);
      do {
        if ((iVar14 == piVar23[-0x20]) && (iVar8 == *piVar23)) break;
        iVar10 = iVar10 + 1;
        piVar23 = piVar23 + 1;
      } while (iVar10 < in_stack_000000bc);
    }
    if (iVar10 == in_stack_000000bc) {
      in_stack_000000bc = in_stack_000000bc + 1;
      *(int *)((iVar10 + 0x20) * 4 + param_4) = iVar14;
      *(int *)((iVar10 + 0x40) * 4 + param_4) = iVar8;
    }
  }
  iVar8 = 0;
  iVar10 = ((int)(uint)param_7 >> 2) + 2 >> 2;
  iVar14 = ((int)param_8 >> 2) + 2 >> 2;
  if (0 < in_stack_000000bc) {
    piVar23 = (int *)(param_4 + 0x100);
    do {
      if ((iVar10 == piVar23[-0x20]) && (iVar14 == *piVar23)) break;
      iVar8 = iVar8 + 1;
      piVar23 = piVar23 + 1;
    } while (iVar8 < in_stack_000000bc);
  }
  if (iVar8 == in_stack_000000bc) {
    in_stack_000000bc = in_stack_000000bc + 1;
    *(int *)((iVar8 + 0x20) * 4 + param_4) = iVar10;
    *(int *)((iVar8 + 0x40) * 4 + param_4) = iVar14;
  }
  iVar10 = 0;
  if (in_stack_000000ac != 0) {
    iVar14 = ((int)in_stack_00000074 >> 2) + 2 >> 2;
    iVar8 = ((int)in_stack_0000007c >> 2) + 2 >> 2;
    if (0 < in_stack_000000bc) {
      piVar23 = (int *)(param_4 + 0x100);
      do {
        if ((iVar14 == piVar23[-0x20]) && (iVar8 == *piVar23)) break;
        iVar10 = iVar10 + 1;
        piVar23 = piVar23 + 1;
      } while (iVar10 < in_stack_000000bc);
    }
    if (iVar10 == in_stack_000000bc) {
      in_stack_000000bc = in_stack_000000bc + 1;
      *(int *)((iVar10 + 0x20) * 4 + param_4) = iVar14;
      *(int *)((iVar10 + 0x40) * 4 + param_4) = iVar8;
    }
  }
  iVar8 = 0;
  iVar10 = ((int)in_stack_00000064 >> 2) + 2 >> 2;
  iVar14 = ((int)in_stack_0000006c >> 2) + 2 >> 2;
  if (0 < in_stack_000000bc) {
    piVar23 = (int *)(param_4 + 0x100);
    do {
      if ((iVar10 == piVar23[-0x20]) && (iVar14 == *piVar23)) break;
      iVar8 = iVar8 + 1;
      piVar23 = piVar23 + 1;
    } while (iVar8 < in_stack_000000bc);
  }
  if (iVar8 == in_stack_000000bc) {
    in_stack_000000bc = in_stack_000000bc + 1;
    *(int *)((iVar8 + 0x20) * 4 + param_4) = iVar10;
    *(int *)((iVar8 + 0x40) * 4 + param_4) = iVar14;
  }
  uStack_710 = 0;
  piVar23 = (int *)0xfffffff;
  puStack_748 = auStack_680;
  puStack_6c4 = auStack_270;
  piStack_734 = (int *)0xfffffff;
  puStack_74c = auStack_410;
  piStack_714 = (int *)0xfffffff;
  puStack_750 = auStack_5b0;
  puStack_6e0 = auStack_4e0;
  puStack_73c = auStack_340;
  if (0 < in_stack_000000bc) {
    piStack_720 = (int *)(param_4 + 0x80);
    puVar30 = puStack_6dc;
    puVar25 = puStack_6dc;
    puVar27 = puStack_6dc;
    piVar39 = piVar23;
    piVar33 = piVar23;
    do {
      puVar4 = puStack_748;
      puVar35 = puStack_750;
      bVar44 = true;
      puStack_740 = (uint *)-(int)in_stack_000000b4;
      iVar10 = piStack_720[0x20];
      iVar14 = *piStack_720;
      uStack_6d0 = iVar10 * 4;
      puStack_744 = in_stack_000000b4;
      uStack_6d8 = iVar14 * 4;
      puStack_754 = in_stack_000000b4;
      iStack_6e8 = *(int *)((int)param_1 + 0x564) * uStack_6d0 + uStack_6d8 + uStack00000024;
      puStack_730 = puStack_740;
      piVar22 = piStack_720;
      uVar20 = uStack_710;
      if (1 < (int)in_stack_000000b4) {
        while ((uVar20 != 0 && (bVar44))) {
          iVar8 = piVar22[-1];
          if (iVar8 == iVar14) {
            if (piVar22[0x1f] == iVar10 + -1) {
              puStack_730 = (uint *)((int)puStack_730 + 1);
              bVar44 = false;
            }
            if (piVar22[0x1f] == iVar10 + 1) {
              puStack_754 = (uint *)((int)puStack_754 + -1);
LAB_82eae8e0:
              bVar44 = false;
            }
          }
          else if (piVar22[0x1f] == iVar10) {
            if (iVar8 == iVar14 + -1) {
              puStack_740 = (uint *)((int)puStack_740 + 1);
              bVar44 = false;
            }
            if (iVar8 == iVar14 + 1) {
              puStack_744 = (uint *)((int)puStack_744 + -1);
              goto LAB_82eae8e0;
            }
          }
          piVar22 = piVar22 + -1;
          uVar20 = uVar20 - 1;
        }
      }
      if ((int)(puStack_740 + iVar14) < (int)in_stack_00000084) {
        puStack_740 = (uint *)(in_stack_00000084 + iVar14 * -4);
      }
      if ((int)in_stack_0000008c < (int)(puStack_744 + iVar14)) {
        puStack_744 = (uint *)(in_stack_0000008c + iVar14 * -4);
      }
      if ((int)(puStack_730 + iVar10) < (int)in_stack_00000094) {
        puStack_730 = (uint *)(in_stack_00000094 + iVar10 * -4);
      }
      if ((int)in_stack_0000009c < (int)(puStack_754 + iVar10)) {
        puStack_754 = (uint *)(in_stack_0000009c + iVar10 * -4);
      }
      if ((int)puStack_730 <= (int)puStack_754) {
        iVar10 = 0;
        lVar36 = (ZEXT48(puStack_730) + (ulonglong)uStack_6d0 & 0x3fffffff) << 2;
        puVar41 = puStack_730;
        do {
          iVar14 = 0;
          if ((int)puStack_740 <= (int)puStack_744) {
            uVar21 = (ulonglong)in_stack_00000054;
            uVar17 = (ulonglong)uStack00000044;
            uVar40 = (ZEXT48(puStack_740) + (ulonglong)uStack_6d8 & 0x3fffffff) * 4 - uVar21;
            puVar43 = puStack_740;
            do {
              iVar8 = (*pcStack_6ac)(uStack0000001c,0x10,
                                     (int)puVar43 +
                                     iStack_6e8 + *(int *)((int)param_1 + 0x564) * (int)puVar41,
                                     *(int *)((int)param_1 + 0x564),piVar39);
              uVar18 = (uVar21 - uVar17) + uVar40;
              uVar16 = (ulonglong)((int)uVar18 >> 0x1f);
              uVar15 = (ulonglong)((int)(lVar36 - (ulonglong)uStack0000004c) >> 0x1f);
              uVar16 = (uVar18 ^ uVar16) - uVar16;
              uVar15 = (lVar36 - (ulonglong)uStack0000004c ^ uVar15) - uVar15;
              if (((int)uVar16 < 0x9f) && ((int)uVar15 < 0x9f)) {
                iVar9 = *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar15 & 0xffffffff) << 2)) *
                                 4 + in_stack_000000c4) +
                        *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar16 & 0xffffffff) << 2)) *
                                 4 + in_stack_000000c4);
              }
              else {
                iVar9 = *(int *)(in_stack_000000c4 + 0x14) << 1;
              }
              piVar22 = (int *)(iVar9 + iVar8);
              if ((int)piVar22 < (int)piVar33) {
                piVar39 = piVar23;
                if ((int)piVar23 <= (int)piVar33) {
                  piVar39 = piVar33;
                }
                piVar39 = (int *)((int)piVar39 + 1);
                iStack_71c = 0;
                puStack_6ec = puVar41;
                puVar25 = puVar43;
                piVar33 = piVar22;
              }
              iVar9 = (iVar10 + iVar14) * 4;
              *(int **)(puStack_748 + iVar9) = piVar22;
              if (in_stack_000000a4 != 0) {
                uVar16 = (ulonglong)((int)uVar40 >> 0x1f);
                uVar15 = (ulonglong)((int)(lVar36 - (ulonglong)in_stack_0000005c) >> 0x1f);
                uVar16 = (uVar40 ^ uVar16) - uVar16;
                uVar15 = (lVar36 - (ulonglong)in_stack_0000005c ^ uVar15) - uVar15;
                if (((int)uVar16 < 0x9f) && ((int)uVar15 < 0x9f)) {
                  iVar13 = *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar15 & 0xffffffff) << 2))
                                    * 4 + in_stack_000000c4) +
                           *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar16 & 0xffffffff) << 2))
                                    * 4 + in_stack_000000c4);
                }
                else {
                  iVar13 = *(int *)(in_stack_000000c4 + 0x14) << 1;
                }
                piVar22 = (int *)(iVar13 + iVar8);
                if ((int)piVar22 < (int)piVar33) {
                  piVar39 = piVar23;
                  if ((int)piVar23 <= (int)piVar33) {
                    piVar39 = piVar33;
                  }
                  piVar39 = (int *)((int)piVar39 + 1);
                  iStack_71c = 1;
                  puStack_6ec = puVar41;
                  puVar25 = puVar43;
                  piVar33 = piVar22;
                }
                *(int **)(puStack_6c4 + iVar9) = piVar22;
              }
              uVar18 = (uVar21 - in_stack_00000064) + uVar40;
              uVar16 = (ulonglong)((int)uVar18 >> 0x1f);
              uVar15 = (ulonglong)((int)(lVar36 - (ulonglong)in_stack_0000006c) >> 0x1f);
              uVar16 = (uVar18 ^ uVar16) - uVar16;
              uVar15 = (lVar36 - (ulonglong)in_stack_0000006c ^ uVar15) - uVar15;
              if (((int)uVar16 < 0x9f) && ((int)uVar15 < 0x9f)) {
                iVar13 = *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar15 & 0xffffffff) << 2)) *
                                  4 + in_stack_000000c4) +
                         *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar16 & 0xffffffff) << 2)) *
                                  4 + in_stack_000000c4);
              }
              else {
                iVar13 = *(int *)(in_stack_000000c4 + 0x14) << 1;
              }
              piVar22 = (int *)(iVar13 + iVar8);
              if ((int)piVar22 < (int)piVar23) {
                if ((int)piVar23 <= (int)piVar33) {
                  piVar23 = piVar33;
                }
                piVar39 = (int *)((int)piVar23 + 1);
                iStack_6f0 = 0;
                puVar30 = puVar41;
                puVar27 = puVar43;
                piVar23 = piVar22;
              }
              *(int **)(puStack_750 + iVar9) = piVar22;
              if (in_stack_000000ac != 0) {
                uVar18 = (uVar21 - in_stack_00000074) + uVar40;
                uVar16 = (ulonglong)((int)uVar18 >> 0x1f);
                uVar15 = (ulonglong)((int)(lVar36 - (ulonglong)in_stack_0000007c) >> 0x1f);
                uVar16 = (uVar18 ^ uVar16) - uVar16;
                uVar15 = (lVar36 - (ulonglong)in_stack_0000007c ^ uVar15) - uVar15;
                if (((int)uVar16 < 0x9f) && ((int)uVar15 < 0x9f)) {
                  iVar13 = *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar15 & 0xffffffff) << 2))
                                    * 4 + in_stack_000000c4) +
                           *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar16 & 0xffffffff) << 2))
                                    * 4 + in_stack_000000c4);
                }
                else {
                  iVar13 = *(int *)(in_stack_000000c4 + 0x14) << 1;
                }
                piVar22 = (int *)(iVar13 + iVar8);
                if ((int)piVar22 < (int)piVar23) {
                  if ((int)piVar23 <= (int)piVar33) {
                    piVar23 = piVar33;
                  }
                  piVar39 = (int *)((int)piVar23 + 1);
                  iStack_6f0 = 1;
                  puVar30 = puVar41;
                  puVar27 = puVar43;
                  piVar23 = piVar22;
                }
                *(int **)(puStack_6e0 + iVar9) = piVar22;
              }
              puVar43 = (uint *)((int)puVar43 + 1);
              uVar40 = uVar40 + 4;
              iVar14 = iVar14 + 1;
            } while ((int)puVar43 <= (int)puStack_744);
          }
          puVar41 = (uint *)((int)puVar41 + 1);
          lVar36 = lVar36 + 4;
          iVar10 = iVar10 + 7;
        } while ((int)puVar41 <= (int)puStack_754);
      }
      puVar6 = puStack_6c4;
      puVar5 = puStack_6e0;
      if ((int)piVar33 < (int)piStack_734) {
        uStack_6f4 = uStack_6d0;
        uStack_708 = uStack_6d8;
        puStack_758 = puStack_6ec;
        puStack_6cc = puStack_740;
        puStack_6b8 = puStack_730;
        puStack_6d4 = puStack_744;
        puStack_6bc = puStack_754;
        piStack_734 = piVar33;
        puStack_6f8 = puVar25;
        if ((in_stack_000000a4 == 0) || (iStack_71c == 0)) {
          puStack_748 = puStack_74c;
          puStack_74c = puVar4;
        }
        else {
          puStack_6c4 = puStack_74c;
          puStack_74c = puVar6;
        }
      }
      if ((int)piVar23 < (int)piStack_714) {
        uStack_6fc = uStack_6d0;
        uStack_704 = uStack_6d8;
        puStack_6dc = puStack_740;
        puStack_6b0 = puStack_730;
        puStack_6b4 = puStack_744;
        puStack_6c0 = puStack_754;
        piStack_714 = piVar23;
        puStack_70c = puVar30;
        puStack_700 = puVar27;
        if ((in_stack_000000ac == 0) || (iStack_6f0 == 0)) {
          puStack_750 = puStack_73c;
          puStack_73c = puVar35;
        }
        else {
          puStack_6e0 = puStack_73c;
          puStack_73c = puVar5;
        }
      }
      uStack_710 = uStack_710 + 1;
      piStack_720 = piStack_720 + 1;
    } while ((int)uStack_710 < in_stack_000000bc);
    param_7 = (ulonglong)uStack00000044;
  }
  uVar17 = ZEXT48(puStack_758);
  uVar21 = (ulonglong)uStack_708;
  uVar20 = uStack0000004c;
  if (in_stack_000000a4 != 0) {
    iStack_6e8 = *(int *)((int)param_1 + 0xa2c);
    iVar10 = *(int *)((int)param_1 + 0xa30);
    iVar14 = (int)((ZEXT48(puStack_6f8) + uVar21 & 0xffffffff) << 2);
    uVar20 = *(uint *)((int)param_1 + 0xa34);
    uVar1 = *(uint *)((int)param_1 + 0xa38);
    iVar8 = (int)((uVar17 + uStack_6f4 & 0xffffffff) << 2);
    iVar9 = fn_82E9B140(param_1,((iStack_6e8 - (int)param_7) + iVar14 & uVar20) - iStack_6e8,
                        ((iVar10 - uStack0000004c) + iVar8 & uVar1) - iVar10,1,0);
    param_7 = (ulonglong)in_stack_00000054;
    iVar10 = fn_82E9B140(param_1,((iStack_6e8 - in_stack_00000054) + iVar14 & uVar20) - iStack_6e8,
                         ((iVar10 - in_stack_0000005c) + iVar8 & uVar1) - iVar10,1,0);
    if (iVar9 < iVar10) {
      param_7 = (ulonglong)uStack00000044;
      iStack_71c = 0;
      uVar20 = uStack0000004c;
    }
    else {
      iStack_71c = 1;
      uVar20 = in_stack_0000005c;
    }
  }
  uVar40 = (ulonglong)uVar20;
  if (in_stack_000000ac == 0) {
LAB_82eaef9c:
    puStack_740 = (uint *)in_stack_0000006c;
    puStack_744 = (uint *)in_stack_00000064;
  }
  else {
    iVar10 = *(int *)((int)param_1 + 0xa30);
    iStack_6e8 = *(int *)((int)param_1 + 0xa2c);
    iVar14 = ((int)puStack_700 + uStack_704) * 4;
    uVar1 = *(uint *)((int)param_1 + 0xa38);
    uVar24 = *(uint *)((int)param_1 + 0xa34);
    iVar8 = ((int)puStack_70c + uStack_6fc) * 4;
    iVar9 = fn_82E9B140(param_1,((iStack_6e8 - in_stack_00000064) + iVar14 & uVar24) - iStack_6e8,
                        ((iVar10 - in_stack_0000006c) + iVar8 & uVar1) - iVar10,1,0);
    iVar10 = fn_82E9B140(param_1,((iStack_6e8 - in_stack_00000074) + iVar14 & uVar24) - iStack_6e8,
                         ((iVar10 - in_stack_0000007c) + iVar8 & uVar1) - iVar10,1,0);
    if (iVar9 < iVar10) {
      iStack_71c = 0;
      goto LAB_82eaef9c;
    }
    puStack_744 = (uint *)in_stack_00000074;
    puStack_740 = (uint *)in_stack_0000007c;
    iStack_71c = 1;
  }
  if ((*(uint *)((int)param_1 + 0x6db8) & 2) == 0) {
    if ((*(uint *)((int)param_1 + 0x6db8) & 8) == 0) {
      in_stack_000000d4 = 0;
    }
  }
  else {
    in_stack_000000d4 = 1;
  }
  uVar11 = fn_82EFE140((int)param_1,in_stack_000000cc,in_stack_000000d4);
  puVar35 = puStack_6e4;
  uVar34 = uStack0000001c;
  iVar10 = (int)param_7;
  uVar1 = iVar10 >> 2;
  uVar24 = (int)uVar20 >> 2;
  if (piStack_734 == (int *)0xfffffff) {
    uStack_718 = (uint)(param_7 & 3);
    uStack_72c = uVar20 & 3;
    puStack_758 = (uint *)0x0;
    puStack_6f8 = (uint *)0x0;
    uStack_708 = uVar1;
    uStack_6f4 = uVar24;
    (**(code **)((int)param_1 + 0x9b8))
              (uVar24 * *(int *)((int)param_1 + 0x564) + uVar1 + uStack00000024,
               *(int *)((int)param_1 + 0x564),puStack_6e4,0x10,param_7 & 3,uStack_72c,1,
               *(undefined4 *)((int)param_1 + 0x618));
    iVar10 = (*pcStack_760)(uStack0000001c,0x10,puVar35,0x10,0x10);
    piVar23 = (int *)(*(int *)(lbl_831898B8 * 4 + in_stack_000000c4) +
                      *(int *)(lbl_831898B8 * 4 + in_stack_000000c4) + iVar10);
    uVar31 = (ulonglong)uStack_708;
    uVar18 = (ulonglong)uStack_6f4;
    uVar17 = ZEXT48(puStack_6f8);
    puVar35 = puStack_6e4;
    uVar34 = uStack0000001c;
LAB_82eb0290:
    uVar15 = 0;
    uVar21 = uVar18;
    uVar40 = uVar31;
    piStack_734 = piVar23;
  }
  else {
    uVar31 = uVar17 + uStack_6f4;
    uVar15 = ZEXT48(puStack_6f8);
    uVar16 = (ulonglong)*(uint *)((int)param_1 + 0x564);
    uVar18 = uVar15 + uVar21;
    puStack_6ec = (uint *)(uint)(in_stack_0000009c != uVar31);
    puStack_6e0 = (undefined1 *)(uint)(in_stack_00000094 != uVar31);
    uVar2 = (uint)(in_stack_00000084 != uVar18);
    bVar44 = in_stack_0000008c != uVar18;
    lVar36 = (uVar31 & 0x3fffffff) * 4;
    uVar17 = uVar17 - ZEXT48(puStack_6b8);
    iStack_6f0 = (int)puStack_6bc - (int)puStack_6b8;
    lVar28 = (uVar18 & 0x3fffffff) * 4;
    lVar26 = ZEXT48(puStack_6d4) - ZEXT48(puStack_6cc);
    lVar29 = uVar15 - ZEXT48(puStack_6cc);
    lVar42 = (longlong)(int)uVar31 * (longlong)(int)*(uint *)((int)param_1 + 0x564) + uVar15 +
             uVar21 + (ulonglong)uStack00000024;
    iVar9 = (int)uVar17;
    iVar14 = (int)lVar26;
    iVar8 = (int)lVar29;
    uStack_710 = uVar2;
    if ((iVar9 == 0) && (puStack_6e0 != (undefined1 *)0x0)) {
      uVar31 = lVar28 - param_7;
      lVar37 = lVar36 - uVar40;
      uVar18 = uVar31 - 4;
      uVar15 = (ulonglong)((int)uVar18 >> 0x1f);
      uVar21 = (ulonglong)((int)(lVar37 - 4U) >> 0x1f);
      lVar19 = (lVar29 - uVar16) + lVar42;
      uVar15 = (uVar18 ^ uVar15) - uVar15;
      uVar21 = (lVar37 - 4U ^ uVar21) - uVar21;
      iVar9 = (int)uVar21;
      if (((int)uVar15 < 0x9f) && (iVar9 < 0x9f)) {
        iVar13 = *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar21 & 0xffffffff) << 2)) * 4 +
                         in_stack_000000c4) +
                 *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar15 & 0xffffffff) << 2)) * 4 +
                         in_stack_000000c4);
      }
      else {
        iVar13 = *(int *)(in_stack_000000c4 + 0x14) << 1;
      }
      iVar12 = (*pcStack_760)(uStack0000001c,0x10,lVar19 + -1,uVar16,0x10);
      uVar15 = (ulonglong)((int)uVar31 >> 0x1f);
      uVar15 = (uVar31 ^ uVar15) - uVar15;
      *(int *)(puStack_74c + (int)((lVar29 - 8U & 0xffffffff) << 2)) = iVar12 + iVar13;
      if (((int)uVar15 < 0x9f) && (iVar9 < 0x9f)) {
        iVar13 = *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar21 & 0xffffffff) << 2)) * 4 +
                         in_stack_000000c4) +
                 *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar15 & 0xffffffff) << 2)) * 4 +
                         in_stack_000000c4);
      }
      else {
        iVar13 = *(int *)(in_stack_000000c4 + 0x14) << 1;
      }
      iVar12 = (*pcStack_760)(uStack0000001c,0x10,lVar19,*(undefined4 *)((int)param_1 + 0x564),0x10)
      ;
      uVar34 = uStack0000001c;
      uVar31 = uVar31 + 4;
      uVar15 = (ulonglong)((int)uVar31 >> 0x1f);
      uVar15 = (uVar31 ^ uVar15) - uVar15;
      *(int *)(puStack_74c + (int)((lVar29 - 7U & 0xffffffff) << 2)) = iVar12 + iVar13;
      if (((int)uVar15 < 0x9f) && (iVar9 < 0x9f)) {
        iVar9 = *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar21 & 0xffffffff) << 2)) * 4 +
                        in_stack_000000c4) +
                *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar15 & 0xffffffff) << 2)) * 4 +
                        in_stack_000000c4);
      }
      else {
        iVar9 = *(int *)(in_stack_000000c4 + 0x14) << 1;
      }
      iVar13 = (*pcStack_760)(uStack0000001c,0x10,lVar19 + 1,*(undefined4 *)((int)param_1 + 0x564),
                              0x10);
      uVar3 = uStack0000001c;
      *(int *)(puStack_74c + (int)((lVar29 - 6U & 0xffffffff) << 2)) = iVar13 + iVar9;
      if ((iVar8 == 0) && (uVar2 != 0)) {
        iVar14 = (*pcStack_760)(uVar34,0x10,lVar42 + -1,*(undefined4 *)((int)param_1 + 0x564),0x10);
        iVar8 = fn_82E9AB00(param_1,uVar18,lVar37,in_stack_000000c4);
        uVar2 = *(uint *)((int)param_1 + 0x564);
        *(int *)(puStack_74c + -4) = iVar14 + iVar8;
        iVar14 = (*pcStack_760)(uVar34,0x10,lVar42 + (ulonglong)uVar2 + -1,(ulonglong)uVar2,0x10);
        iVar8 = fn_82E9AB00(param_1,uVar18,lVar37 + 4,in_stack_000000c4);
        *(int *)(puStack_74c + 0x18) = iVar14 + iVar8;
      }
      else if ((iVar8 == iVar14) && (bVar44)) {
        iVar14 = (*pcStack_760)(uStack0000001c,0x10,lVar42 + 1,*(undefined4 *)((int)param_1 + 0x564)
                                ,0x10);
        iVar8 = fn_82E9AB00(param_1,uVar31,lVar37,in_stack_000000c4);
        uVar2 = *(uint *)((int)param_1 + 0x564);
        *(int *)(puStack_74c + (int)((lVar26 + 1U & 0xffffffff) << 2)) = iVar14 + iVar8;
        iVar14 = (*pcStack_760)(uVar3,0x10,(ulonglong)uVar2 + lVar42 + 1,(ulonglong)uVar2,0x10);
        iVar8 = fn_82E9AB00(param_1,uVar31,lVar37 + 4,in_stack_000000c4);
        *(int *)(puStack_74c + (int)((lVar26 + 8U & 0xffffffff) << 2)) = iVar14 + iVar8;
      }
    }
    else if ((iVar9 == iStack_6f0) && (puStack_6ec != (uint *)0x0)) {
      uVar31 = lVar28 - param_7;
      lVar37 = lVar36 - uVar40;
      uVar18 = uVar31 - 4;
      uVar15 = (ulonglong)((int)uVar18 >> 0x1f);
      uVar21 = (ulonglong)((int)(lVar37 + 4U) >> 0x1f);
      lVar19 = uVar16 + lVar29 + lVar42;
      uVar15 = (uVar18 ^ uVar15) - uVar15;
      uVar21 = (lVar37 + 4U ^ uVar21) - uVar21;
      iVar9 = (int)uVar21;
      if (((int)uVar15 < 0x9f) && (iVar9 < 0x9f)) {
        iVar13 = *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar21 & 0xffffffff) << 2)) * 4 +
                         in_stack_000000c4) +
                 *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar15 & 0xffffffff) << 2)) * 4 +
                         in_stack_000000c4);
      }
      else {
        iVar13 = *(int *)(in_stack_000000c4 + 0x14) << 1;
      }
      lVar32 = (uVar17 & 0x1fffffff) * 8 - uVar17;
      lVar38 = lVar29 + lVar32;
      iVar12 = (*pcStack_760)(uStack0000001c,0x10,lVar19 + -1,uVar16,0x10);
      uVar15 = (ulonglong)((int)uVar31 >> 0x1f);
      uVar15 = (uVar31 ^ uVar15) - uVar15;
      *(int *)(puStack_74c + (int)((lVar38 + 6U & 0xffffffff) << 2)) = iVar12 + iVar13;
      if (((int)uVar15 < 0x9f) && (iVar9 < 0x9f)) {
        iVar13 = *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar21 & 0xffffffff) << 2)) * 4 +
                         in_stack_000000c4) +
                 *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar15 & 0xffffffff) << 2)) * 4 +
                         in_stack_000000c4);
      }
      else {
        iVar13 = *(int *)(in_stack_000000c4 + 0x14) << 1;
      }
      iVar12 = (*pcStack_760)(uStack0000001c,0x10,lVar19,*(undefined4 *)((int)param_1 + 0x564),0x10)
      ;
      uVar34 = uStack0000001c;
      uVar31 = uVar31 + 4;
      uVar15 = (ulonglong)((int)uVar31 >> 0x1f);
      uVar15 = (uVar31 ^ uVar15) - uVar15;
      *(int *)(puStack_74c + (int)((lVar38 + 7U & 0xffffffff) << 2)) = iVar12 + iVar13;
      if (((int)uVar15 < 0x9f) && (iVar9 < 0x9f)) {
        iVar9 = *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar21 & 0xffffffff) << 2)) * 4 +
                        in_stack_000000c4) +
                *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar15 & 0xffffffff) << 2)) * 4 +
                        in_stack_000000c4);
      }
      else {
        iVar9 = *(int *)(in_stack_000000c4 + 0x14) << 1;
      }
      iVar13 = (*pcStack_760)(uStack0000001c,0x10,lVar19 + 1,*(undefined4 *)((int)param_1 + 0x564),
                              0x10);
      *(int *)(puStack_74c + (int)((lVar38 + 8U & 0xffffffff) << 2)) = iVar13 + iVar9;
      if ((iVar8 == 0) && (uStack_710 != 0)) {
        iVar14 = (int)(((uVar17 & 0x1fffffff) * 8 - uVar17 & 0xffffffff) << 2);
        iVar8 = (*pcStack_760)(uVar34,0x10,lVar42 + -1,*(undefined4 *)((int)param_1 + 0x564),0x10);
        iVar9 = fn_82E9AB00(param_1,uVar18,lVar37,in_stack_000000c4);
        uVar2 = *(uint *)((int)param_1 + 0x564);
        *(int *)(puStack_74c + iVar14 + -4) = iVar8 + iVar9;
        iVar8 = (*pcStack_760)(uVar34,0x10,(lVar42 - (ulonglong)uVar2) + -1,(ulonglong)uVar2,0x10);
        iVar9 = fn_82E9AB00(param_1,uVar18,lVar37 + -4,in_stack_000000c4);
        *(int *)(puStack_74c + iVar14 + -0x20) = iVar8 + iVar9;
      }
      else if ((iVar8 == iVar14) && (bVar44)) {
        lVar26 = lVar26 + lVar32;
        iVar14 = (*pcStack_760)(uVar34,0x10,lVar42 + 1,*(undefined4 *)((int)param_1 + 0x564),0x10);
        iVar8 = fn_82E9AB00(param_1,uVar31,lVar37,in_stack_000000c4);
        uVar2 = *(uint *)((int)param_1 + 0x564);
        *(int *)(puStack_74c + (int)((lVar26 + 1U & 0xffffffff) << 2)) = iVar14 + iVar8;
        iVar14 = (*pcStack_760)(uVar34,0x10,(lVar42 - (ulonglong)uVar2) + 1,(ulonglong)uVar2,0x10);
        iVar8 = fn_82E9AB00(param_1,uVar31,lVar37 + -4,in_stack_000000c4);
        *(int *)(puStack_74c + (int)((lVar26 - 6U & 0xffffffff) << 2)) = iVar14 + iVar8;
      }
    }
    else if ((iVar8 == 0) && (uVar2 != 0)) {
      lVar26 = lVar36 - uVar40;
      lVar19 = (lVar28 - param_7) + -4;
      iVar14 = (*pcStack_760)(uStack0000001c,0x10,
                              (lVar42 - (ulonglong)*(uint *)((int)param_1 + 0x564)) + -1,
                              (ulonglong)*(uint *)((int)param_1 + 0x564),0x10);
      iVar8 = fn_82E9AB00(param_1,lVar19,lVar26 + -4,in_stack_000000c4);
      uVar3 = *(undefined4 *)((int)param_1 + 0x564);
      *(int *)(puStack_74c + iVar9 * 0x1c + -0x20) = iVar14 + iVar8;
      iVar14 = (*pcStack_760)(uVar34,0x10,lVar42 + -1,uVar3,0x10);
      iVar8 = fn_82E9AB00(param_1,lVar19,lVar26,in_stack_000000c4);
      uVar2 = *(uint *)((int)param_1 + 0x564);
      *(int *)(puStack_74c + iVar9 * 0x1c + -4) = iVar14 + iVar8;
      iVar14 = (*pcStack_760)(uVar34,0x10,(ulonglong)uVar2 + lVar42 + -1,(ulonglong)uVar2,0x10);
      iVar8 = fn_82E9AB00(param_1,lVar19,lVar26 + 4,in_stack_000000c4);
      *(int *)(puStack_74c + iVar9 * 0x1c + 0x18) = iVar14 + iVar8;
    }
    else if ((iVar8 == iVar14) && (bVar44)) {
      lVar19 = lVar36 - uVar40;
      lVar37 = (lVar28 - param_7) + 4;
      lVar26 = ((uVar17 & 0x1fffffff) * 8 - uVar17) + lVar26;
      iVar14 = (*pcStack_760)(uStack0000001c,0x10,
                              (lVar42 - (ulonglong)*(uint *)((int)param_1 + 0x564)) + 1,
                              (ulonglong)*(uint *)((int)param_1 + 0x564),0x10);
      iVar8 = fn_82E9AB00(param_1,lVar37,lVar19 + -4,in_stack_000000c4);
      uVar3 = *(undefined4 *)((int)param_1 + 0x564);
      *(int *)(puStack_74c + (int)((lVar26 - 6U & 0xffffffff) << 2)) = iVar14 + iVar8;
      iVar14 = (*pcStack_760)(uVar34,0x10,lVar42 + 1,uVar3,0x10);
      iVar8 = fn_82E9AB00(param_1,lVar37,lVar19,in_stack_000000c4);
      uVar2 = *(uint *)((int)param_1 + 0x564);
      *(int *)(puStack_74c + (int)((lVar26 + 1U & 0xffffffff) << 2)) = iVar14 + iVar8;
      iVar14 = (*pcStack_760)(uVar34,0x10,(ulonglong)uVar2 + lVar42 + 1,(ulonglong)uVar2,0x10);
      iVar8 = fn_82E9AB00(param_1,lVar37,lVar19 + 4,in_stack_000000c4);
      *(int *)(puStack_74c + (int)((lVar26 + 8U & 0xffffffff) << 2)) = iVar14 + iVar8;
    }
    puVar35 = puStack_6e4;
    lVar19 = ((lVar28 - param_7) + (ulonglong)*(uint *)((int)param_1 + 0xa2c) &
             (ulonglong)*(uint *)((int)param_1 + 0xa34)) -
             (ulonglong)*(uint *)((int)param_1 + 0xa2c);
    lVar26 = ((lVar36 - uVar40) + (ulonglong)*(uint *)((int)param_1 + 0xa30) &
             (ulonglong)*(uint *)((int)param_1 + 0xa38)) -
             (ulonglong)*(uint *)((int)param_1 + 0xa30);
    if (*(int *)((int)param_1 + 0x6d84) == 0) {
      if (((uVar11 ^ uVar7) != 0) && (in_stack_000000a4 == 0)) {
        pcStack_760 = *(code **)((int)in_stack_000000cc + 0xc);
        iVar14 = fn_82E9AB00(param_1,lVar19,lVar26,in_stack_000000c4);
        iVar8 = (*pcStack_760)(uStack0000001c,0x10,lVar42,*(undefined4 *)((int)param_1 + 0x564),0x10
                              );
        piStack_734 = (int *)(iVar14 + iVar8);
      }
      puVar35 = puStack_6e4;
      uVar34 = uStack0000001c;
      (**(code **)((int)param_1 + 0x6f28))
                (param_1,uStack0000001c,lVar42,lVar29,uVar17,piStack_734,puStack_6e0,puStack_6ec);
      uVar7 = uVar20 & 3;
      uVar11 = (uint)(param_7 & 3);
      if (((uVar11 == 0) && (uVar7 == 0)) ||
         (((int)lVar28 + uStack_718 == iVar10 && ((int)lVar36 + uStack_72c == uVar20)))) {
LAB_82eb0124:
        uVar40 = (ulonglong)uStack_708;
        uVar21 = (ulonglong)uStack_6f4;
        uVar17 = ZEXT48(puStack_6f8);
        uVar15 = ZEXT48(puStack_758);
      }
      else {
        uVar40 = (ulonglong)(int)uVar1;
        uVar17 = (ulonglong)in_stack_00000084;
        uVar21 = (ulonglong)(int)uVar24;
        if (((int)in_stack_00000084 <= (int)uVar1) &&
           (uVar17 = uVar40, (int)in_stack_0000008c < (int)uVar1)) {
          uVar17 = (ulonglong)in_stack_0000008c;
        }
        uVar20 = in_stack_00000094;
        if (((int)in_stack_00000094 <= (int)uVar24) &&
           (uVar20 = uVar24, (int)in_stack_0000009c < (int)uVar24)) {
          uVar20 = in_stack_0000009c;
        }
        (**(code **)((int)param_1 + 0x9b8))
                  ((longlong)*(int *)((int)param_1 + 0x564) * (longlong)(int)uVar20 + uVar17 +
                   (ulonglong)uStack00000024,*(int *)((int)param_1 + 0x564),puVar35,0x10,param_7 & 3
                   ,uVar7,1,*(undefined4 *)((int)param_1 + 0x618));
        iVar10 = (*pcStack_760)(uVar34,0x10,puVar35,0x10,0x10);
        piVar23 = (int *)(*(int *)(lbl_831898B8 * 4 + in_stack_000000c4) +
                          *(int *)(lbl_831898B8 * 4 + in_stack_000000c4) + iVar10);
        if ((int)piStack_734 <= (int)piVar23) goto LAB_82eb0124;
        uVar15 = 0;
        uVar17 = 0;
        piStack_734 = piVar23;
        uStack_72c = uVar7;
        uStack_718 = uVar11;
      }
      uVar16 = (ulonglong)in_stack_00000084;
      if (in_stack_000000a4 != 0) {
        uVar20 = uStack00000044;
        uVar7 = uStack0000004c;
        if (iStack_71c == 0) {
          uVar20 = in_stack_00000054;
          uVar7 = in_stack_0000005c;
        }
        uVar1 = uVar20 & 3;
        uVar24 = uVar7 & 3;
        if (((uVar1 != 0) || (uVar24 != 0)) &&
           (((int)((uVar17 + uVar40 & 0xffffffff) << 2) + uStack_718 != uVar20 ||
            ((int)((uVar15 + uVar21 & 0xffffffff) << 2) + uStack_72c != uVar7)))) {
          iVar10 = (int)uVar20 >> 2;
          uVar31 = (ulonglong)iVar10;
          uVar7 = (int)uVar7 >> 2;
          uVar18 = (ulonglong)(int)uVar7;
          if (((int)in_stack_00000084 <= iVar10) &&
             (uVar16 = uVar31, (int)in_stack_0000008c < iVar10)) {
            uVar16 = (ulonglong)in_stack_0000008c;
          }
          uVar20 = in_stack_00000094;
          if (((int)in_stack_00000094 <= (int)uVar7) &&
             (uVar20 = uVar7, (int)in_stack_0000009c < (int)uVar7)) {
            uVar20 = in_stack_0000009c;
          }
          (**(code **)((int)param_1 + 0x9b8))
                    ((longlong)*(int *)((int)param_1 + 0x564) * (longlong)(int)uVar20 + uVar16 +
                     (ulonglong)uStack00000024,*(int *)((int)param_1 + 0x564),puVar35,0x10,uVar1,
                     uVar24,1,*(undefined4 *)((int)param_1 + 0x618));
          iVar10 = (*pcStack_760)(uVar34,0x10,puVar35,0x10,0x10);
          iVar14 = fn_82E9AB00(param_1,0,0,in_stack_000000c4);
          piVar23 = (int *)(iVar14 + iVar10);
          if ((int)piVar23 < (int)piStack_734) {
            uVar17 = 0;
            uStack_72c = uVar24;
            uStack_718 = uVar1;
            goto LAB_82eb0290;
          }
        }
      }
    }
    else {
      (**(code **)((int)param_1 + 0x9c0))
                (lVar42,*(undefined4 *)((int)param_1 + 0x564),puStack_6e4,0x10,lVar28,lVar36,
                 *(undefined4 *)((int)param_1 + 0x904),*(undefined4 *)((int)param_1 + 0x618));
      iVar14 = iStack_6c8;
      uVar34 = uStack0000001c;
      fn_82E9AC18(param_1,uStack0000001c,0x10,puVar35,0x10,0x10,0x10,iStack_6c8);
      iStack_75c = fn_82E9B140(param_1,(int)lVar19,(int)lVar26,(int)puStack_750,0);
      iStack_75c = iStack_75c + (uVar11 ^ uVar7);
      if (in_stack_000000a4 != 0) {
        iStack_75c = iStack_75c + 1;
      }
      puStack_6d4 = &uStack_718;
      puStack_6cc = &uStack_72c;
      piStack_720 = (int *)(puStack_748 + *(int *)(iVar14 + 0x6c) * iStack_75c);
      fn_82EA44A8(param_1,uVar34,lVar42,lVar29,uVar17,piStack_720,puStack_6e0,puStack_6ec);
      if (((int)lVar28 + uStack_718 == iVar10) && ((int)lVar36 + uStack_72c == uVar20)) {
LAB_82eafd08:
        uVar15 = ZEXT48(puStack_758);
        uVar17 = ZEXT48(puStack_6f8);
        uVar21 = (ulonglong)uStack_6f4;
        uVar40 = (ulonglong)uStack_708;
        piStack_734 = piStack_720;
      }
      else {
        uVar40 = (ulonglong)(int)uVar1;
        uVar17 = (ulonglong)in_stack_00000084;
        uVar21 = (ulonglong)(int)uVar24;
        if (((int)in_stack_00000084 <= (int)uVar1) &&
           (uVar17 = uVar40, (int)in_stack_0000008c < (int)uVar1)) {
          uVar17 = (ulonglong)in_stack_0000008c;
        }
        uVar7 = in_stack_00000094;
        if (((int)in_stack_00000094 <= (int)uVar24) &&
           (uVar7 = uVar24, (int)in_stack_0000009c < (int)uVar24)) {
          uVar7 = in_stack_0000009c;
        }
        (**(code **)((int)param_1 + 0x9b8))
                  ((longlong)*(int *)((int)param_1 + 0x564) * (longlong)(int)uVar7 + uVar17 +
                   (ulonglong)uStack00000024,*(int *)((int)param_1 + 0x564),puVar35,0x10,param_7 & 3
                   ,uVar20 & 3,1,*(undefined4 *)((int)param_1 + 0x618));
        fn_82E9AC18(param_1,uVar34,0x10,puVar35,0x10,0x10,0x10,iVar14);
        iVar10 = fn_82E9B140(param_1,0,0,(int)puStack_750,0);
        iStack_75c = iVar10 + iStack_75c;
        if (in_stack_000000a4 != 0) {
          iStack_75c = iStack_75c + 1;
        }
        if ((int)piStack_720 <= (int)(puStack_748 + *(int *)(iVar14 + 0x6c) * iStack_75c))
        goto LAB_82eafd08;
        uStack_718 = (uint)(param_7 & 3);
        uVar15 = 0;
        uVar17 = 0;
        piStack_734 = (int *)(puStack_748 + *(int *)(iVar14 + 0x6c) * iStack_75c);
        uStack_72c = uVar20 & 3;
      }
      uVar16 = (ulonglong)in_stack_00000084;
      uVar34 = uStack0000001c;
      if (in_stack_000000a4 != 0) {
        uVar7 = uStack00000044;
        uVar20 = uStack0000004c;
        if (iStack_71c == 0) {
          uVar7 = in_stack_00000054;
          uVar20 = in_stack_0000005c;
        }
        if (((int)((uVar17 + uVar40 & 0xffffffff) << 2) + uStack_718 != uVar7) ||
           ((int)((uVar15 + uVar21 & 0xffffffff) << 2) + uStack_72c != uVar20)) {
          iVar10 = (int)uVar7 >> 2;
          uVar1 = (int)uVar20 >> 2;
          if (((int)in_stack_00000084 <= iVar10) &&
             (uVar16 = (longlong)iVar10, (int)in_stack_0000008c < iVar10)) {
            uVar16 = (ulonglong)in_stack_0000008c;
          }
          uVar24 = in_stack_00000094;
          if (((int)in_stack_00000094 <= (int)uVar1) &&
             (uVar24 = uVar1, (int)in_stack_0000009c < (int)uVar1)) {
            uVar24 = in_stack_0000009c;
          }
          (**(code **)((int)param_1 + 0x9b8))
                    ((longlong)*(int *)((int)param_1 + 0x564) * (longlong)(int)uVar24 + uVar16 +
                     (ulonglong)uStack00000024,*(int *)((int)param_1 + 0x564),puVar35,0x10,uVar7 & 3
                     ,uVar20 & 3,1,*(undefined4 *)((int)param_1 + 0x618));
          fn_82E9AC18(param_1,uStack0000001c,0x10,puVar35,0x10,0x10,0x10,iVar14);
          iVar8 = fn_82E9B140(param_1,0,0,(int)puStack_750,0);
          uVar34 = uStack0000001c;
          if ((int)(puStack_748 + *(int *)(iVar14 + 0x6c) * (iVar8 + iStack_75c + 1)) <
              (int)piStack_734) {
            uVar15 = 0;
            uVar17 = 0;
            uVar21 = (longlong)(int)uVar1;
            uVar40 = (longlong)iVar10;
            piStack_734 = (int *)(puStack_748 + *(int *)(iVar14 + 0x6c) * (iVar8 + iStack_75c + 1));
            uStack_72c = uVar20 & 3;
            uStack_718 = uVar7 & 3;
          }
        }
      }
    }
  }
  uVar3 = uStack0000001c;
  *in_stack_000000dc = (int)((uVar17 + uVar40 & 0xffffffff) << 2) + uStack_718;
  *in_stack_000000e4 = (int)((uVar15 + uVar21 & 0xffffffff) << 2) + uStack_72c;
  *in_stack_000000ec = piStack_734;
  uVar7 = (int)puStack_740 >> 2;
  uVar20 = (int)puStack_744 >> 2;
  if (piStack_714 == (int *)0xfffffff) {
    uStack_724 = (uint)puStack_744 & 3;
    uStack_728 = (uint)puStack_740 & 3;
    puStack_70c = (uint *)0x0;
    puStack_700 = (uint *)0x0;
    uStack_704 = uVar20;
    uStack_6fc = uVar7;
    (**(code **)((int)param_1 + 0x9b8))
              (*(int *)((int)param_1 + 0x564) * uVar7 + uVar20 + uStack00000024,
               *(int *)((int)param_1 + 0x564),puVar35,0x10,uStack_724,uStack_728,1,
               *(undefined4 *)((int)param_1 + 0x618));
    iVar10 = (*pcStack_760)(uVar34,0x10,puVar35,0x10,0x10);
    uVar21 = ZEXT48(puStack_700);
    uVar17 = (ulonglong)uStack_704;
    uVar7 = uStack_6fc;
    puVar30 = puStack_70c;
    piVar23 = (int *)(*(int *)(lbl_831898B8 * 4 + in_stack_000000c4) +
                      *(int *)(lbl_831898B8 * 4 + in_stack_000000c4) + iVar10);
    goto LAB_82eb1508;
  }
  uVar15 = ZEXT48(puStack_70c) + (ulonglong)uStack_6fc;
  uVar21 = ZEXT48(puStack_700);
  uVar17 = (ulonglong)*(uint *)((int)param_1 + 0x564);
  uVar40 = uVar21 + uStack_704;
  uStack_710 = (uint)(in_stack_00000094 != uVar15);
  puStack_6ec = (uint *)(uint)(in_stack_0000009c != uVar15);
  bVar44 = in_stack_00000084 == uVar40;
  bVar45 = in_stack_0000008c != uVar40;
  lVar28 = (uVar40 & 0x3fffffff) * 4;
  lVar36 = (uVar15 & 0x3fffffff) * 4;
  uVar40 = ZEXT48(puStack_70c) - ZEXT48(puStack_6b0);
  iStack_6f0 = (int)puStack_6c0 - (int)puStack_6b0;
  lVar26 = ZEXT48(puStack_6b4) - ZEXT48(puStack_6dc);
  lVar29 = uVar21 - ZEXT48(puStack_6dc);
  lVar42 = (longlong)(int)uVar15 * (longlong)(int)*(uint *)((int)param_1 + 0x564) + uVar21 +
           (ulonglong)uStack_704 + (ulonglong)uStack00000024;
  iVar8 = (int)uVar40;
  iVar10 = (int)lVar26;
  iVar14 = (int)lVar29;
  if ((iVar8 == 0) && (uStack_710 != 0)) {
    uVar18 = lVar28 - ZEXT48(puStack_744);
    lVar37 = lVar36 - ZEXT48(puStack_740);
    uVar16 = uVar18 - 4;
    uVar15 = (ulonglong)((int)uVar16 >> 0x1f);
    uVar21 = (ulonglong)((int)(lVar37 - 4U) >> 0x1f);
    lVar19 = (lVar29 - uVar17) + lVar42;
    uVar15 = (uVar16 ^ uVar15) - uVar15;
    uVar21 = (lVar37 - 4U ^ uVar21) - uVar21;
    iVar8 = (int)uVar21;
    if (((int)uVar15 < 0x9f) && (iVar8 < 0x9f)) {
      iVar9 = *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar21 & 0xffffffff) << 2)) * 4 +
                      in_stack_000000c4) +
              *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar15 & 0xffffffff) << 2)) * 4 +
                      in_stack_000000c4);
    }
    else {
      iVar9 = *(int *)(in_stack_000000c4 + 0x14) << 1;
    }
    iVar13 = (*pcStack_760)(uStack0000001c,0x10,lVar19 + -1,uVar17,0x10);
    uVar17 = (ulonglong)((int)uVar18 >> 0x1f);
    uVar17 = (uVar18 ^ uVar17) - uVar17;
    *(int *)(puStack_73c + (int)((lVar29 - 8U & 0xffffffff) << 2)) = iVar13 + iVar9;
    if (((int)uVar17 < 0x9f) && (iVar8 < 0x9f)) {
      iVar9 = *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar21 & 0xffffffff) << 2)) * 4 +
                      in_stack_000000c4) +
              *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar17 & 0xffffffff) << 2)) * 4 +
                      in_stack_000000c4);
    }
    else {
      iVar9 = *(int *)(in_stack_000000c4 + 0x14) << 1;
    }
    iVar13 = (*pcStack_760)(uVar3,0x10,lVar19,*(undefined4 *)((int)param_1 + 0x564),0x10);
    uVar18 = uVar18 + 4;
    uVar17 = (ulonglong)((int)uVar18 >> 0x1f);
    uVar17 = (uVar18 ^ uVar17) - uVar17;
    *(int *)(puStack_73c + (int)((lVar29 - 7U & 0xffffffff) << 2)) = iVar13 + iVar9;
    if (((int)uVar17 < 0x9f) && (iVar8 < 0x9f)) {
      iVar8 = *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar21 & 0xffffffff) << 2)) * 4 +
                      in_stack_000000c4) +
              *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar17 & 0xffffffff) << 2)) * 4 +
                      in_stack_000000c4);
    }
    else {
      iVar8 = *(int *)(in_stack_000000c4 + 0x14) << 1;
    }
    iVar9 = (*pcStack_760)(uVar3,0x10,lVar19 + 1,*(undefined4 *)((int)param_1 + 0x564),0x10);
    uVar34 = uStack0000001c;
    *(int *)(puStack_73c + (int)((lVar29 - 6U & 0xffffffff) << 2)) = iVar9 + iVar8;
    if ((iVar14 != 0) || (bVar44)) {
      if ((iVar14 == iVar10) && (bVar45)) {
        iVar10 = (*pcStack_760)(uStack0000001c,0x10,lVar42 + 1,*(undefined4 *)((int)param_1 + 0x564)
                                ,0x10);
        iVar14 = fn_82E9AB00(param_1,uVar18,lVar37,in_stack_000000c4);
        uVar1 = *(uint *)((int)param_1 + 0x564);
        *(int *)(puStack_73c + (int)((lVar26 + 1U & 0xffffffff) << 2)) = iVar10 + iVar14;
        iVar10 = (*pcStack_760)(uVar34,0x10,(ulonglong)uVar1 + lVar42 + 1,(ulonglong)uVar1,0x10);
        iVar14 = fn_82E9AB00(param_1,uVar18,lVar37 + 4,in_stack_000000c4);
        *(int *)(puStack_73c + (int)((lVar26 + 8U & 0xffffffff) << 2)) = iVar10 + iVar14;
      }
    }
    else {
      iVar10 = (*pcStack_760)(uVar3,0x10,lVar42 + -1,*(undefined4 *)((int)param_1 + 0x564),0x10);
      iVar14 = fn_82E9AB00(param_1,uVar16,lVar37,in_stack_000000c4);
      uVar1 = *(uint *)((int)param_1 + 0x564);
      *(int *)(puStack_73c + -4) = iVar10 + iVar14;
      iVar10 = (*pcStack_760)(uVar3,0x10,(ulonglong)uVar1 + lVar42 + -1,(ulonglong)uVar1,0x10);
      iVar14 = fn_82E9AB00(param_1,uVar16,lVar37 + 4,in_stack_000000c4);
      *(int *)(puStack_73c + 0x18) = iVar10 + iVar14;
    }
  }
  else if ((iVar8 == iStack_6f0) && (puStack_6ec != (uint *)0x0)) {
    uVar18 = lVar28 - ZEXT48(puStack_744);
    lVar37 = lVar36 - ZEXT48(puStack_740);
    uVar16 = uVar18 - 4;
    uVar15 = (ulonglong)((int)uVar16 >> 0x1f);
    uVar21 = (ulonglong)((int)(lVar37 + 4U) >> 0x1f);
    lVar19 = uVar17 + lVar29 + lVar42;
    uVar15 = (uVar16 ^ uVar15) - uVar15;
    uVar21 = (lVar37 + 4U ^ uVar21) - uVar21;
    iVar8 = (int)uVar21;
    if (((int)uVar15 < 0x9f) && (iVar8 < 0x9f)) {
      iVar9 = *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar21 & 0xffffffff) << 2)) * 4 +
                      in_stack_000000c4) +
              *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar15 & 0xffffffff) << 2)) * 4 +
                      in_stack_000000c4);
    }
    else {
      iVar9 = *(int *)(in_stack_000000c4 + 0x14) << 1;
    }
    lVar32 = (uVar40 & 0x1fffffff) * 8 - uVar40;
    lVar38 = lVar29 + lVar32;
    iVar13 = (*pcStack_760)(uStack0000001c,0x10,lVar19 + -1,uVar17,0x10);
    uVar17 = (ulonglong)((int)uVar18 >> 0x1f);
    uVar17 = (uVar18 ^ uVar17) - uVar17;
    *(int *)(puStack_73c + (int)((lVar38 + 6U & 0xffffffff) << 2)) = iVar13 + iVar9;
    if (((int)uVar17 < 0x9f) && (iVar8 < 0x9f)) {
      iVar9 = *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar21 & 0xffffffff) << 2)) * 4 +
                      in_stack_000000c4) +
              *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar17 & 0xffffffff) << 2)) * 4 +
                      in_stack_000000c4);
    }
    else {
      iVar9 = *(int *)(in_stack_000000c4 + 0x14) << 1;
    }
    iVar13 = (*pcStack_760)(uStack0000001c,0x10,lVar19,*(undefined4 *)((int)param_1 + 0x564),0x10);
    uVar34 = uStack0000001c;
    uVar18 = uVar18 + 4;
    uVar17 = (ulonglong)((int)uVar18 >> 0x1f);
    uVar17 = (uVar18 ^ uVar17) - uVar17;
    *(int *)(puStack_73c + (int)((lVar38 + 7U & 0xffffffff) << 2)) = iVar13 + iVar9;
    if (((int)uVar17 < 0x9f) && (iVar8 < 0x9f)) {
      iVar8 = *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar21 & 0xffffffff) << 2)) * 4 +
                      in_stack_000000c4) +
              *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar17 & 0xffffffff) << 2)) * 4 +
                      in_stack_000000c4);
    }
    else {
      iVar8 = *(int *)(in_stack_000000c4 + 0x14) << 1;
    }
    iVar9 = (*pcStack_760)(uStack0000001c,0x10,lVar19 + 1,*(undefined4 *)((int)param_1 + 0x564),0x10
                          );
    *(int *)(puStack_73c + (int)((lVar38 + 8U & 0xffffffff) << 2)) = iVar9 + iVar8;
    if ((iVar14 != 0) || (bVar44)) {
      if ((iVar14 == iVar10) && (bVar45)) {
        lVar26 = lVar26 + lVar32;
        iVar10 = (*pcStack_760)(uVar34,0x10,lVar42 + 1,*(undefined4 *)((int)param_1 + 0x564),0x10);
        iVar14 = fn_82E9AB00(param_1,uVar18,lVar37,in_stack_000000c4);
        uVar1 = *(uint *)((int)param_1 + 0x564);
        *(int *)(puStack_73c + (int)((lVar26 + 1U & 0xffffffff) << 2)) = iVar10 + iVar14;
        iVar10 = (*pcStack_760)(uVar34,0x10,(lVar42 - (ulonglong)uVar1) + 1,(ulonglong)uVar1,0x10);
        iVar14 = fn_82E9AB00(param_1,uVar18,lVar37 + -4,in_stack_000000c4);
        *(int *)(puStack_73c + (int)((lVar26 - 6U & 0xffffffff) << 2)) = iVar10 + iVar14;
      }
    }
    else {
      iVar10 = (int)(((uVar40 & 0x1fffffff) * 8 - uVar40 & 0xffffffff) << 2);
      iVar14 = (*pcStack_760)(uVar34,0x10,lVar42 + -1,*(undefined4 *)((int)param_1 + 0x564),0x10);
      iVar8 = fn_82E9AB00(param_1,uVar16,lVar37,in_stack_000000c4);
      uVar1 = *(uint *)((int)param_1 + 0x564);
      *(int *)(puStack_73c + iVar10 + -4) = iVar14 + iVar8;
      iVar14 = (*pcStack_760)(uVar34,0x10,(lVar42 - (ulonglong)uVar1) + -1,(ulonglong)uVar1,0x10);
      iVar8 = fn_82E9AB00(param_1,uVar16,lVar37 + -4,in_stack_000000c4);
      *(int *)(puStack_73c + iVar10 + -0x20) = iVar14 + iVar8;
    }
  }
  else if ((iVar14 != 0) || (bVar44)) {
    if ((iVar14 == iVar10) && (bVar45)) {
      lVar19 = lVar36 - ZEXT48(puStack_740);
      lVar37 = (lVar28 - ZEXT48(puStack_744)) + 4;
      lVar26 = ((uVar40 & 0x1fffffff) * 8 - uVar40) + lVar26;
      iVar10 = (*pcStack_760)(uStack0000001c,0x10,
                              (lVar42 - (ulonglong)*(uint *)((int)param_1 + 0x564)) + 1,
                              (ulonglong)*(uint *)((int)param_1 + 0x564),0x10);
      iVar14 = fn_82E9AB00(param_1,lVar37,lVar19 + -4,in_stack_000000c4);
      uVar34 = *(undefined4 *)((int)param_1 + 0x564);
      *(int *)(puStack_73c + (int)((lVar26 - 6U & 0xffffffff) << 2)) = iVar10 + iVar14;
      iVar10 = (*pcStack_760)(uVar3,0x10,lVar42 + 1,uVar34,0x10);
      iVar14 = fn_82E9AB00(param_1,lVar37,lVar19,in_stack_000000c4);
      uVar1 = *(uint *)((int)param_1 + 0x564);
      *(int *)(puStack_73c + (int)((lVar26 + 1U & 0xffffffff) << 2)) = iVar10 + iVar14;
      iVar10 = (*pcStack_760)(uVar3,0x10,(ulonglong)uVar1 + lVar42 + 1,(ulonglong)uVar1,0x10);
      iVar14 = fn_82E9AB00(param_1,lVar37,lVar19 + 4,in_stack_000000c4);
      *(int *)(puStack_73c + (int)((lVar26 + 8U & 0xffffffff) << 2)) = iVar10 + iVar14;
    }
  }
  else {
    lVar26 = lVar36 - ZEXT48(puStack_740);
    lVar19 = (lVar28 - ZEXT48(puStack_744)) + -4;
    iVar10 = (*pcStack_760)(uVar34,0x10,(lVar42 - (ulonglong)*(uint *)((int)param_1 + 0x564)) + -1,
                            (ulonglong)*(uint *)((int)param_1 + 0x564),0x10);
    iVar14 = fn_82E9AB00(param_1,lVar19,lVar26 + -4,in_stack_000000c4);
    uVar3 = *(undefined4 *)((int)param_1 + 0x564);
    *(int *)(puStack_73c + iVar8 * 0x1c + -0x20) = iVar10 + iVar14;
    iVar10 = (*pcStack_760)(uVar34,0x10,lVar42 + -1,uVar3,0x10);
    iVar14 = fn_82E9AB00(param_1,lVar19,lVar26,in_stack_000000c4);
    uVar1 = *(uint *)((int)param_1 + 0x564);
    *(int *)(puStack_73c + iVar8 * 0x1c + -4) = iVar10 + iVar14;
    iVar10 = (*pcStack_760)(uVar34,0x10,(ulonglong)uVar1 + lVar42 + -1,(ulonglong)uVar1,0x10);
    iVar14 = fn_82E9AB00(param_1,lVar19,lVar26 + 4,in_stack_000000c4);
    *(int *)(puStack_73c + iVar8 * 0x1c + 0x18) = iVar10 + iVar14;
  }
  puVar35 = puStack_6e4;
  uVar34 = uStack0000001c;
  iVar10 = *(int *)((int)param_1 + 0xa2c);
  iVar9 = (int)lVar28;
  iVar14 = *(int *)((int)param_1 + 0xa30);
  iVar8 = (int)lVar36;
  uVar1 = *(uint *)((int)param_1 + 0xa34);
  uVar24 = *(uint *)((int)param_1 + 0xa38);
  if (*(int *)((int)param_1 + 0x6d84) == 0) {
    (**(code **)((int)param_1 + 0x6f28))
              (param_1,uStack0000001c,lVar42,lVar29,uVar40,piStack_714,uStack_710,puStack_6ec);
    uVar1 = (uint)puStack_744 & 3;
    uVar24 = (uint)puStack_740 & 3;
    if (((uVar1 == 0) && (uVar24 == 0)) ||
       (((uint *)(iVar9 + uStack_724) == puStack_744 &&
        ((uint *)(iVar8 + uStack_728) == puStack_740)))) {
LAB_82eb1390:
      uVar17 = (ulonglong)uStack_704;
      uVar21 = ZEXT48(puStack_700);
      puVar30 = puStack_70c;
      uVar7 = uStack_6fc;
    }
    else {
      uVar17 = (ulonglong)(int)uVar20;
      uVar21 = (ulonglong)in_stack_00000084;
      if (((int)in_stack_00000084 <= (int)uVar20) &&
         (uVar21 = uVar17, (int)in_stack_0000008c < (int)uVar20)) {
        uVar21 = (ulonglong)in_stack_0000008c;
      }
      uVar20 = in_stack_00000094;
      if (((int)in_stack_00000094 <= (int)uVar7) &&
         (uVar20 = uVar7, (int)in_stack_0000009c < (int)uVar7)) {
        uVar20 = in_stack_0000009c;
      }
      (**(code **)((int)param_1 + 0x9b8))
                ((longlong)*(int *)((int)param_1 + 0x564) * (longlong)(int)uVar20 + uVar21 +
                 (ulonglong)uStack00000024,*(int *)((int)param_1 + 0x564),puVar35,0x10,uVar1,uVar24,
                 1,*(undefined4 *)((int)param_1 + 0x618));
      iVar10 = (*pcStack_760)(uVar34,0x10,puVar35,0x10,0x10);
      piVar23 = (int *)(*(int *)(lbl_831898B8 * 4 + in_stack_000000c4) +
                        *(int *)(lbl_831898B8 * 4 + in_stack_000000c4) + iVar10);
      if ((int)piStack_714 <= (int)piVar23) goto LAB_82eb1390;
      uVar21 = 0;
      puVar30 = (uint *)0x0;
      uStack_728 = uVar24;
      uStack_724 = uVar1;
      piStack_714 = piVar23;
    }
    uVar40 = (ulonglong)in_stack_00000084;
    piVar23 = piStack_714;
    if (in_stack_000000ac != 0) {
      if (iStack_71c == 0) {
        in_stack_00000064 = in_stack_00000074;
        in_stack_0000006c = in_stack_0000007c;
      }
      uVar20 = in_stack_00000064 & 3;
      uVar1 = in_stack_0000006c & 3;
      if (((uVar20 != 0) || (uVar1 != 0)) &&
         (((int)((uVar21 + uVar17 & 0xffffffff) << 2) + uStack_724 != in_stack_00000064 ||
          (((int)puVar30 + uVar7) * 4 + uStack_728 != in_stack_0000006c)))) {
        iVar10 = (int)in_stack_00000064 >> 2;
        in_stack_0000006c = (int)in_stack_0000006c >> 2;
        if (((int)in_stack_00000084 <= iVar10) &&
           (uVar40 = (longlong)iVar10, (int)in_stack_0000008c < iVar10)) {
          uVar40 = (ulonglong)in_stack_0000008c;
        }
        if (((int)in_stack_00000094 <= (int)in_stack_0000006c) &&
           (in_stack_00000094 = in_stack_0000006c, (int)in_stack_0000009c < (int)in_stack_0000006c))
        {
          in_stack_00000094 = in_stack_0000009c;
        }
        (**(code **)((int)param_1 + 0x9b8))
                  ((longlong)*(int *)((int)param_1 + 0x564) * (longlong)(int)in_stack_00000094 +
                   uVar40 + (ulonglong)uStack00000024,*(int *)((int)param_1 + 0x564),puVar35,0x10,
                   uVar20,uVar1,1,*(undefined4 *)((int)param_1 + 0x618));
        iVar14 = (*pcStack_760)(uVar34,0x10,puVar35,0x10,0x10);
        iVar8 = fn_82E9AB00(param_1,0,0,in_stack_000000c4);
        piVar23 = piStack_714;
        if (iVar8 + iVar14 < (int)piStack_714) {
          puVar30 = (uint *)0x0;
          uVar21 = 0;
          uVar17 = (longlong)iVar10;
          uVar7 = in_stack_0000006c;
          piVar23 = (int *)(iVar8 + iVar14);
          uStack_728 = uVar1;
          uStack_724 = uVar20;
        }
      }
    }
    goto LAB_82eb1508;
  }
  iVar13 = (*(int *)((int)param_1 + 0x2d4) * iStack0000003c + iStack00000034) * 0x114 +
           *(int *)((int)param_1 + 0x1e54);
  (**(code **)((int)param_1 + 0x9c0))
            (lVar42,*(undefined4 *)((int)param_1 + 0x564),puStack_6e4,0x10,lVar28,lVar36,
             *(undefined4 *)((int)param_1 + 0x904),*(undefined4 *)((int)param_1 + 0x618));
  uVar34 = uStack0000001c;
  fn_82E9AC18(param_1,uStack0000001c,0x10,puVar35,0x10,0x10,0x10,iVar13);
  iVar10 = fn_82E9B140(param_1,((iVar9 - (int)puStack_744) + iVar10 & uVar1) - iVar10,
                       ((iVar8 - (int)puStack_740) + iVar14 & uVar24) - iVar14,(int)puStack_750,0);
  puStack_758 = (uint *)(iVar10 + (int)puStack_758);
  if (in_stack_000000ac != 0) {
    puStack_758 = (uint *)((int)puStack_758 + 1);
  }
  piStack_720 = (int *)(puStack_748 + (int)puStack_758 * *(int *)(iVar13 + 0x6c));
  fn_82EA44A8(param_1,uVar34,lVar42,lVar29,uVar40,piStack_720,uStack_710,puStack_6ec);
  if (((uint *)(iVar9 + uStack_724) == puStack_744) && ((uint *)(iVar8 + uStack_728) == puStack_740)
     ) {
LAB_82eb0fe0:
    uVar21 = ZEXT48(puStack_700);
    uVar17 = (ulonglong)uStack_704;
    puVar30 = puStack_70c;
    uVar7 = uStack_6fc;
    piVar23 = piStack_720;
  }
  else {
    uVar17 = (ulonglong)(int)uVar20;
    uVar21 = (ulonglong)in_stack_00000084;
    if (((int)in_stack_00000084 <= (int)uVar20) &&
       (uVar21 = uVar17, (int)in_stack_0000008c < (int)uVar20)) {
      uVar21 = (ulonglong)in_stack_0000008c;
    }
    uVar20 = in_stack_00000094;
    if (((int)in_stack_00000094 <= (int)uVar7) &&
       (uVar20 = uVar7, (int)in_stack_0000009c < (int)uVar7)) {
      uVar20 = in_stack_0000009c;
    }
    (**(code **)((int)param_1 + 0x9b8))
              ((longlong)*(int *)((int)param_1 + 0x564) * (longlong)(int)uVar20 + uVar21 +
               (ulonglong)uStack00000024,*(int *)((int)param_1 + 0x564),puVar35,0x10,
               (uint)puStack_744 & 3,(uint)puStack_740 & 3,1,*(undefined4 *)((int)param_1 + 0x618));
    fn_82E9AC18(param_1,uVar34,0x10,puVar35,0x10,0x10,0x10,iVar13);
    iVar10 = fn_82E9B140(param_1,0,0,(int)puStack_750,0);
    puStack_758 = (uint *)(iVar10 + (int)puStack_758);
    if (in_stack_000000ac != 0) {
      puStack_758 = (uint *)((int)puStack_758 + 1);
    }
    if ((int)piStack_720 <= (int)(puStack_748 + (int)puStack_758 * *(int *)(iVar13 + 0x6c)))
    goto LAB_82eb0fe0;
    uVar21 = 0;
    puVar30 = (uint *)0x0;
    piVar23 = (int *)(puStack_748 + (int)puStack_758 * *(int *)(iVar13 + 0x6c));
    uStack_728 = (uint)puStack_740 & 3;
    uStack_724 = (uint)puStack_744 & 3;
  }
  uVar40 = (ulonglong)in_stack_00000084;
  if (in_stack_000000ac != 0) {
    if (iStack_71c == 0) {
      in_stack_00000064 = in_stack_00000074;
      in_stack_0000006c = in_stack_0000007c;
    }
    if (((int)((uVar21 + uVar17 & 0xffffffff) << 2) + uStack_724 != in_stack_00000064) ||
       (((int)puVar30 + uVar7) * 4 + uStack_728 != in_stack_0000006c)) {
      iVar10 = (int)in_stack_00000064 >> 2;
      uVar20 = (int)in_stack_0000006c >> 2;
      if (((int)in_stack_00000084 <= iVar10) &&
         (uVar40 = (longlong)iVar10, (int)in_stack_0000008c < iVar10)) {
        uVar40 = (ulonglong)in_stack_0000008c;
      }
      if (((int)in_stack_00000094 <= (int)uVar20) &&
         (in_stack_00000094 = uVar20, (int)in_stack_0000009c < (int)uVar20)) {
        in_stack_00000094 = in_stack_0000009c;
      }
      (**(code **)((int)param_1 + 0x9b8))
                ((longlong)*(int *)((int)param_1 + 0x564) * (longlong)(int)in_stack_00000094 +
                 uVar40 + (ulonglong)uStack00000024,*(int *)((int)param_1 + 0x564),puVar35,0x10,
                 in_stack_00000064 & 3,in_stack_0000006c & 3,1,*(undefined4 *)((int)param_1 + 0x618)
                );
      fn_82E9AC18(param_1,uVar34,0x10,puVar35,0x10,0x10,0x10,iVar13);
      iVar14 = fn_82E9B140(param_1,0,0,(int)puStack_750,0);
      if ((int)(puStack_748 + (iVar14 + (int)puStack_758 + 1) * *(int *)(iVar13 + 0x6c)) <
          (int)piVar23) {
        puVar30 = (uint *)0x0;
        uVar21 = 0;
        uVar17 = (longlong)iVar10;
        uVar7 = uVar20;
        piVar23 = (int *)(puStack_748 + (iVar14 + (int)puStack_758 + 1) * *(int *)(iVar13 + 0x6c));
        uStack_728 = in_stack_0000006c & 3;
        uStack_724 = in_stack_00000064 & 3;
      }
    }
  }
LAB_82eb1508:
  *in_stack_000000f4 = (int)((uVar21 + uVar17 & 0xffffffff) << 2) + uStack_724;
  *in_stack_000000fc = ((int)puVar30 + uVar7) * 4 + uStack_728;
  *in_stack_00000104 = piVar23;
  return;
}
