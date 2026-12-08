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
/* WARNING: Removing unreachable block (ram,0x82eab104) */
/* WARNING: Removing unreachable block (ram,0x82eac0c4) */

void fn_82EAA818(void *param_1,undefined4 param_2,uint param_3,int param_4,int param_5,int param_6,
                ulonglong param_7,ulonglong param_8)

{
  code *pcVar1;
  code *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int iVar11;
  longlong lVar10;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  longlong lVar19;
  uint uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  int iVar27;
  int *piVar29;
  longlong lVar28;
  int iVar30;
  uint uVar31;
  uint uVar33;
  longlong lVar32;
  longlong lVar34;
  ulonglong uVar35;
  longlong lVar36;
  longlong lVar37;
  int iVar38;
  longlong lVar39;
  longlong lVar40;
  uint uVar41;
  int iVar42;
  ulonglong uVar43;
  uint uVar44;
  uint uVar45;
  ulonglong uVar46;
  uint uVar47;
  bool bVar48;
  bool bVar49;
  bool bVar50;
  bool bVar51;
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
  int in_stack_00000084;
  uint in_stack_0000008c;
  int in_stack_00000094;
  int in_stack_0000009c;
  void *in_stack_000000a4;
  int in_stack_000000ac;
  int *in_stack_000000b4;
  int *in_stack_000000bc;
  int *in_stack_000000c4;
  uint uStack_4a0;
  undefined1 *puStack_49c;
  undefined1 *puStack_498;
  uint uStack_494;
  uint uStack_490;
  int iStack_48c;
  uint uStack_488;
  uint uStack_484;
  uint uStack_480;
  uint uStack_47c;
  uint uStack_474;
  uint uStack_46c;
  uint *puStack_464;
  uint uStack_460;
  undefined1 *puStack_45c;
  int iStack_450;
  uint uStack_444;
  uint uStack_43c;
  uint uStack_438;
  uint uStack_434;
  undefined1 auStack_410 [208];
  undefined1 auStack_340 [208];
  undefined1 auStack_270 [176];
  undefined1 auStack_1c0 [296];
  uint uVar5;
  
  iVar27 = (*(int *)((int)param_1 + 0x2d4) * param_6 + param_5) * 0x114 +
           *(int *)((int)param_1 + 0x1e54);
  if ((*(uint *)((int)param_1 + 0x6db8) & 1) == 0) {
    iVar18 = in_stack_000000ac;
    if ((*(uint *)((int)param_1 + 0x6db8) & 4) == 0) {
      iVar18 = 0;
    }
  }
  else {
    iVar18 = 1;
  }
  uStack0000001c = param_2;
  uStack00000024 = param_3;
  iStack00000034 = param_5;
  iStack0000003c = param_6;
  uStack00000044 = (uint)param_7;
  uStack0000004c = (uint)param_8;
  iVar11 = fn_82EFE140((int)param_1,in_stack_000000a4,iVar18);
  pcVar1 = *(code **)((int)in_stack_000000a4 + 8);
  iVar13 = 0;
  pcVar2 = *(code **)((int)in_stack_000000a4 + 0xc);
  iVar18 = ((int)(uint)param_7 >> 2) + 2 >> 2;
  iVar38 = ((int)(uint)param_8 >> 2) + 2 >> 2;
  uVar4 = (int)in_stack_00000054 >> 2;
  uVar5 = (int)in_stack_0000005c >> 2;
  if (in_stack_00000084 != 0) {
    iVar30 = (int)(uVar4 + 2) >> 2;
    iVar12 = (int)(uVar5 + 2) >> 2;
    if (0 < in_stack_00000094) {
      piVar29 = (int *)(param_4 + 0x100);
      do {
        if ((iVar30 == piVar29[-0x20]) && (iVar12 == *piVar29)) break;
        iVar13 = iVar13 + 1;
        piVar29 = piVar29 + 1;
      } while (iVar13 < in_stack_00000094);
    }
    if (iVar13 == in_stack_00000094) {
      in_stack_00000094 = in_stack_00000094 + 1;
      *(int *)((iVar13 + 0x20) * 4 + param_4) = iVar30;
      *(int *)((iVar13 + 0x40) * 4 + param_4) = iVar12;
    }
  }
  iVar13 = 0;
  if (0 < in_stack_00000094) {
    piVar29 = (int *)(param_4 + 0x100);
    do {
      if ((iVar18 == piVar29[-0x20]) && (iVar38 == *piVar29)) break;
      iVar13 = iVar13 + 1;
      piVar29 = piVar29 + 1;
    } while (iVar13 < in_stack_00000094);
  }
  if (iVar13 == in_stack_00000094) {
    in_stack_00000094 = in_stack_00000094 + 1;
    *(int *)((iVar13 + 0x20) * 4 + param_4) = iVar18;
    *(int *)((iVar13 + 0x40) * 4 + param_4) = iVar38;
  }
  lVar37 = 0xfffffff;
  puStack_498 = auStack_410;
  puStack_45c = auStack_270;
  iStack_48c = 0xfffffff;
  puStack_49c = auStack_340;
  uStack_460 = 0;
  if (0 < in_stack_00000094) {
    puStack_464 = (uint *)(param_4 + 0x80);
    uVar35 = (ulonglong)uStack_444;
    lVar32 = lVar37;
    uVar31 = uStack_444;
    do {
      puVar9 = puStack_45c;
      puVar8 = puStack_498;
      uVar7 = uStack0000001c;
      bVar48 = true;
      uVar23 = (ulonglong)uStack_460;
      uStack_4a0 = -in_stack_0000008c;
      uVar41 = puStack_464[0x20];
      uVar45 = *puStack_464;
      uVar47 = uVar41 * 4;
      lVar19 = ((ulonglong)uVar45 & 0x3fffffff) * 4;
      uVar20 = (uint)lVar19;
      uStack_494 = in_stack_0000008c;
      lVar34 = (longlong)*(int *)((int)param_1 + 0x564) * (longlong)(int)uVar47 + lVar19 +
               (ulonglong)uStack00000024;
      uVar33 = in_stack_0000008c;
      uStack_490 = uStack_4a0;
      if ((1 < (int)in_stack_0000008c) && (puVar6 = puStack_464, uStack_460 != 0)) {
        do {
          if (!bVar48) break;
          uVar44 = puVar6[-1];
          if (uVar44 == uVar45) {
            if (puVar6[0x1f] == uVar41 - 1) {
              uStack_490 = uStack_490 + 1;
              bVar48 = false;
            }
            if (puVar6[0x1f] == uVar41 + 1) {
              uStack_494 = uStack_494 - 1;
LAB_82eaab04:
              bVar48 = false;
            }
          }
          else if (puVar6[0x1f] == uVar41) {
            if (uVar44 == uVar45 - 1) {
              uStack_4a0 = uStack_4a0 + 1;
              bVar48 = false;
            }
            if (uVar44 == uVar45 + 1) {
              uVar33 = uVar33 - 1;
              goto LAB_82eaab04;
            }
          }
          uVar23 = uVar23 - 1;
          puVar6 = puVar6 + -1;
        } while (uVar23 != 0);
      }
      if ((int)(uStack_4a0 + uVar20) < (int)in_stack_00000064) {
        uStack_4a0 = in_stack_00000064 - uVar20;
      }
      if ((int)in_stack_0000006c < (int)(uVar33 + uVar20)) {
        uVar33 = in_stack_0000006c - uVar20;
      }
      if ((int)(uStack_490 + uVar47) < (int)in_stack_00000074) {
        uStack_490 = in_stack_00000074 + uVar41 * -4;
      }
      if ((int)in_stack_0000007c < (int)(uStack_494 + uVar47)) {
        uStack_494 = in_stack_0000007c + uVar41 * -4;
      }
      if (in_stack_00000084 == 0) {
        if ((int)uStack_490 <= (int)uStack_494) {
          iVar18 = 0;
          uVar45 = (uStack_490 + uVar47) * 4 - uStack0000004c;
          uVar41 = uStack_490;
          do {
            uVar23 = (ulonglong)uStack_4a0;
            iVar38 = 0;
            if ((int)uStack_4a0 <= (int)uVar33) {
              iVar13 = (uVar45 ^ (int)uVar45 >> 0x1f) - ((int)uVar45 >> 0x1f);
              uVar44 = (uStack_4a0 + uVar20) * 4 - uStack00000044;
              do {
                lVar19 = (*pcVar1)(uVar7,0x10,
                                   (longlong)*(int *)((int)param_1 + 0x564) * (longlong)(int)uVar41
                                   + uVar23 + lVar34,*(int *)((int)param_1 + 0x564),lVar37);
                iVar30 = (uVar44 ^ (int)uVar44 >> 0x1f) - ((int)uVar44 >> 0x1f);
                if ((iVar30 < 0x9f) && (iVar13 < 0x9f)) {
                  lVar39 = (ulonglong)*(uint *)((&lbl_831898B8)[iVar13] * 4 + in_stack_0000009c) +
                           (ulonglong)*(uint *)((&lbl_831898B8)[iVar30] * 4 + in_stack_0000009c);
                }
                else {
                  lVar39 = ((ulonglong)*(uint *)(in_stack_0000009c + 0x14) & 0x7fffffff) << 1;
                }
                iVar30 = (int)(lVar39 + lVar19);
                if (iVar30 < (int)lVar32) {
                  lVar37 = lVar32 + 1;
                  uVar35 = uVar23;
                  lVar32 = lVar39 + lVar19;
                  uVar31 = uVar41;
                }
                iVar12 = iVar18 + iVar38;
                uVar23 = uVar23 + 1;
                uVar44 = uVar44 + 4;
                iVar38 = iVar38 + 1;
                *(int *)(puStack_498 + iVar12 * 4) = iVar30;
              } while ((int)uVar23 <= (int)uVar33);
            }
            uVar41 = uVar41 + 1;
            uVar45 = uVar45 + 4;
            iVar18 = iVar18 + 7;
          } while ((int)uVar41 <= (int)uStack_494);
        }
      }
      else if ((int)uStack_490 <= (int)uStack_494) {
        iVar18 = 0;
        lVar39 = ((ulonglong)uStack_490 + (ulonglong)uVar47 & 0x3fffffff) * 4;
        uVar23 = lVar39 - (ulonglong)in_stack_0000005c;
        uVar41 = uStack_490;
        do {
          uVar46 = (ulonglong)uStack_4a0;
          iVar38 = 0;
          if ((int)uStack_4a0 <= (int)uVar33) {
            uVar26 = (ulonglong)((int)uVar23 >> 0x1f);
            uVar21 = (ulonglong)uStack00000044;
            uVar26 = (uVar23 ^ uVar26) - uVar26;
            uVar43 = ((ulonglong)uStack_4a0 + lVar19 & 0x3fffffff) * 4 -
                     (ulonglong)in_stack_00000054;
            do {
              lVar10 = (*pcVar1)(uStack0000001c,0x10,
                                 (longlong)*(int *)((int)param_1 + 0x564) * (longlong)(int)uVar41 +
                                 uVar46 + lVar34,*(int *)((int)param_1 + 0x564),lVar37);
              uVar25 = (in_stack_00000054 - uVar21) + uVar43;
              uVar24 = (ulonglong)((int)uVar25 >> 0x1f);
              uVar22 = (ulonglong)((int)(lVar39 - (ulonglong)uStack0000004c) >> 0x1f);
              uVar24 = (uVar25 ^ uVar24) - uVar24;
              uVar22 = (lVar39 - (ulonglong)uStack0000004c ^ uVar22) - uVar22;
              if (((int)uVar24 < 0x9f) && ((int)uVar22 < 0x9f)) {
                lVar28 = (ulonglong)
                         *(uint *)(*(int *)((int)&lbl_831898B8 + (int)((uVar22 & 0xffffffff) << 2))
                                   * 4 + in_stack_0000009c) +
                         (ulonglong)
                         *(uint *)(*(int *)((int)&lbl_831898B8 + (int)((uVar24 & 0xffffffff) << 2))
                                   * 4 + in_stack_0000009c);
              }
              else {
                lVar28 = ((ulonglong)*(uint *)(in_stack_0000009c + 0x14) & 0x7fffffff) << 1;
              }
              iVar13 = (int)(lVar28 + lVar10);
              if (iVar13 < (int)lVar32) {
                lVar37 = lVar32 + 1;
                iStack_450 = 0;
                uVar35 = uVar46;
                lVar32 = lVar28 + lVar10;
                uVar31 = uVar41;
              }
              uVar22 = (ulonglong)((int)uVar43 >> 0x1f);
              iVar30 = (iVar18 + iVar38) * 4;
              uVar22 = (uVar43 ^ uVar22) - uVar22;
              *(int *)(puStack_498 + iVar30) = iVar13;
              if (((int)uVar22 < 0x9f) && ((int)uVar26 < 0x9f)) {
                lVar28 = (ulonglong)
                         *(uint *)(*(int *)((int)&lbl_831898B8 + (int)((uVar26 & 0xffffffff) << 2))
                                   * 4 + in_stack_0000009c) +
                         (ulonglong)
                         *(uint *)(*(int *)((int)&lbl_831898B8 + (int)((uVar22 & 0xffffffff) << 2))
                                   * 4 + in_stack_0000009c);
              }
              else {
                lVar28 = ((ulonglong)*(uint *)(in_stack_0000009c + 0x14) & 0x7fffffff) << 1;
              }
              iVar13 = (int)(lVar28 + lVar10);
              if (iVar13 < (int)lVar32) {
                lVar37 = lVar32 + 1;
                iStack_450 = 1;
                uVar35 = uVar46;
                lVar32 = lVar28 + lVar10;
                uVar31 = uVar41;
              }
              uVar46 = uVar46 + 1;
              uVar43 = uVar43 + 4;
              iVar38 = iVar38 + 1;
              *(int *)(puStack_45c + iVar30) = iVar13;
            } while ((int)uVar46 <= (int)uVar33);
          }
          uVar41 = uVar41 + 1;
          lVar39 = lVar39 + 4;
          uVar23 = uVar23 + 4;
          iVar18 = iVar18 + 7;
        } while ((int)uVar41 <= (int)uStack_494);
      }
      iVar18 = (int)lVar32;
      if (iVar18 < iStack_48c) {
        uStack_474 = (uint)uVar35;
        uStack_438 = uStack_4a0;
        uStack_434 = uStack_490;
        uStack_43c = uStack_494;
        iStack_48c = iVar18;
        uStack_480 = uVar20;
        uStack_47c = uVar31;
        uStack_46c = uVar47;
        uStack_444 = uVar33;
        if ((in_stack_00000084 == 0) || (iStack_450 == 0)) {
          puStack_498 = puStack_49c;
          puStack_49c = puVar8;
        }
        else {
          puStack_45c = puStack_49c;
          puStack_49c = puVar9;
        }
      }
      uStack_460 = uStack_460 + 1;
      puStack_464 = puStack_464 + 1;
    } while ((int)uStack_460 < in_stack_00000094);
    param_8 = (ulonglong)uStack0000004c;
    param_7 = (ulonglong)uStack00000044;
  }
  uVar46 = (ulonglong)uStack_474 + (ulonglong)uStack_480;
  uVar21 = (ulonglong)uStack_47c + (ulonglong)uStack_46c;
  lVar32 = (uVar46 & 0x3fffffff) * 4;
  lVar37 = (uVar21 & 0x3fffffff) * 4;
  iVar18 = (int)lVar32;
  iVar38 = (int)lVar37;
  uVar35 = param_8;
  uVar23 = param_7;
  if (in_stack_00000084 != 0) {
    iVar13 = *(int *)((int)param_1 + 0xa30);
    iVar30 = *(int *)((int)param_1 + 0xa2c);
    uVar31 = *(uint *)((int)param_1 + 0xa38);
    uVar41 = *(uint *)((int)param_1 + 0xa34);
    iVar12 = fn_82E9B140(param_1,((iVar30 - (int)param_7) + iVar18 & uVar41) - iVar30,
                         ((iVar13 - (int)param_8) + iVar38 & uVar31) - iVar13,1,0);
    iVar13 = fn_82E9B140(param_1,((iVar30 - in_stack_00000054) + iVar18 & uVar41) - iVar30,
                         ((iVar13 - in_stack_0000005c) + iVar38 & uVar31) - iVar13,1,0);
    uVar35 = (ulonglong)in_stack_0000005c;
    uVar23 = (ulonglong)in_stack_00000054;
    if (iVar12 < iVar13) {
      uVar35 = param_8;
      uVar23 = param_7;
    }
  }
  if ((*(uint *)((int)param_1 + 0x6db8) & 2) == 0) {
    if ((*(uint *)((int)param_1 + 0x6db8) & 8) == 0) {
      in_stack_000000ac = 0;
    }
  }
  else {
    in_stack_000000ac = 1;
  }
  iVar13 = fn_82EFE140((int)param_1,in_stack_000000a4,in_stack_000000ac);
  uVar7 = uStack0000001c;
  iVar30 = (int)uVar35;
  iVar12 = (int)uVar23;
  uVar41 = iVar30 >> 2;
  uVar31 = iVar12 >> 2;
  if (iStack_48c == 0xfffffff) {
    uStack_47c = 0;
    uStack_474 = 0;
    (**(code **)((int)param_1 + 0x9b8))
              ((longlong)*(int *)((int)param_1 + 0x564) * (longlong)(int)uVar41 +
               (longlong)(int)uVar31 + (ulonglong)uStack00000024,*(int *)((int)param_1 + 0x564),
               auStack_1c0,0x10,uVar23 & 3,uVar35 & 3,1,*(undefined4 *)((int)param_1 + 0x618));
    iVar27 = (*pcVar2)(uStack0000001c,0x10,auStack_1c0,0x10,0x10);
    iStack_48c = *(int *)(lbl_831898B8 * 4 + in_stack_0000009c) +
                 *(int *)(lbl_831898B8 * 4 + in_stack_0000009c) + iVar27;
    uStack_488 = (uint)(uVar23 & 3);
    uStack_484 = (uint)(uVar35 & 3);
    uStack_480 = uVar31;
    uStack_46c = uVar41;
  }
  else {
    uVar26 = (ulonglong)*(uint *)((int)param_1 + 0x564);
    bVar48 = in_stack_00000074 != uVar21;
    bVar49 = in_stack_0000007c != uVar21;
    bVar50 = in_stack_00000064 == uVar46;
    bVar51 = in_stack_0000006c != uVar46;
    uVar46 = (ulonglong)uStack_47c - (ulonglong)uStack_434;
    lVar19 = (ulonglong)uStack_444 - (ulonglong)uStack_438;
    lVar34 = (ulonglong)uStack_474 - (ulonglong)uStack_438;
    lVar39 = (longlong)(int)uVar21 * (longlong)(int)*(uint *)((int)param_1 + 0x564) +
             (ulonglong)uStack_474 + (ulonglong)uStack_480 + (ulonglong)uStack00000024;
    iVar17 = (int)uVar46;
    iVar15 = (int)lVar19;
    iVar16 = (int)lVar34;
    if ((iVar17 == 0) && (bVar48)) {
      uVar24 = lVar32 - uVar23;
      lVar28 = lVar37 - uVar35;
      uVar22 = uVar24 - 4;
      uVar43 = (ulonglong)((int)uVar22 >> 0x1f);
      uVar21 = (ulonglong)((int)(lVar28 - 4U) >> 0x1f);
      lVar10 = (lVar34 - uVar26) + lVar39;
      uVar43 = (uVar22 ^ uVar43) - uVar43;
      uVar21 = (lVar28 - 4U ^ uVar21) - uVar21;
      iVar17 = (int)uVar21;
      if (((int)uVar43 < 0x9f) && (iVar17 < 0x9f)) {
        iVar42 = *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar21 & 0xffffffff) << 2)) * 4 +
                         in_stack_0000009c) +
                 *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar43 & 0xffffffff) << 2)) * 4 +
                         in_stack_0000009c);
      }
      else {
        iVar42 = *(int *)(in_stack_0000009c + 0x14) << 1;
      }
      iVar14 = (*pcVar2)(uStack0000001c,0x10,lVar10 + -1,uVar26,0x10);
      uVar26 = (ulonglong)((int)uVar24 >> 0x1f);
      uVar26 = (uVar24 ^ uVar26) - uVar26;
      *(int *)(puStack_49c + (int)((lVar34 - 8U & 0xffffffff) << 2)) = iVar14 + iVar42;
      if (((int)uVar26 < 0x9f) && (iVar17 < 0x9f)) {
        iVar42 = *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar21 & 0xffffffff) << 2)) * 4 +
                         in_stack_0000009c) +
                 *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar26 & 0xffffffff) << 2)) * 4 +
                         in_stack_0000009c);
      }
      else {
        iVar42 = *(int *)(in_stack_0000009c + 0x14) << 1;
      }
      iVar14 = (*pcVar2)(uStack0000001c,0x10,lVar10,*(undefined4 *)((int)param_1 + 0x564),0x10);
      uVar7 = uStack0000001c;
      uVar24 = uVar24 + 4;
      uVar26 = (ulonglong)((int)uVar24 >> 0x1f);
      uVar26 = (uVar24 ^ uVar26) - uVar26;
      *(int *)(puStack_49c + (int)((lVar34 - 7U & 0xffffffff) << 2)) = iVar14 + iVar42;
      if (((int)uVar26 < 0x9f) && (iVar17 < 0x9f)) {
        iVar17 = *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar21 & 0xffffffff) << 2)) * 4 +
                         in_stack_0000009c) +
                 *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar26 & 0xffffffff) << 2)) * 4 +
                         in_stack_0000009c);
      }
      else {
        iVar17 = *(int *)(in_stack_0000009c + 0x14) << 1;
      }
      iVar42 = (*pcVar2)(uStack0000001c,0x10,lVar10 + 1,*(undefined4 *)((int)param_1 + 0x564),0x10);
      uVar3 = uStack0000001c;
      *(int *)(puStack_49c + (int)((lVar34 - 6U & 0xffffffff) << 2)) = iVar42 + iVar17;
      if ((iVar16 != 0) || (bVar50)) {
        if ((iVar16 == iVar15) && (bVar51)) {
          iVar15 = (*pcVar2)(uStack0000001c,0x10,lVar39 + 1,*(undefined4 *)((int)param_1 + 0x564),
                             0x10);
          iVar16 = fn_82E9AB00(param_1,uVar24,lVar28,in_stack_0000009c);
          uVar45 = *(uint *)((int)param_1 + 0x564);
          *(int *)(puStack_49c + (int)((lVar19 + 1U & 0xffffffff) << 2)) = iVar15 + iVar16;
          iVar15 = (*pcVar2)(uVar3,0x10,(ulonglong)uVar45 + lVar39 + 1,(ulonglong)uVar45,0x10);
          iVar16 = fn_82E9AB00(param_1,uVar24,lVar28 + 4,in_stack_0000009c);
          *(int *)(puStack_49c + (int)((lVar19 + 8U & 0xffffffff) << 2)) = iVar15 + iVar16;
        }
      }
      else {
        iVar15 = (*pcVar2)(uVar7,0x10,lVar39 + -1,*(undefined4 *)((int)param_1 + 0x564),0x10);
        iVar16 = fn_82E9AB00(param_1,uVar22,lVar28,in_stack_0000009c);
        uVar45 = *(uint *)((int)param_1 + 0x564);
        *(int *)(puStack_49c + -4) = iVar15 + iVar16;
        iVar15 = (*pcVar2)(uVar7,0x10,(ulonglong)uVar45 + lVar39 + -1,(ulonglong)uVar45,0x10);
        iVar16 = fn_82E9AB00(param_1,uVar22,lVar28 + 4,in_stack_0000009c);
        *(int *)(puStack_49c + 0x18) = iVar15 + iVar16;
      }
    }
    else if ((iVar17 == uStack_43c - uStack_434) && (bVar49)) {
      uVar24 = lVar32 - uVar23;
      lVar28 = lVar37 - uVar35;
      uVar22 = uVar24 - 4;
      uVar43 = (ulonglong)((int)uVar22 >> 0x1f);
      uVar21 = (ulonglong)((int)(lVar28 + 4U) >> 0x1f);
      lVar10 = lVar34 + uVar26 + lVar39;
      uVar43 = (uVar22 ^ uVar43) - uVar43;
      uVar21 = (lVar28 + 4U ^ uVar21) - uVar21;
      iVar17 = (int)uVar21;
      if (((int)uVar43 < 0x9f) && (iVar17 < 0x9f)) {
        iVar42 = *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar21 & 0xffffffff) << 2)) * 4 +
                         in_stack_0000009c) +
                 *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar43 & 0xffffffff) << 2)) * 4 +
                         in_stack_0000009c);
      }
      else {
        iVar42 = *(int *)(in_stack_0000009c + 0x14) << 1;
      }
      lVar36 = (uVar46 & 0x1fffffff) * 8 - uVar46;
      lVar40 = lVar36 + lVar34;
      iVar14 = (*pcVar2)(uStack0000001c,0x10,lVar10 + -1,uVar26,0x10);
      uVar26 = (ulonglong)((int)uVar24 >> 0x1f);
      uVar26 = (uVar24 ^ uVar26) - uVar26;
      *(int *)(puStack_49c + (int)((lVar40 + 6U & 0xffffffff) << 2)) = iVar14 + iVar42;
      if (((int)uVar26 < 0x9f) && (iVar17 < 0x9f)) {
        iVar42 = *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar21 & 0xffffffff) << 2)) * 4 +
                         in_stack_0000009c) +
                 *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar26 & 0xffffffff) << 2)) * 4 +
                         in_stack_0000009c);
      }
      else {
        iVar42 = *(int *)(in_stack_0000009c + 0x14) << 1;
      }
      iVar14 = (*pcVar2)(uStack0000001c,0x10,lVar10,*(undefined4 *)((int)param_1 + 0x564),0x10);
      uVar7 = uStack0000001c;
      uVar24 = uVar24 + 4;
      uVar26 = (ulonglong)((int)uVar24 >> 0x1f);
      uVar26 = (uVar24 ^ uVar26) - uVar26;
      *(int *)(puStack_49c + (int)((lVar40 + 7U & 0xffffffff) << 2)) = iVar14 + iVar42;
      if (((int)uVar26 < 0x9f) && (iVar17 < 0x9f)) {
        iVar17 = *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar21 & 0xffffffff) << 2)) * 4 +
                         in_stack_0000009c) +
                 *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar26 & 0xffffffff) << 2)) * 4 +
                         in_stack_0000009c);
      }
      else {
        iVar17 = *(int *)(in_stack_0000009c + 0x14) << 1;
      }
      iVar42 = (*pcVar2)(uStack0000001c,0x10,lVar10 + 1,*(undefined4 *)((int)param_1 + 0x564),0x10);
      *(int *)(puStack_49c + (int)((lVar40 + 8U & 0xffffffff) << 2)) = iVar42 + iVar17;
      if ((iVar16 != 0) || (bVar50)) {
        if ((iVar16 == iVar15) && (bVar51)) {
          lVar36 = lVar36 + lVar19;
          iVar15 = (*pcVar2)(uVar7,0x10,lVar39 + 1,*(undefined4 *)((int)param_1 + 0x564),0x10);
          iVar16 = fn_82E9AB00(param_1,uVar24,lVar28,in_stack_0000009c);
          uVar45 = *(uint *)((int)param_1 + 0x564);
          *(int *)(puStack_49c + (int)((lVar36 + 1U & 0xffffffff) << 2)) = iVar15 + iVar16;
          iVar15 = (*pcVar2)(uVar7,0x10,(lVar39 - (ulonglong)uVar45) + 1,(ulonglong)uVar45,0x10);
          iVar16 = fn_82E9AB00(param_1,uVar24,lVar28 + -4,in_stack_0000009c);
          *(int *)(puStack_49c + (int)((lVar36 - 6U & 0xffffffff) << 2)) = iVar15 + iVar16;
        }
      }
      else {
        iVar15 = (int)(((uVar46 & 0x1fffffff) * 8 - uVar46 & 0xffffffff) << 2);
        iVar16 = (*pcVar2)(uVar7,0x10,lVar39 + -1,*(undefined4 *)((int)param_1 + 0x564),0x10);
        iVar17 = fn_82E9AB00(param_1,uVar22,lVar28,in_stack_0000009c);
        uVar45 = *(uint *)((int)param_1 + 0x564);
        *(int *)(puStack_49c + iVar15 + -4) = iVar16 + iVar17;
        iVar16 = (*pcVar2)(uVar7,0x10,(lVar39 - (ulonglong)uVar45) + -1,(ulonglong)uVar45,0x10);
        iVar17 = fn_82E9AB00(param_1,uVar22,lVar28 + -4,in_stack_0000009c);
        *(int *)(puStack_49c + iVar15 + -0x20) = iVar16 + iVar17;
      }
    }
    else if ((iVar16 != 0) || (bVar50)) {
      if ((iVar16 == iVar15) && (bVar51)) {
        lVar10 = lVar37 - uVar35;
        lVar28 = (lVar32 - uVar23) + 4;
        lVar19 = ((uVar46 & 0x1fffffff) * 8 - uVar46) + lVar19;
        iVar15 = (*pcVar2)(uStack0000001c,0x10,
                           (lVar39 - (ulonglong)*(uint *)((int)param_1 + 0x564)) + 1,
                           (ulonglong)*(uint *)((int)param_1 + 0x564),0x10);
        iVar16 = fn_82E9AB00(param_1,lVar28,lVar10 + -4,in_stack_0000009c);
        uVar3 = *(undefined4 *)((int)param_1 + 0x564);
        *(int *)(puStack_49c + (int)((lVar19 - 6U & 0xffffffff) << 2)) = iVar15 + iVar16;
        iVar15 = (*pcVar2)(uVar7,0x10,lVar39 + 1,uVar3,0x10);
        iVar16 = fn_82E9AB00(param_1,lVar28,lVar10,in_stack_0000009c);
        uVar45 = *(uint *)((int)param_1 + 0x564);
        *(int *)(puStack_49c + (int)((lVar19 + 1U & 0xffffffff) << 2)) = iVar15 + iVar16;
        iVar15 = (*pcVar2)(uVar7,0x10,(ulonglong)uVar45 + lVar39 + 1,(ulonglong)uVar45,0x10);
        iVar16 = fn_82E9AB00(param_1,lVar28,lVar10 + 4,in_stack_0000009c);
        *(int *)(puStack_49c + (int)((lVar19 + 8U & 0xffffffff) << 2)) = iVar15 + iVar16;
      }
    }
    else {
      lVar19 = lVar37 - uVar35;
      lVar10 = (lVar32 - uVar23) + -4;
      iVar15 = (*pcVar2)(uStack0000001c,0x10,
                         (lVar39 - (ulonglong)*(uint *)((int)param_1 + 0x564)) + -1,
                         (ulonglong)*(uint *)((int)param_1 + 0x564),0x10);
      iVar16 = fn_82E9AB00(param_1,lVar10,lVar19 + -4,in_stack_0000009c);
      uVar3 = *(undefined4 *)((int)param_1 + 0x564);
      *(int *)(puStack_49c + iVar17 * 0x1c + -0x20) = iVar15 + iVar16;
      iVar15 = (*pcVar2)(uVar7,0x10,lVar39 + -1,uVar3,0x10);
      iVar16 = fn_82E9AB00(param_1,lVar10,lVar19,in_stack_0000009c);
      uVar45 = *(uint *)((int)param_1 + 0x564);
      *(int *)(puStack_49c + iVar17 * 0x1c + -4) = iVar15 + iVar16;
      iVar15 = (*pcVar2)(uVar7,0x10,(ulonglong)uVar45 + lVar39 + -1,(ulonglong)uVar45,0x10);
      iVar16 = fn_82E9AB00(param_1,lVar10,lVar19 + 4,in_stack_0000009c);
      *(int *)(puStack_49c + iVar17 * 0x1c + 0x18) = iVar15 + iVar16;
    }
    uVar7 = uStack0000001c;
    lVar10 = ((*(uint *)((int)param_1 + 0xa2c) - uVar23) + lVar32 &
             (ulonglong)*(uint *)((int)param_1 + 0xa34)) -
             (ulonglong)*(uint *)((int)param_1 + 0xa2c);
    lVar19 = ((*(uint *)((int)param_1 + 0xa30) - uVar35) + lVar37 &
             (ulonglong)*(uint *)((int)param_1 + 0xa38)) -
             (ulonglong)*(uint *)((int)param_1 + 0xa30);
    if (*(int *)((int)param_1 + 0x6d84) == 0) {
      if ((iVar13 != iVar11) && (in_stack_00000084 == 0)) {
        pcVar2 = *(code **)((int)in_stack_000000a4 + 0xc);
        iStack_48c = (*pcVar2)(uStack0000001c,0x10,lVar39,*(undefined4 *)((int)param_1 + 0x564),0x10
                              );
        iVar27 = fn_82E9AB00(param_1,lVar10,lVar19,in_stack_0000009c);
        iStack_48c = iStack_48c + iVar27;
      }
      (**(code **)((int)param_1 + 0x6f28))
                (param_1,uVar7,lVar39,lVar34,uVar46,iStack_48c,bVar48,bVar49);
      uVar47 = (uint)(uVar23 & 3);
      uVar45 = (uint)(uVar35 & 3);
      if (((uVar47 != 0) || (uVar45 != 0)) &&
         ((iVar18 + uStack_488 != iVar12 || (iVar38 + uStack_484 != iVar30)))) {
        uVar46 = (ulonglong)in_stack_00000064;
        if (((int)in_stack_00000064 <= (int)uVar31) &&
           (uVar46 = (longlong)(int)uVar31, (int)in_stack_0000006c < (int)uVar31)) {
          uVar46 = (ulonglong)in_stack_0000006c;
        }
        uVar33 = in_stack_00000074;
        if (((int)in_stack_00000074 <= (int)uVar41) &&
           (uVar33 = uVar41, (int)in_stack_0000007c < (int)uVar41)) {
          uVar33 = in_stack_0000007c;
        }
        (**(code **)((int)param_1 + 0x9b8))
                  ((longlong)(int)uVar33 * (longlong)*(int *)((int)param_1 + 0x564) + uVar46 +
                   (ulonglong)uStack00000024,*(int *)((int)param_1 + 0x564),auStack_1c0,0x10,
                   uVar23 & 3,uVar35 & 3,1,*(undefined4 *)((int)param_1 + 0x618));
        iVar27 = (*pcVar2)(uVar7,0x10,auStack_1c0,0x10,0x10);
        iVar27 = *(int *)(lbl_831898B8 * 4 + in_stack_0000009c) +
                 *(int *)(lbl_831898B8 * 4 + in_stack_0000009c) + iVar27;
        if (iVar27 < iStack_48c) {
          uStack_47c = 0;
          uStack_474 = 0;
          iStack_48c = iVar27;
          uStack_488 = uVar47;
          uStack_484 = uVar45;
          uStack_480 = uVar31;
          uStack_46c = uVar41;
        }
      }
      uVar35 = (ulonglong)in_stack_00000064;
      if (in_stack_00000084 != 0) {
        uVar31 = in_stack_00000054 & 3;
        uVar41 = in_stack_0000005c & 3;
        if (((uVar31 != 0) || (uVar41 != 0)) &&
           (((uStack_474 + uStack_480) * 4 + uStack_488 != in_stack_00000054 ||
            ((uStack_47c + uStack_46c) * 4 + uStack_484 != in_stack_0000005c)))) {
          if (((int)in_stack_00000064 <= (int)uVar4) &&
             (uVar35 = (longlong)(int)uVar4, (int)in_stack_0000006c < (int)uVar4)) {
            uVar35 = (ulonglong)in_stack_0000006c;
          }
          if (((int)in_stack_00000074 <= (int)uVar5) &&
             (in_stack_00000074 = uVar5, (int)in_stack_0000007c < (int)uVar5)) {
            in_stack_00000074 = in_stack_0000007c;
          }
          (**(code **)((int)param_1 + 0x9b8))
                    ((longlong)(int)in_stack_00000074 * (longlong)*(int *)((int)param_1 + 0x564) +
                     uVar35 + (ulonglong)uStack00000024,*(int *)((int)param_1 + 0x564),auStack_1c0,
                     0x10,uVar31,uVar41,1,*(undefined4 *)((int)param_1 + 0x618));
          iVar27 = (*pcVar2)(uVar7,0x10,auStack_1c0,0x10,0x10);
          iVar18 = fn_82E9AB00(param_1,0,0,in_stack_0000009c);
          if (iVar18 + iVar27 < iStack_48c) {
            uStack_47c = 0;
            uStack_474 = 0;
            iStack_48c = iVar18 + iVar27;
            uStack_488 = uVar31;
            uStack_484 = uVar41;
            uStack_480 = uVar4;
            uStack_46c = uVar5;
          }
        }
      }
    }
    else {
      (**(code **)((int)param_1 + 0x9c0))
                (lVar39,*(undefined4 *)((int)param_1 + 0x564),auStack_1c0,0x10,lVar32,lVar37,1,
                 *(undefined4 *)((int)param_1 + 0x618));
      uVar7 = uStack0000001c;
      fn_82E9AC18(param_1,uStack0000001c,0x10,auStack_1c0,0x10,0x10,0x10,iVar27);
      iVar11 = fn_82E9B140(param_1,(int)lVar10,(int)lVar19,(int)puStack_498,0);
      uStack_4a0 = iVar11 + uStack_4a0;
      if (in_stack_00000084 != 0) {
        uStack_4a0 = uStack_4a0 + 1;
      }
      lVar37 = (longlong)*(int *)(iVar27 + 0x6c) * (longlong)(int)uStack_4a0 + (ulonglong)uStack_494
      ;
      iStack_48c = (int)lVar37;
      fn_82EA44A8(param_1,uVar7,lVar39,lVar34,uVar46,lVar37,bVar48,bVar49);
      if ((iVar18 + uStack_488 != iVar12) || (iVar38 + uStack_484 != iVar30)) {
        uVar46 = (ulonglong)(int)uVar31;
        uVar45 = in_stack_00000064;
        if (((int)uVar31 < (int)in_stack_00000064) ||
           (uVar45 = in_stack_0000006c, (int)in_stack_0000006c < (int)uVar31)) {
          uVar46 = (ulonglong)uVar45;
        }
        uVar45 = in_stack_00000074;
        if (((int)uVar41 < (int)in_stack_00000074) ||
           (uVar47 = uVar41, uVar45 = in_stack_0000007c, (int)in_stack_0000007c < (int)uVar41)) {
          uVar47 = uVar45;
        }
        (**(code **)((int)param_1 + 0x9b8))
                  ((longlong)(int)uVar47 * (longlong)*(int *)((int)param_1 + 0x564) + uVar46 +
                   (ulonglong)uStack00000024,*(int *)((int)param_1 + 0x564),auStack_1c0,0x10,
                   uVar23 & 3,uVar35 & 3,1,*(undefined4 *)((int)param_1 + 0x618));
        fn_82E9AC18(param_1,uStack0000001c,0x10,auStack_1c0,0x10,0x10,0x10,iVar27);
        iVar18 = fn_82E9B140(param_1,0,0,(int)puStack_498,0);
        uStack_4a0 = iVar18 + uStack_4a0;
        if (in_stack_00000084 != 0) {
          uStack_4a0 = uStack_4a0 + 1;
        }
        iVar18 = *(int *)(iVar27 + 0x6c) * uStack_4a0 + uStack_494;
        if (iVar18 < iStack_48c) {
          uStack_488 = (uint)(uVar23 & 3);
          uStack_484 = (uint)(uVar35 & 3);
          uStack_47c = 0;
          uStack_474 = 0;
          iStack_48c = iVar18;
          uStack_480 = uVar31;
          uStack_46c = uVar41;
        }
      }
      if ((in_stack_00000084 != 0) &&
         (((uStack_474 + uStack_480) * 4 + uStack_488 != in_stack_00000054 ||
          ((uStack_47c + uStack_46c) * 4 + uStack_484 != in_stack_0000005c)))) {
        uVar35 = (ulonglong)(int)uVar4;
        if (((int)uVar4 < (int)in_stack_00000064) ||
           (in_stack_00000064 = in_stack_0000006c, (int)in_stack_0000006c < (int)uVar4)) {
          uVar35 = (ulonglong)in_stack_00000064;
        }
        if (((int)uVar5 < (int)in_stack_00000074) ||
           (uVar31 = uVar5, in_stack_00000074 = in_stack_0000007c,
           (int)in_stack_0000007c < (int)uVar5)) {
          uVar31 = in_stack_00000074;
        }
        (**(code **)((int)param_1 + 0x9b8))
                  ((longlong)(int)uVar31 * (longlong)*(int *)((int)param_1 + 0x564) + uVar35 +
                   (ulonglong)uStack00000024,*(int *)((int)param_1 + 0x564),auStack_1c0,0x10,
                   in_stack_00000054 & 3,in_stack_0000005c & 3,1,
                   *(undefined4 *)((int)param_1 + 0x618));
        fn_82E9AC18(param_1,uStack0000001c,0x10,auStack_1c0,0x10,0x10,0x10,iVar27);
        iVar18 = fn_82E9B140(param_1,0,0,(int)puStack_498,0);
        iVar27 = *(int *)(iVar27 + 0x6c) * (iVar18 + uStack_4a0 + 1) + uStack_494;
        if (iVar27 < iStack_48c) {
          uStack_47c = 0;
          uStack_474 = 0;
          iStack_48c = iVar27;
          uStack_488 = in_stack_00000054 & 3;
          uStack_484 = in_stack_0000005c & 3;
          uStack_480 = uVar4;
          uStack_46c = uVar5;
        }
      }
    }
  }
  *in_stack_000000b4 = (uStack_474 + uStack_480) * 4 + uStack_488;
  *in_stack_000000bc = (uStack_47c + uStack_46c) * 4 + uStack_484;
  *in_stack_000000c4 = iStack_48c;
  return;
}
