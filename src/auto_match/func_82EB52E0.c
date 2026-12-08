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
extern int fn_82EA8848();
extern int fn_82EFE140();
extern unsigned int lbl_831898B8;

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */
/* WARNING: Removing unreachable block (ram,0x82eb6084) */
/* WARNING: Removing unreachable block (ram,0x82eb6fe8) */

void fn_82EB52E0(void *param_1,undefined4 param_2,uint param_3,uint param_4,int param_5,int param_6,
                ulonglong param_7,ulonglong param_8)

{
  code *pcVar1;
  code *pcVar2;
  code *pcVar3;
  undefined4 uVar4;
  void *pvVar5;
  void *pvVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  longlong lVar21;
  int *piVar23;
  ulonglong uVar22;
  ulonglong uVar24;
  int iVar26;
  longlong lVar25;
  ulonglong uVar27;
  longlong lVar28;
  uint uVar29;
  int *piVar32;
  ulonglong uVar30;
  longlong lVar31;
  uint uVar33;
  uint uVar34;
  longlong lVar35;
  int iVar36;
  ulonglong uVar37;
  longlong lVar38;
  ulonglong uVar39;
  longlong lVar40;
  undefined4 uVar41;
  longlong lVar42;
  longlong lVar43;
  int iVar44;
  ulonglong uVar45;
  uint uVar46;
  uint uVar47;
  bool bVar48;
  bool bVar49;
  bool bVar50;
  bool bVar51;
  void *pvStack00000014;
  undefined4 uStack0000001c;
  uint uStack00000024;
  uint uStack0000002c;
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
  undefined4 *in_stack_000000a4;
  int in_stack_000000ac;
  int *in_stack_000000b4;
  int *in_stack_000000bc;
  int *in_stack_000000c4;
  uint uStack_560;
  int *piStack_55c;
  uint uStack_554;
  uint uStack_550;
  uint uStack_54c;
  int iStack_548;
  uint uStack_544;
  uint uStack_540;
  uint uStack_53c;
  int iStack_538;
  uint uStack_534;
  uint uStack_530;
  uint uStack_528;
  uint uStack_524;
  uint uStack_520;
  uint uStack_518;
  int *piStack_514;
  uint uStack_510;
  int *piStack_4fc;
  uint uStack_4f4;
  uint uStack_4e8;
  uint uStack_4e4;
  uint uStack_4e0;
  uint uStack_4dc;
  uint uStack_4d8;
  uint uStack_4d4;
  uint uStack_4d0;
  undefined1 auStack_4c0 [176];
  int aiStack_410 [52];
  int aiStack_340 [52];
  int aiStack_270 [44];
  undefined1 auStack_1c0 [296];
  
  if ((*(uint *)((int)param_1 + 0x6db8) & 1) == 0) {
    iVar11 = in_stack_000000ac;
    if ((*(uint *)((int)param_1 + 0x6db8) & 4) == 0) {
      iVar11 = 0;
    }
  }
  else {
    iVar11 = 1;
  }
  pvStack00000014 = param_1;
  uStack0000001c = param_2;
  uStack00000024 = param_3;
  uStack0000002c = param_4;
  iStack00000034 = param_5;
  iStack0000003c = param_6;
  uStack00000044 = (uint)param_7;
  uStack0000004c = (uint)param_8;
  iVar8 = fn_82EFE140((int)param_1,in_stack_000000a4,iVar11);
  pcVar1 = (code *)in_stack_000000a4[1];
  pcVar2 = (code *)*in_stack_000000a4;
  pcVar3 = (code *)in_stack_000000a4[4];
  iVar11 = ((int)(uint)param_7 >> 2) + 2 >> 2;
  iVar26 = (*(int *)((int)param_1 + 0x2d4) * param_6 + param_5) * 0x114 +
           *(int *)((int)param_1 + 0x1e54);
  iVar10 = 0;
  iVar16 = ((int)(uint)param_8 >> 2) + 2 >> 2;
  if (in_stack_00000084 != 0) {
    iVar36 = ((int)in_stack_00000054 >> 2) + 2 >> 2;
    iVar9 = ((int)in_stack_0000005c >> 2) + 2 >> 2;
    if (0 < in_stack_00000094) {
      piVar32 = (int *)(param_4 + 0x100);
      do {
        if ((iVar36 == piVar32[-0x20]) && (iVar9 == *piVar32)) break;
        iVar10 = iVar10 + 1;
        piVar32 = piVar32 + 1;
      } while (iVar10 < in_stack_00000094);
    }
    if (iVar10 == in_stack_00000094) {
      in_stack_00000094 = in_stack_00000094 + 1;
      *(int *)((iVar10 + 0x20) * 4 + param_4) = iVar36;
      *(int *)((iVar10 + 0x40) * 4 + param_4) = iVar9;
    }
  }
  iVar10 = 0;
  if (0 < in_stack_00000094) {
    piVar32 = (int *)(param_4 + 0x100);
    do {
      if ((iVar11 == piVar32[-0x20]) && (iVar16 == *piVar32)) break;
      iVar10 = iVar10 + 1;
      piVar32 = piVar32 + 1;
    } while (iVar10 < in_stack_00000094);
  }
  if (iVar10 == in_stack_00000094) {
    in_stack_00000094 = in_stack_00000094 + 1;
    *(int *)((iVar10 + 0x20) * 4 + param_4) = iVar11;
    *(int *)((iVar10 + 0x40) * 4 + param_4) = iVar16;
  }
  uStack_510 = 0;
  lVar40 = 0xfffffff;
  piStack_514 = aiStack_270;
  piStack_4fc = aiStack_410;
  iStack_548 = 0xfffffff;
  piStack_55c = aiStack_340;
  if (0 < in_stack_00000094) {
    lVar35 = lVar40;
    do {
      piVar7 = piStack_4fc;
      piVar32 = piStack_514;
      pvVar5 = pvStack00000014;
      uVar19 = (ulonglong)uStack_510;
      bVar48 = true;
      uStack_554 = -in_stack_0000008c;
      iVar11 = *(int *)((int)((uVar19 + 0x40 & 0xffffffff) << 2) + uStack0000002c);
      iVar16 = *(int *)((int)((uVar19 + 0x20 & 0xffffffff) << 2) + uStack0000002c);
      uVar33 = iVar11 * 4;
      uStack_54c = iVar16 * 4;
      uStack_534 = in_stack_0000008c;
      uStack_550 = in_stack_0000008c;
      uStack_4f4 = uVar33 * *(int *)((int)pvStack00000014 + 0x564) + uStack_54c + uStack00000024;
      uStack_518 = uStack_554;
      if ((1 < (int)in_stack_0000008c) && (uStack_510 != 0)) {
        lVar21 = (uVar19 + 0x1f & 0x3fffffff) * 4 + (ulonglong)uStack0000002c;
        do {
          if (!bVar48) break;
          piVar23 = (int *)lVar21;
          iVar10 = *piVar23;
          if (iVar10 == iVar16) {
            if (piVar23[0x20] == iVar11 + -1) {
              uStack_554 = uStack_554 + 1;
              bVar48 = false;
            }
            if (piVar23[0x20] == iVar11 + 1) {
              uStack_550 = uStack_550 - 1;
LAB_82eb5608:
              bVar48 = false;
            }
          }
          else if (piVar23[0x20] == iVar11) {
            if (iVar10 == iVar16 + -1) {
              uStack_518 = uStack_518 + 1;
              bVar48 = false;
            }
            if (iVar10 == iVar16 + 1) {
              uStack_534 = uStack_534 - 1;
              goto LAB_82eb5608;
            }
          }
          lVar21 = lVar21 + -4;
          uVar19 = uVar19 - 1;
        } while (uVar19 != 0);
      }
      if ((int)(uStack_518 + uStack_54c) < (int)in_stack_00000064) {
        uStack_518 = in_stack_00000064 + iVar16 * -4;
      }
      if ((int)in_stack_0000006c < (int)(uStack_534 + uStack_54c)) {
        uStack_534 = in_stack_0000006c + iVar16 * -4;
      }
      if ((int)(uStack_554 + uVar33) < (int)in_stack_00000074) {
        uStack_554 = in_stack_00000074 + iVar11 * -4;
      }
      if ((int)in_stack_0000007c < (int)(uStack_550 + uVar33)) {
        uStack_550 = in_stack_0000007c + iVar11 * -4;
      }
      uStack_4dc = uStack_4f4;
      (**(code **)((int)pvStack00000014 + 0x1bbc))(auStack_4c0,uStack0000001c,0x10);
      uStack_4f4 = uStack_554 * *(int *)((int)pvVar5 + 0x564) + uStack_518 + uStack_4f4;
      if (in_stack_00000084 == 0) {
        if ((int)uStack_554 <= (int)uStack_550) {
          lVar21 = 0;
          uVar19 = ((ulonglong)uStack_554 + (ulonglong)uVar33 & 0x3fffffff) * 4 -
                   (ulonglong)uStack0000004c;
          piVar23 = piStack_514;
          uVar29 = uStack_554;
          do {
            lVar25 = 0;
            uVar37 = (ulonglong)uStack_4f4;
            uVar39 = (ulonglong)uStack_518;
            uStack_4f4 = *(int *)((int)pvStack00000014 + 0x564) + uStack_4f4;
            iVar11 = (int)uVar19 >> 0x1f;
            if ((uStack_534 - uStack_518 & 1) != 1) {
              lVar25 = (*pcVar1)(uStack0000001c,0x10,uVar37,*(int *)((int)pvStack00000014 + 0x564),
                                 lVar40);
              uVar37 = uVar37 + 1;
              uVar17 = (uVar39 + uStack_54c & 0x3fffffff) * 4 - (ulonglong)uStack00000044;
              uVar45 = (ulonglong)((int)uVar17 >> 0x1f);
              uVar45 = (uVar17 ^ uVar45) - uVar45;
              uVar17 = (uVar19 ^ (longlong)iVar11) - (longlong)iVar11;
              if (((int)uVar45 < 0x9f) && ((int)uVar17 < 0x9f)) {
                lVar31 = (ulonglong)
                         *(uint *)(*(int *)((int)&lbl_831898B8 + (int)((uVar17 & 0xffffffff) << 2))
                                   * 4 + in_stack_0000009c) +
                         (ulonglong)
                         *(uint *)(*(int *)((int)&lbl_831898B8 + (int)((uVar45 & 0xffffffff) << 2))
                                   * 4 + in_stack_0000009c);
              }
              else {
                lVar31 = ((ulonglong)*(uint *)(in_stack_0000009c + 0x14) & 0x7fffffff) << 1;
              }
              iVar16 = (int)(lVar31 + lVar25);
              if (iVar16 < (int)lVar35) {
                lVar40 = lVar35 + 1;
                uStack_524 = uStack_518;
                lVar35 = lVar31 + lVar25;
                uStack_560 = uVar29;
              }
              *piVar23 = iVar16;
              uVar39 = uVar39 + 1;
              lVar25 = 1;
            }
            if ((int)uVar39 <= (int)uStack_534) {
              uVar45 = (uVar19 ^ (longlong)iVar11) - (longlong)iVar11;
              uVar17 = (uVar39 + uStack_54c & 0x3fffffff) * 4 - (ulonglong)uStack00000044;
              do {
                (*pcVar3)(auStack_4c0,uVar37,*(undefined4 *)((int)pvStack00000014 + 0x564),
                          &uStack_4e8);
                uVar20 = (ulonglong)((int)uVar17 >> 0x1f);
                uVar37 = uVar37 + 2;
                uVar20 = (uVar17 ^ uVar20) - uVar20;
                if (((int)uVar20 < 0x9f) && ((int)uVar45 < 0x9f)) {
                  lVar31 = (ulonglong)
                           *(uint *)(*(int *)((int)&lbl_831898B8 + (int)((uVar45 & 0xffffffff) << 2)
                                             ) * 4 + in_stack_0000009c) +
                           (ulonglong)
                           *(uint *)(*(int *)((int)&lbl_831898B8 + (int)((uVar20 & 0xffffffff) << 2)
                                             ) * 4 + in_stack_0000009c);
                }
                else {
                  lVar31 = ((ulonglong)*(uint *)(in_stack_0000009c + 0x14) & 0x7fffffff) << 1;
                }
                uVar20 = (ulonglong)uStack_4e8;
                uStack_4e8 = (uint)(lVar31 + uVar20);
                if ((int)uStack_4e8 < (int)lVar35) {
                  lVar40 = lVar35 + 1;
                  lVar35 = lVar31 + uVar20;
                  uStack_560 = uVar29;
                  uStack_524 = (uint)uVar39;
                }
                uVar20 = (ulonglong)((int)(uVar17 + 4) >> 0x1f);
                uVar20 = (uVar17 + 4 ^ uVar20) - uVar20;
                lVar31 = lVar25 + 1;
                *(uint *)((int)((lVar21 + lVar25 & 0xffffffffU) << 2) + (int)piStack_514) =
                     uStack_4e8;
                if (((int)uVar20 < 0x9f) && ((int)uVar45 < 0x9f)) {
                  lVar28 = (ulonglong)
                           *(uint *)(*(int *)((int)&lbl_831898B8 + (int)((uVar45 & 0xffffffff) << 2)
                                             ) * 4 + in_stack_0000009c) +
                           (ulonglong)
                           *(uint *)(*(int *)((int)&lbl_831898B8 + (int)((uVar20 & 0xffffffff) << 2)
                                             ) * 4 + in_stack_0000009c);
                }
                else {
                  lVar28 = ((ulonglong)*(uint *)(in_stack_0000009c + 0x14) & 0x7fffffff) << 1;
                }
                uVar20 = (ulonglong)uStack_4e4;
                uStack_4e4 = (uint)(lVar28 + uVar20);
                if ((int)uStack_4e4 < (int)lVar35) {
                  lVar40 = lVar35 + 1;
                  lVar35 = lVar28 + uVar20;
                  uStack_560 = uVar29;
                  uStack_524 = (uint)uVar39 + 1;
                }
                uVar39 = uVar39 + 2;
                uVar17 = uVar17 + 8;
                lVar25 = lVar25 + 2;
                *(uint *)((int)((lVar21 + lVar31 & 0xffffffffU) << 2) + (int)piStack_514) =
                     uStack_4e4;
              } while ((int)uVar39 <= (int)uStack_534);
            }
            uVar29 = uVar29 + 1;
            uVar19 = uVar19 + 4;
            lVar21 = lVar21 + 7;
            piVar23 = piVar23 + 7;
          } while ((int)uVar29 <= (int)uStack_550);
        }
      }
      else if ((int)uStack_554 <= (int)uStack_550) {
        iVar11 = 0;
        uVar19 = (ulonglong)uStack0000004c;
        uVar37 = ((ulonglong)uStack_554 + (ulonglong)uVar33 & 0x3fffffff) * 4 -
                 (ulonglong)in_stack_0000005c;
        piVar23 = piStack_4fc;
        uVar29 = uStack_554;
        do {
          iVar10 = 0;
          uVar39 = (ulonglong)uStack_4f4;
          uVar45 = (ulonglong)uStack_518;
          uStack_4f4 = uStack_4f4 + *(int *)((int)pvStack00000014 + 0x564);
          iVar16 = (int)uVar37 >> 0x1f;
          if ((uStack_534 - uStack_518 & 1) != 1) {
            lVar21 = (*pcVar1)(uStack0000001c,0x10,
                               (longlong)*(int *)((int)pvStack00000014 + 0x564) *
                               (longlong)(int)uVar29 + uVar45 + (ulonglong)uStack_4dc,
                               *(int *)((int)pvStack00000014 + 0x564),lVar40);
            uVar20 = (in_stack_0000005c - uVar19) + uVar37;
            uVar39 = uVar39 + 1;
            lVar25 = (uVar45 + uStack_54c & 0x3fffffff) * 4;
            uVar17 = lVar25 - (ulonglong)uStack00000044;
            uVar30 = (ulonglong)((int)uVar17 >> 0x1f);
            uVar27 = (ulonglong)((int)uVar20 >> 0x1f);
            uVar30 = (uVar17 ^ uVar30) - uVar30;
            uVar27 = (uVar20 ^ uVar27) - uVar27;
            if (((int)uVar30 < 0x9f) && ((int)uVar27 < 0x9f)) {
              lVar31 = (ulonglong)
                       *(uint *)(*(int *)((int)&lbl_831898B8 + (int)((uVar27 & 0xffffffff) << 2)) *
                                 4 + in_stack_0000009c) +
                       (ulonglong)
                       *(uint *)(*(int *)((int)&lbl_831898B8 + (int)((uVar30 & 0xffffffff) << 2)) *
                                 4 + in_stack_0000009c);
            }
            else {
              lVar31 = ((ulonglong)*(uint *)(in_stack_0000009c + 0x14) & 0x7fffffff) << 1;
            }
            iVar10 = (int)(lVar31 + lVar21);
            if (iVar10 < (int)lVar35) {
              uStack_524 = uStack_518;
              lVar40 = lVar35 + 1;
              iStack_538 = 0;
              lVar35 = lVar31 + lVar21;
              uStack_560 = uVar29;
            }
            *(int *)(((int)piStack_514 - (int)piStack_4fc) + (int)piVar23) = iVar10;
            uVar20 = lVar25 - (ulonglong)in_stack_00000054;
            uVar17 = (ulonglong)((int)uVar20 >> 0x1f);
            uVar17 = (uVar20 ^ uVar17) - uVar17;
            uVar20 = (uVar37 ^ (longlong)iVar16) - (longlong)iVar16;
            if (((int)uVar17 < 0x9f) && ((int)uVar20 < 0x9f)) {
              lVar25 = (ulonglong)
                       *(uint *)(*(int *)((int)&lbl_831898B8 + (int)((uVar20 & 0xffffffff) << 2)) *
                                 4 + in_stack_0000009c) +
                       (ulonglong)
                       *(uint *)(*(int *)((int)&lbl_831898B8 + (int)((uVar17 & 0xffffffff) << 2)) *
                                 4 + in_stack_0000009c);
            }
            else {
              lVar25 = ((ulonglong)*(uint *)(in_stack_0000009c + 0x14) & 0x7fffffff) << 1;
            }
            iVar10 = (int)(lVar25 + lVar21);
            if (iVar10 < (int)lVar35) {
              uStack_524 = uStack_518;
              lVar40 = lVar35 + 1;
              iStack_538 = 1;
              lVar35 = lVar25 + lVar21;
              uStack_560 = uVar29;
            }
            *piVar23 = iVar10;
            uVar45 = uVar45 + 1;
            iVar10 = 1;
          }
          if ((int)uVar45 <= (int)uStack_534) {
            uVar17 = (ulonglong)uStack00000044;
            lVar21 = (uVar45 + uStack_54c & 0x3fffffff) * 4;
            uVar20 = (uVar37 ^ (longlong)iVar16) - (longlong)iVar16;
            uVar27 = lVar21 - uVar17;
            uVar30 = (lVar21 - (ulonglong)in_stack_00000054) + 4;
            do {
              (*pcVar3)(auStack_4c0,uVar39,*(undefined4 *)((int)pvStack00000014 + 0x564),&uStack_4e8
                       );
              uVar24 = (ulonglong)((int)uVar27 >> 0x1f);
              uVar39 = uVar39 + 2;
              uVar22 = (uVar37 + in_stack_0000005c) - (ulonglong)uStack0000004c;
              uVar18 = (ulonglong)((int)uVar22 >> 0x1f);
              uVar24 = (uVar27 ^ uVar24) - uVar24;
              uVar18 = (uVar22 ^ uVar18) - uVar18;
              if (((int)uVar24 < 0x9f) && ((int)uVar18 < 0x9f)) {
                lVar21 = (ulonglong)
                         *(uint *)(*(int *)((int)&lbl_831898B8 + (int)((uVar18 & 0xffffffff) << 2))
                                   * 4 + in_stack_0000009c) +
                         (ulonglong)
                         *(uint *)(*(int *)((int)&lbl_831898B8 + (int)((uVar24 & 0xffffffff) << 2))
                                   * 4 + in_stack_0000009c);
              }
              else {
                lVar21 = ((ulonglong)*(uint *)(in_stack_0000009c + 0x14) & 0x7fffffff) << 1;
              }
              lVar21 = lVar21 + (ulonglong)uStack_4e8;
              iVar16 = (int)lVar21;
              uVar46 = (uint)uVar45;
              if (iVar16 < (int)lVar35) {
                lVar40 = lVar35 + 1;
                iStack_538 = 0;
                lVar35 = lVar21;
                uStack_560 = uVar29;
                uStack_524 = uVar46;
              }
              uVar22 = (ulonglong)((int)(uVar30 - 4) >> 0x1f);
              uVar22 = (uVar30 - 4 ^ uVar22) - uVar22;
              piStack_514[iVar10 + iVar11] = iVar16;
              if (((int)uVar22 < 0x9f) && ((int)uVar20 < 0x9f)) {
                lVar21 = (ulonglong)
                         *(uint *)(*(int *)((int)&lbl_831898B8 + (int)((uVar20 & 0xffffffff) << 2))
                                   * 4 + in_stack_0000009c) +
                         (ulonglong)
                         *(uint *)(*(int *)((int)&lbl_831898B8 + (int)((uVar22 & 0xffffffff) << 2))
                                   * 4 + in_stack_0000009c);
              }
              else {
                lVar21 = ((ulonglong)*(uint *)(in_stack_0000009c + 0x14) & 0x7fffffff) << 1;
              }
              lVar21 = lVar21 + (ulonglong)uStack_4e8;
              iVar16 = (int)lVar21;
              if (iVar16 < (int)lVar35) {
                lVar40 = lVar35 + 1;
                iStack_538 = 1;
                lVar35 = lVar21;
                uStack_560 = uVar29;
                uStack_524 = uVar46;
              }
              uVar24 = (in_stack_00000054 - uVar17) + uVar30;
              uVar22 = (ulonglong)((int)uVar24 >> 0x1f);
              uVar22 = (uVar24 ^ uVar22) - uVar22;
              piStack_4fc[iVar10 + iVar11] = iVar16;
              if (((int)uVar22 < 0x9f) && ((int)uVar18 < 0x9f)) {
                lVar21 = (ulonglong)
                         *(uint *)(*(int *)((int)&lbl_831898B8 + (int)((uVar18 & 0xffffffff) << 2))
                                   * 4 + in_stack_0000009c) +
                         (ulonglong)
                         *(uint *)(*(int *)((int)&lbl_831898B8 + (int)((uVar22 & 0xffffffff) << 2))
                                   * 4 + in_stack_0000009c);
              }
              else {
                lVar21 = ((ulonglong)*(uint *)(in_stack_0000009c + 0x14) & 0x7fffffff) << 1;
              }
              lVar21 = lVar21 + (ulonglong)uStack_4e4;
              iVar16 = (int)lVar21;
              if (iVar16 < (int)lVar35) {
                uStack_524 = uVar46 + 1;
                lVar40 = lVar35 + 1;
                iStack_538 = 0;
                lVar35 = lVar21;
                uStack_560 = uVar29;
              }
              uVar18 = (ulonglong)((int)uVar30 >> 0x1f);
              (piStack_514 + iVar10 + iVar11)[1] = iVar16;
              uVar18 = (uVar30 ^ uVar18) - uVar18;
              if (((int)uVar18 < 0x9f) && ((int)uVar20 < 0x9f)) {
                lVar21 = (ulonglong)
                         *(uint *)(*(int *)((int)&lbl_831898B8 + (int)((uVar20 & 0xffffffff) << 2))
                                   * 4 + in_stack_0000009c) +
                         (ulonglong)
                         *(uint *)(*(int *)((int)&lbl_831898B8 + (int)((uVar18 & 0xffffffff) << 2))
                                   * 4 + in_stack_0000009c);
              }
              else {
                lVar21 = ((ulonglong)*(uint *)(in_stack_0000009c + 0x14) & 0x7fffffff) << 1;
              }
              lVar21 = lVar21 + (ulonglong)uStack_4e4;
              iVar16 = (int)lVar21;
              if (iVar16 < (int)lVar35) {
                uStack_524 = uVar46 + 1;
                lVar40 = lVar35 + 1;
                iStack_538 = 1;
                lVar35 = lVar21;
                uStack_560 = uVar29;
              }
              uVar45 = uVar45 + 2;
              (piStack_4fc + iVar10 + iVar11)[1] = iVar16;
              uVar27 = uVar27 + 8;
              uVar30 = uVar30 + 8;
              iVar10 = iVar10 + 2;
            } while ((int)uVar45 <= (int)uStack_534);
          }
          uVar29 = uVar29 + 1;
          uVar37 = uVar37 + 4;
          iVar11 = iVar11 + 7;
          piVar23 = piVar23 + 7;
        } while ((int)uVar29 <= (int)uStack_550);
      }
      iVar11 = (int)lVar35;
      if (iVar11 < iStack_548) {
        uStack_530 = uStack_524;
        uStack_53c = uStack_560;
        uStack_4e0 = uStack_518;
        uStack_4d0 = uStack_554;
        uStack_4d8 = uStack_534;
        uStack_4d4 = uStack_550;
        iStack_548 = iVar11;
        uStack_528 = uStack_54c;
        uStack_520 = uVar33;
        if ((in_stack_00000084 == 0) || (iStack_538 == 0)) {
          piStack_514 = piStack_55c;
          piStack_55c = piVar32;
        }
        else {
          piStack_4fc = piStack_55c;
          piStack_55c = piVar7;
        }
      }
      uStack_510 = uStack_510 + 1;
    } while ((int)uStack_510 < in_stack_00000094);
    param_8 = (ulonglong)uStack0000004c;
    param_7 = (ulonglong)uStack00000044;
    param_1 = pvStack00000014;
  }
  uVar19 = (ulonglong)uStack_530 + (ulonglong)uStack_528;
  uVar37 = (ulonglong)uStack_53c + (ulonglong)uStack_520;
  lVar35 = (uVar19 & 0x3fffffff) * 4;
  lVar40 = (uVar37 & 0x3fffffff) * 4;
  iVar11 = (int)lVar35;
  iVar16 = (int)lVar40;
  if (in_stack_00000084 != 0) {
    iVar10 = *(int *)((int)param_1 + 0xa30);
    iVar36 = *(int *)((int)param_1 + 0xa2c);
    uVar33 = *(uint *)((int)param_1 + 0xa38);
    uVar29 = *(uint *)((int)param_1 + 0xa34);
    iVar9 = fn_82E9B140(param_1,((iVar36 - (int)param_7) + iVar11 & uVar29) - iVar36,
                        ((iVar10 - (int)param_8) + iVar16 & uVar33) - iVar10,1,0);
    iVar10 = fn_82E9B140(param_1,((iVar36 - in_stack_00000054) + iVar11 & uVar29) - iVar36,
                         ((iVar10 - in_stack_0000005c) + iVar16 & uVar33) - iVar10,1,0);
    if (iVar9 < iVar10) {
      iStack_538 = 0;
    }
    else {
      iStack_538 = 1;
      param_8 = (ulonglong)in_stack_0000005c;
      param_7 = (ulonglong)in_stack_00000054;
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
  iVar10 = fn_82EFE140((int)param_1,in_stack_000000a4,in_stack_000000ac);
  uVar41 = uStack0000001c;
  pvVar5 = pvStack00000014;
  iVar36 = (int)param_8;
  iVar9 = (int)param_7;
  uVar29 = iVar36 >> 2;
  uVar33 = iVar9 >> 2;
  if (iStack_548 == 0xfffffff) {
    uStack_53c = 0;
    uStack_530 = 0;
    (**(code **)((int)param_1 + 0xa5c))
              ((longlong)*(int *)((int)param_1 + 0x564) * (longlong)(int)uVar29 +
               (longlong)(int)uVar33 + (ulonglong)uStack00000024,*(int *)((int)param_1 + 0x564),
               auStack_1c0,0x10,param_7 & 3,param_8 & 3,*(undefined4 *)((int)param_1 + 0x618));
    iVar11 = (*pcVar2)(uStack0000001c,0x10,auStack_1c0,0x10);
    iStack_548 = *(int *)(lbl_831898B8 * 4 + in_stack_0000009c) +
                 *(int *)(lbl_831898B8 * 4 + in_stack_0000009c) + iVar11;
    uStack_544 = (uint)(param_8 & 3);
    uStack_540 = (uint)(param_7 & 3);
    uStack_528 = uVar33;
    uStack_520 = uVar29;
  }
  else {
    bVar48 = in_stack_00000074 != uVar37;
    bVar49 = in_stack_0000007c != uVar37;
    uVar46 = *(uint *)((int)pvStack00000014 + 0x564);
    bVar50 = in_stack_00000064 == uVar19;
    bVar51 = in_stack_0000006c != uVar19;
    uVar19 = (ulonglong)uStack_53c - (ulonglong)uStack_4d0;
    lVar21 = (ulonglong)uStack_4d8 - (ulonglong)uStack_4e0;
    lVar25 = (ulonglong)uStack_530 - (ulonglong)uStack_4e0;
    lVar31 = (longlong)(int)uVar37 * (longlong)(int)uVar46 + (ulonglong)uStack_530 +
             (ulonglong)uStack_528 + (ulonglong)uStack00000024;
    iVar15 = (int)uVar19;
    iVar13 = (int)lVar21;
    iVar14 = (int)lVar25;
    if ((iVar15 == 0) && (bVar48)) {
      uVar17 = lVar35 - param_7;
      lVar42 = lVar40 - param_8;
      uVar45 = uVar17 - 4;
      uVar39 = (ulonglong)((int)uVar45 >> 0x1f);
      uVar37 = (ulonglong)((int)(lVar42 - 4U) >> 0x1f);
      lVar28 = (lVar25 - (ulonglong)uVar46) + lVar31;
      uVar39 = (uVar45 ^ uVar39) - uVar39;
      uVar37 = (lVar42 - 4U ^ uVar37) - uVar37;
      iVar15 = (int)uVar37;
      if (((int)uVar39 < 0x9f) && (iVar15 < 0x9f)) {
        iVar44 = *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar37 & 0xffffffff) << 2)) * 4 +
                         in_stack_0000009c) +
                 *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar39 & 0xffffffff) << 2)) * 4 +
                         in_stack_0000009c);
      }
      else {
        iVar44 = *(int *)(in_stack_0000009c + 0x14) << 1;
      }
      iVar12 = (*pcVar2)(uStack0000001c,0x10,lVar28 + -1);
      uVar39 = (ulonglong)((int)uVar17 >> 0x1f);
      uVar39 = (uVar17 ^ uVar39) - uVar39;
      *(int *)((int)((lVar25 - 8U & 0xffffffff) << 2) + (int)piStack_55c) = iVar12 + iVar44;
      if (((int)uVar39 < 0x9f) && (iVar15 < 0x9f)) {
        iVar44 = *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar37 & 0xffffffff) << 2)) * 4 +
                         in_stack_0000009c) +
                 *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar39 & 0xffffffff) << 2)) * 4 +
                         in_stack_0000009c);
      }
      else {
        iVar44 = *(int *)(in_stack_0000009c + 0x14) << 1;
      }
      iVar12 = (*pcVar2)(uStack0000001c,0x10,lVar28,*(undefined4 *)((int)pvVar5 + 0x564));
      uVar41 = uStack0000001c;
      uVar17 = uVar17 + 4;
      uVar39 = (ulonglong)((int)uVar17 >> 0x1f);
      uVar39 = (uVar17 ^ uVar39) - uVar39;
      *(int *)((int)((lVar25 - 7U & 0xffffffff) << 2) + (int)piStack_55c) = iVar12 + iVar44;
      if (((int)uVar39 < 0x9f) && (iVar15 < 0x9f)) {
        iVar15 = *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar37 & 0xffffffff) << 2)) * 4 +
                         in_stack_0000009c) +
                 *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar39 & 0xffffffff) << 2)) * 4 +
                         in_stack_0000009c);
      }
      else {
        iVar15 = *(int *)(in_stack_0000009c + 0x14) << 1;
      }
      iVar44 = (*pcVar2)(uStack0000001c,0x10,lVar28 + 1,*(undefined4 *)((int)pvVar5 + 0x564));
      uVar4 = uStack0000001c;
      pvVar6 = pvStack00000014;
      *(int *)((int)((lVar25 - 6U & 0xffffffff) << 2) + (int)piStack_55c) = iVar44 + iVar15;
      if ((iVar14 != 0) || (bVar50)) {
        if ((iVar14 == iVar13) && (bVar51)) {
          iVar13 = (*pcVar2)(uStack0000001c,0x10,lVar31 + 1,
                             *(undefined4 *)((int)pvStack00000014 + 0x564));
          iVar14 = fn_82E9AB00(pvVar6,uVar17,lVar42,in_stack_0000009c);
          uVar46 = *(uint *)((int)pvVar6 + 0x564);
          *(int *)((int)((lVar21 + 1U & 0xffffffff) << 2) + (int)piStack_55c) = iVar13 + iVar14;
          iVar13 = (*pcVar2)(uVar4,0x10,(ulonglong)uVar46 + lVar31 + 1);
          iVar14 = fn_82E9AB00(pvVar6,uVar17,lVar42 + 4,in_stack_0000009c);
          *(int *)((int)((lVar21 + 8U & 0xffffffff) << 2) + (int)piStack_55c) = iVar13 + iVar14;
        }
      }
      else {
        iVar13 = (*pcVar2)(uVar41,0x10,lVar31 + -1,*(undefined4 *)((int)pvVar5 + 0x564));
        iVar14 = fn_82E9AB00(pvVar5,uVar45,lVar42,in_stack_0000009c);
        uVar46 = *(uint *)((int)pvVar5 + 0x564);
        piStack_55c[-1] = iVar13 + iVar14;
        iVar13 = (*pcVar2)(uVar41,0x10,(ulonglong)uVar46 + lVar31 + -1);
        iVar14 = fn_82E9AB00(pvVar5,uVar45,lVar42 + 4,in_stack_0000009c);
        piStack_55c[6] = iVar13 + iVar14;
      }
    }
    else if ((iVar15 == uStack_4d4 - uStack_4d0) && (bVar49)) {
      uVar17 = lVar35 - param_7;
      lVar42 = lVar40 - param_8;
      uVar45 = uVar17 - 4;
      uVar39 = (ulonglong)((int)uVar45 >> 0x1f);
      uVar37 = (ulonglong)((int)(lVar42 + 4U) >> 0x1f);
      lVar28 = (ulonglong)uVar46 + lVar25 + lVar31;
      uVar39 = (uVar45 ^ uVar39) - uVar39;
      uVar37 = (lVar42 + 4U ^ uVar37) - uVar37;
      iVar15 = (int)uVar37;
      if (((int)uVar39 < 0x9f) && (iVar15 < 0x9f)) {
        iVar44 = *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar37 & 0xffffffff) << 2)) * 4 +
                         in_stack_0000009c) +
                 *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar39 & 0xffffffff) << 2)) * 4 +
                         in_stack_0000009c);
      }
      else {
        iVar44 = *(int *)(in_stack_0000009c + 0x14) << 1;
      }
      lVar38 = (uVar19 & 0x1fffffff) * 8 - uVar19;
      lVar43 = lVar38 + lVar25;
      iVar12 = (*pcVar2)(uStack0000001c,0x10,lVar28 + -1);
      uVar39 = (ulonglong)((int)uVar17 >> 0x1f);
      uVar39 = (uVar17 ^ uVar39) - uVar39;
      *(int *)((int)((lVar43 + 6U & 0xffffffff) << 2) + (int)piStack_55c) = iVar12 + iVar44;
      if (((int)uVar39 < 0x9f) && (iVar15 < 0x9f)) {
        iVar44 = *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar37 & 0xffffffff) << 2)) * 4 +
                         in_stack_0000009c) +
                 *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar39 & 0xffffffff) << 2)) * 4 +
                         in_stack_0000009c);
      }
      else {
        iVar44 = *(int *)(in_stack_0000009c + 0x14) << 1;
      }
      iVar12 = (*pcVar2)(uStack0000001c,0x10,lVar28,*(undefined4 *)((int)pvStack00000014 + 0x564));
      pvVar5 = pvStack00000014;
      uVar17 = uVar17 + 4;
      uVar39 = (ulonglong)((int)uVar17 >> 0x1f);
      uVar39 = (uVar17 ^ uVar39) - uVar39;
      *(int *)((int)((lVar43 + 7U & 0xffffffff) << 2) + (int)piStack_55c) = iVar12 + iVar44;
      if (((int)uVar39 < 0x9f) && (iVar15 < 0x9f)) {
        iVar15 = *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar37 & 0xffffffff) << 2)) * 4 +
                         in_stack_0000009c) +
                 *(int *)(*(int *)((int)&lbl_831898B8 + (int)((uVar39 & 0xffffffff) << 2)) * 4 +
                         in_stack_0000009c);
      }
      else {
        iVar15 = *(int *)(in_stack_0000009c + 0x14) << 1;
      }
      iVar44 = (*pcVar2)(uStack0000001c,0x10,lVar28 + 1,
                         *(undefined4 *)((int)pvStack00000014 + 0x564));
      uVar41 = uStack0000001c;
      *(int *)((int)((lVar43 + 8U & 0xffffffff) << 2) + (int)piStack_55c) = iVar44 + iVar15;
      if ((iVar14 != 0) || (bVar50)) {
        if ((iVar14 == iVar13) && (bVar51)) {
          lVar38 = lVar38 + lVar21;
          iVar13 = (*pcVar2)(uStack0000001c,0x10,lVar31 + 1,*(undefined4 *)((int)pvVar5 + 0x564));
          iVar14 = fn_82E9AB00(pvVar5,uVar17,lVar42,in_stack_0000009c);
          uVar46 = *(uint *)((int)pvVar5 + 0x564);
          *(int *)((int)((lVar38 + 1U & 0xffffffff) << 2) + (int)piStack_55c) = iVar13 + iVar14;
          iVar13 = (*pcVar2)(uVar41,0x10,(lVar31 - (ulonglong)uVar46) + 1);
          iVar14 = fn_82E9AB00(pvVar5,uVar17,lVar42 + -4,in_stack_0000009c);
          *(int *)((int)((lVar38 - 6U & 0xffffffff) << 2) + (int)piStack_55c) = iVar13 + iVar14;
        }
      }
      else {
        iVar13 = (int)(((uVar19 & 0x1fffffff) * 8 - uVar19 & 0xffffffff) << 2);
        iVar14 = (*pcVar2)(uStack0000001c,0x10,lVar31 + -1,*(undefined4 *)((int)pvVar5 + 0x564));
        iVar15 = fn_82E9AB00(pvVar5,uVar45,lVar42,in_stack_0000009c);
        uVar46 = *(uint *)((int)pvVar5 + 0x564);
        *(int *)((int)piStack_55c + iVar13 + -4) = iVar14 + iVar15;
        iVar14 = (*pcVar2)(uVar41,0x10,(lVar31 - (ulonglong)uVar46) + -1);
        iVar15 = fn_82E9AB00(pvVar5,uVar45,lVar42 + -4,in_stack_0000009c);
        *(int *)((int)piStack_55c + iVar13 + -0x20) = iVar14 + iVar15;
      }
    }
    else if ((iVar14 != 0) || (bVar50)) {
      if ((iVar14 == iVar13) && (bVar51)) {
        lVar28 = lVar40 - param_8;
        lVar42 = (lVar35 - param_7) + 4;
        lVar21 = ((uVar19 & 0x1fffffff) * 8 - uVar19) + lVar21;
        iVar13 = (*pcVar2)(uStack0000001c,0x10,
                           (lVar31 - (ulonglong)*(uint *)((int)pvStack00000014 + 0x564)) + 1);
        iVar14 = fn_82E9AB00(pvVar5,lVar42,lVar28 + -4,in_stack_0000009c);
        uVar4 = *(undefined4 *)((int)pvVar5 + 0x564);
        *(int *)((int)((lVar21 - 6U & 0xffffffff) << 2) + (int)piStack_55c) = iVar13 + iVar14;
        iVar13 = (*pcVar2)(uVar41,0x10,lVar31 + 1,uVar4);
        iVar14 = fn_82E9AB00(pvVar5,lVar42,lVar28,in_stack_0000009c);
        uVar46 = *(uint *)((int)pvVar5 + 0x564);
        *(int *)((int)((lVar21 + 1U & 0xffffffff) << 2) + (int)piStack_55c) = iVar13 + iVar14;
        iVar13 = (*pcVar2)(uVar41,0x10,lVar31 + (ulonglong)uVar46 + 1);
        iVar14 = fn_82E9AB00(pvVar5,lVar42,lVar28 + 4,in_stack_0000009c);
        *(int *)((int)((lVar21 + 8U & 0xffffffff) << 2) + (int)piStack_55c) = iVar13 + iVar14;
      }
    }
    else {
      lVar21 = lVar40 - param_8;
      lVar28 = (lVar35 - param_7) + -4;
      iVar13 = (*pcVar2)(uStack0000001c,0x10,
                         (lVar31 - (ulonglong)*(uint *)((int)pvStack00000014 + 0x564)) + -1);
      iVar14 = fn_82E9AB00(pvVar5,lVar28,lVar21 + -4,in_stack_0000009c);
      uVar4 = *(undefined4 *)((int)pvVar5 + 0x564);
      piStack_55c[iVar15 * 7 + -8] = iVar13 + iVar14;
      iVar13 = (*pcVar2)(uVar41,0x10,lVar31 + -1,uVar4);
      iVar14 = fn_82E9AB00(pvVar5,lVar28,lVar21,in_stack_0000009c);
      uVar46 = *(uint *)((int)pvVar5 + 0x564);
      piStack_55c[iVar15 * 7 + -1] = iVar13 + iVar14;
      iVar13 = (*pcVar2)(uVar41,0x10,lVar31 + (ulonglong)uVar46 + -1);
      iVar14 = fn_82E9AB00(pvVar5,lVar28,lVar21 + 4,in_stack_0000009c);
      piStack_55c[iVar15 * 7 + 6] = iVar13 + iVar14;
    }
    pvVar5 = pvStack00000014;
    lVar35 = ((lVar35 - param_7) + (ulonglong)*(uint *)((int)pvStack00000014 + 0xa2c) &
             (ulonglong)*(uint *)((int)pvStack00000014 + 0xa34)) -
             (ulonglong)*(uint *)((int)pvStack00000014 + 0xa2c);
    lVar40 = ((lVar40 - param_8) + (ulonglong)*(uint *)((int)pvStack00000014 + 0xa30) &
             (ulonglong)*(uint *)((int)pvStack00000014 + 0xa38)) -
             (ulonglong)*(uint *)((int)pvStack00000014 + 0xa30);
    if (*(int *)((int)pvStack00000014 + 0x6d84) == 0) {
      uVar41 = uStack0000001c;
      if ((iVar10 != iVar8) && (in_stack_00000084 == 0)) {
        pcVar2 = (code *)*in_stack_000000a4;
        iStack_548 = fn_82E9AB00(pvStack00000014,lVar35,lVar40,in_stack_0000009c);
        uVar41 = uStack0000001c;
        iVar8 = (*pcVar2)(uStack0000001c,0x10,lVar31,*(undefined4 *)((int)pvVar5 + 0x564));
        iStack_548 = iStack_548 + iVar8;
      }
      (**(code **)((int)pvVar5 + 0x6f2c))
                (pvVar5,uVar41,lVar31,lVar25,uVar19,iStack_548,bVar48,bVar49);
      uVar47 = (uint)(param_7 & 3);
      uVar46 = (uint)(param_8 & 3);
      if (((uVar47 != 0) || (uVar46 != 0)) &&
         ((iVar11 + uStack_540 != iVar9 || (iVar16 + uStack_544 != iVar36)))) {
        uVar19 = (ulonglong)in_stack_00000064;
        if (((int)in_stack_00000064 <= (int)uVar33) &&
           (uVar19 = (longlong)(int)uVar33, (int)in_stack_0000006c < (int)uVar33)) {
          uVar19 = (ulonglong)in_stack_0000006c;
        }
        uVar34 = in_stack_00000074;
        if (((int)in_stack_00000074 <= (int)uVar29) &&
           (uVar34 = uVar29, (int)in_stack_0000007c < (int)uVar29)) {
          uVar34 = in_stack_0000007c;
        }
        (**(code **)((int)pvVar5 + 0xa5c))
                  ((longlong)(int)uVar34 * (longlong)*(int *)((int)pvVar5 + 0x564) + uVar19 +
                   (ulonglong)uStack00000024,*(int *)((int)pvVar5 + 0x564),auStack_1c0,0x10,
                   param_7 & 3,param_8 & 3,*(undefined4 *)((int)pvVar5 + 0x618));
        iVar11 = (*pcVar2)(uVar41,0x10,auStack_1c0,0x10);
        iVar11 = *(int *)(lbl_831898B8 * 4 + in_stack_0000009c) +
                 *(int *)(lbl_831898B8 * 4 + in_stack_0000009c) + iVar11;
        if (iVar11 < iStack_548) {
          uStack_53c = 0;
          uStack_530 = 0;
          iStack_548 = iVar11;
          uStack_544 = uVar46;
          uStack_540 = uVar47;
          uStack_528 = uVar33;
          uStack_520 = uVar29;
        }
      }
      uVar19 = (ulonglong)in_stack_00000064;
      if (in_stack_00000084 != 0) {
        uVar33 = uStack00000044;
        uVar29 = uStack0000004c;
        if (iStack_538 == 0) {
          uVar33 = in_stack_00000054;
          uVar29 = in_stack_0000005c;
        }
        uVar46 = uVar33 & 3;
        uVar47 = uVar29 & 3;
        if (((uVar46 != 0) || (uVar47 != 0)) &&
           (((uStack_530 + uStack_528) * 4 + uStack_540 != uVar33 ||
            ((uStack_53c + uStack_520) * 4 + uStack_544 != uVar29)))) {
          uVar33 = (int)uVar33 >> 2;
          uVar29 = (int)uVar29 >> 2;
          if (((int)in_stack_00000064 <= (int)uVar33) &&
             (uVar19 = (longlong)(int)uVar33, (int)in_stack_0000006c < (int)uVar33)) {
            uVar19 = (ulonglong)in_stack_0000006c;
          }
          if (((int)in_stack_00000074 <= (int)uVar29) &&
             (in_stack_00000074 = uVar29, (int)in_stack_0000007c < (int)uVar29)) {
            in_stack_00000074 = in_stack_0000007c;
          }
          (**(code **)((int)pvVar5 + 0xa5c))
                    ((longlong)(int)in_stack_00000074 * (longlong)*(int *)((int)pvVar5 + 0x564) +
                     uVar19 + (ulonglong)uStack00000024,*(int *)((int)pvVar5 + 0x564),auStack_1c0,
                     0x10,uVar46,uVar47,*(undefined4 *)((int)pvVar5 + 0x618));
          iVar11 = (*pcVar2)(uVar41,0x10,auStack_1c0,0x10);
          iVar16 = fn_82E9AB00(pvVar5,0,0,in_stack_0000009c);
          if (iVar16 + iVar11 < iStack_548) {
            uStack_53c = 0;
            uStack_530 = 0;
            iStack_548 = iVar16 + iVar11;
            uStack_544 = uVar47;
            uStack_540 = uVar46;
            uStack_528 = uVar33;
            uStack_520 = uVar29;
          }
        }
      }
    }
    else {
      (**(code **)((int)pvStack00000014 + 0xa5c))
                (lVar31,*(undefined4 *)((int)pvStack00000014 + 0x564),auStack_1c0,0x10,lVar35,lVar40
                 ,*(undefined4 *)((int)pvStack00000014 + 0x618));
      uVar41 = uStack0000001c;
      fn_82E9AC18(pvVar5,uStack0000001c,0x10,auStack_1c0,0x10,8,8,iVar26);
      iVar8 = fn_82E9B140(pvVar5,(int)lVar35,(int)lVar40,uStack_54c,0);
      uStack_560 = iVar8 + uStack_560;
      if (in_stack_00000084 != 0) {
        uStack_560 = uStack_560 + 1;
      }
      lVar40 = (longlong)(int)uStack_560 * (longlong)*(int *)(iVar26 + 0x6c) + (ulonglong)uStack_550
      ;
      iStack_548 = (int)lVar40;
      fn_82EA8848(pvVar5,uVar41,lVar31,lVar25,uVar19,lVar40,bVar48,bVar49);
      pvVar5 = pvStack00000014;
      if ((iVar11 + uStack_540 != iVar9) || (iVar16 + uStack_544 != iVar36)) {
        uVar19 = (ulonglong)(int)uVar33;
        uVar46 = in_stack_00000064;
        if (((int)uVar33 < (int)in_stack_00000064) ||
           (uVar46 = in_stack_0000006c, (int)in_stack_0000006c < (int)uVar33)) {
          uVar19 = (ulonglong)uVar46;
        }
        uVar46 = in_stack_00000074;
        if (((int)uVar29 < (int)in_stack_00000074) ||
           (uVar47 = uVar29, uVar46 = in_stack_0000007c, (int)in_stack_0000007c < (int)uVar29)) {
          uVar47 = uVar46;
        }
        (**(code **)((int)pvStack00000014 + 0xa5c))
                  ((longlong)(int)uVar47 * (longlong)*(int *)((int)pvStack00000014 + 0x564) + uVar19
                   + (ulonglong)uStack00000024,*(int *)((int)pvStack00000014 + 0x564),auStack_1c0,
                   0x10,param_7 & 3,param_8 & 3,*(undefined4 *)((int)pvStack00000014 + 0x618));
        fn_82E9AC18(pvVar5,uStack0000001c,0x10,auStack_1c0,0x10,8,8,iVar26);
        iVar11 = fn_82E9B140(pvVar5,0,0,uStack_54c,0);
        uStack_560 = iVar11 + uStack_560;
        if (in_stack_00000084 != 0) {
          uStack_560 = uStack_560 + 1;
        }
        iVar11 = uStack_560 * *(int *)(iVar26 + 0x6c) + uStack_550;
        if (iVar11 < iStack_548) {
          uStack_540 = (uint)(param_7 & 3);
          uStack_544 = (uint)(param_8 & 3);
          uStack_53c = 0;
          uStack_530 = 0;
          iStack_548 = iVar11;
          uStack_528 = uVar33;
          uStack_520 = uVar29;
        }
      }
      pvVar5 = pvStack00000014;
      if (in_stack_00000084 != 0) {
        uVar33 = uStack00000044;
        uVar29 = uStack0000004c;
        if (iStack_538 == 0) {
          uVar33 = in_stack_00000054;
          uVar29 = in_stack_0000005c;
        }
        if (((uStack_530 + uStack_528) * 4 + uStack_540 != uVar33) ||
           ((uStack_53c + uStack_520) * 4 + uStack_544 != uVar29)) {
          uVar46 = (int)uVar33 >> 2;
          uVar19 = (ulonglong)(int)uVar46;
          uVar47 = (int)uVar29 >> 2;
          if (((int)uVar46 < (int)in_stack_00000064) ||
             (in_stack_00000064 = in_stack_0000006c, (int)in_stack_0000006c < (int)uVar46)) {
            uVar19 = (ulonglong)in_stack_00000064;
          }
          if (((int)uVar47 < (int)in_stack_00000074) ||
             (uVar34 = uVar47, in_stack_00000074 = in_stack_0000007c,
             (int)in_stack_0000007c < (int)uVar47)) {
            uVar34 = in_stack_00000074;
          }
          (**(code **)((int)pvStack00000014 + 0xa5c))
                    ((longlong)(int)uVar34 * (longlong)*(int *)((int)pvStack00000014 + 0x564) +
                     uVar19 + (ulonglong)uStack00000024,*(int *)((int)pvStack00000014 + 0x564),
                     auStack_1c0,0x10,uVar33 & 3,uVar29 & 3,
                     *(undefined4 *)((int)pvStack00000014 + 0x618));
          fn_82E9AC18(pvVar5,uStack0000001c,0x10,auStack_1c0,0x10,8,8,iVar26);
          iVar11 = fn_82E9B140(pvVar5,0,0,uStack_54c,0);
          iVar11 = (iVar11 + uStack_560 + 1) * *(int *)(iVar26 + 0x6c) + uStack_550;
          if (iVar11 < iStack_548) {
            uStack_53c = 0;
            uStack_530 = 0;
            iStack_548 = iVar11;
            uStack_544 = uVar29 & 3;
            uStack_540 = uVar33 & 3;
            uStack_528 = uVar46;
            uStack_520 = uVar47;
          }
        }
      }
    }
  }
  *in_stack_000000b4 = (uStack_530 + uStack_528) * 4 + uStack_540;
  *in_stack_000000bc = (uStack_53c + uStack_520) * 4 + uStack_544;
  *in_stack_000000c4 = iStack_548;
  return;
}
