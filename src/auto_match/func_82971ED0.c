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

extern int _blkmov();
extern void fn_8265C940();
extern void fn_8265C990();
extern int fn_829632A0();
extern unsigned __int64 fn_829632F0();
extern int fn_82963318();
extern unsigned __int64 fn_829633B8();
extern int fn_82963998();
extern void fn_829639F0();
extern int fn_82963A30();
extern unsigned __int64 fn_829640A0();
extern int fn_82964628();
extern int fn_829646C8();
extern int fn_82966AA8();
extern int fn_829684D8();
extern int fn_8296CF68();
extern void fn_82BA02A8();
extern int memset();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

ulonglong fn_82971ED0(void *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint *puVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  void *pvVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  ulonglong uVar18;
  longlong lVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  int *piVar23;
  undefined4 *puVar25;
  longlong lVar24;
  uint *puVar26;
  longlong lVar27;
  uint uVar28;
  int *piVar29;
  int *piVar30;
  ulonglong uVar31;
  uint uVar32;
  uint uVar34;
  ulonglong uVar33;
  longlong lVar35;
  ulonglong uVar36;
  double dVar37;
  int *piStack_140;
  uint uStack_13c;
  int *piStack_138;
  int iStack_134;
  uint auStack_130 [4];
  uint auStack_120 [6];
  undefined8 uStack_108;
  int aiStack_100 [4];
  int aiStack_f0 [4];
  int aiStack_e0 [4];
  undefined4 auStack_d0 [4];
  undefined4 auStack_c0 [4];
  uint auStack_b0 [6];
  
  bVar6 = false;
  fn_8296CF68();
  piVar30 = (int *)0x0;
  uVar15 = 0;
  piStack_140 = (int *)0x0;
  uVar32 = 0;
  uStack_13c = 0;
  if (*(int *)((int)param_1 + 8) != 0) {
    iVar13 = 0;
    do {
      iVar7 = *(int *)(*(int *)((int)param_1 + 0x14) + iVar13);
      if ((*(int *)((int)param_1 + 0x88) == *(int *)(iVar7 + 4)) &&
         (piVar20 = *(int **)(iVar7 + 0xc), piVar30 <= piVar20)) {
        piVar30 = (int *)((int)piVar20 + 1);
      }
      uVar32 = uVar32 + 1;
      iVar13 = iVar13 + 4;
      piStack_140 = piVar30;
    } while (uVar32 < *(uint *)((int)param_1 + 8));
  }
  dVar37 = 0.0;
  piVar30 = piStack_140;
  if (((*(uint *)((int)param_1 + 0x6c) & 0x2000000) == 0) &&
     (uVar32 = 0, *(int *)((int)param_1 + 0xc) != 0)) {
    iVar13 = 0;
    do {
      piVar20 = *(int **)(*(int *)((int)param_1 + 0x18) + iVar13);
      if (*piVar20 == 0x50000002) {
        iVar7 = fn_829646C8((int)param_1,0x20500002,-1,-1);
        if ((iVar7 == -1) || (iVar8 = fn_829646C8((int)param_1,0x20400001,-1,-1), iVar8 == -1))
        goto LAB_82973d68;
        iVar7 = *(int *)(iVar7 * 4 + *(int *)((int)param_1 + 0x18));
        iVar8 = *(int *)(iVar8 * 4 + *(int *)((int)param_1 + 0x18));
        fn_829632F0(iVar7,(uint)piVar20);
        fn_829632F0(iVar8,(uint)piVar20);
        puVar25 = (undefined4 *)piVar20[2];
        puVar1 = *(undefined4 **)(iVar7 + 8);
        iVar10 = 0;
        uVar11 = 0;
        *puVar1 = *puVar25;
        puVar1[1] = puVar25[1];
        puVar1[2] = puVar25[2];
        puVar1[3] = puVar25[3];
        **(undefined4 **)(iVar8 + 0x10) = *(undefined4 *)piVar20[4];
        do {
          iVar9 = fn_82964628((int)param_1,*(int *)((int)param_1 + 0x88),(int)piVar30,iVar10,dVar37)
          ;
          *(int *)(uVar11 + *(int *)(iVar8 + 8)) = iVar9;
          *(int *)(*(int *)(iVar7 + 0x10) + uVar11) = iVar9;
          if (*(int *)(*(int *)(iVar7 + 0x10) + uVar11) == -1) goto LAB_82973d68;
          iVar10 = iVar10 + 1;
          *(undefined4 *)
           (*(int *)(*(int *)(*(int *)(iVar7 + 0x10) + uVar11) * 4 + *(int *)((int)param_1 + 0x14))
           + 0x18) = *(undefined4 *)
                      (*(int *)(*(int *)piVar20[4] * 4 + *(int *)((int)param_1 + 0x14)) + 0x18);
          piVar23 = (int *)(*(int *)(iVar7 + 0x10) + uVar11);
          uVar11 = uVar11 + 4;
          *(undefined4 *)(*(int *)(*piVar23 * 4 + *(int *)((int)param_1 + 0x14)) + 0x14) =
               *(undefined4 *)
                (*(int *)(*(int *)piVar20[4] * 4 + *(int *)((int)param_1 + 0x14)) + 0x14);
        } while (uVar11 < 8);
        iVar10 = *(int *)((int)param_1 + 0xc);
        if (uVar32 < iVar10 - 1U) {
          iVar9 = (iVar10 + -1) - uVar32;
          iVar10 = (iVar10 + -1) * 4;
          do {
            puVar25 = (undefined4 *)(*(int *)((int)param_1 + 0x18) + iVar10);
            iVar10 = iVar10 + -4;
            *puVar25 = puVar25[-1];
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
        *(int *)(*(int *)((int)param_1 + 0x18) + iVar13) = iVar7;
        *(int *)(*(int *)((int)param_1 + 0x18) + iVar13 + 4) = iVar8;
        fn_82BA02A8();
        fn_829639F0((uint)piVar20);
        piVar30 = (int *)((int)piVar30 + 1);
        bVar6 = true;
        *(int *)((int)param_1 + 0xc) = *(int *)((int)param_1 + 0xc) + -1;
        piStack_140 = piVar30;
      }
      uVar32 = uVar32 + 1;
      iVar13 = iVar13 + 4;
    } while (uVar32 < *(uint *)((int)param_1 + 0xc));
    if (bVar6) {
      fn_8296CF68(param_1);
    }
  }
  if ((*(uint *)((int)param_1 + 0x6c) & 0x40000000) != 0) {
    uVar32 = *(uint *)((int)param_1 + 0xc);
    uVar11 = 0;
    if (uVar32 != 0) {
      iVar13 = 0;
      do {
        puVar4 = *(uint **)(*(int *)((int)param_1 + 0x18) + iVar13);
        if ((((*puVar4 & 0xfff00000) != 0) && (puVar4[3] != 0)) &&
           ((*(uint *)(*(int *)(*(int *)(*(int *)(*(int *)puVar4[4] * 4 +
                                                 *(int *)((int)param_1 + 0x14)) + 4) * 4 +
                               *(int *)((int)param_1 + 0x10)) + 4) & 0x20) != 0)) {
          uVar34 = puVar4[1];
          uVar17 = 0;
          if (uVar34 != 0) {
            iVar7 = 0;
            do {
              if (uVar17 != *(uint *)(*(int *)(*(int *)(puVar4[2] + iVar7) * 4 +
                                              *(int *)((int)param_1 + 0x14)) + 0x10)) break;
              uVar17 = uVar17 + 1;
              iVar7 = iVar7 + 4;
            } while (uVar17 < uVar34);
          }
          if (uVar17 != uVar34) {
            iVar7 = fn_829646C8((int)param_1,puVar4[3] & 0xfffff | 0x10000000,-1,-1);
            if (iVar7 == -1) goto LAB_82973d68;
            iVar7 = *(int *)(iVar7 * 4 + *(int *)((int)param_1 + 0x18));
            fn_829632F0(iVar7,(uint)puVar4);
            uVar34 = 0;
            iVar8 = *(int *)(*(int *)puVar4[4] * 4 + *(int *)((int)param_1 + 0x14));
            uVar2 = *(undefined4 *)(iVar8 + 0x18);
            uVar3 = *(undefined4 *)(iVar8 + 0x14);
            if (puVar4[3] != 0) {
              iVar8 = 0;
              do {
                *(undefined4 *)(*(int *)(iVar7 + 0x10) + iVar8) = *(undefined4 *)(iVar8 + puVar4[4])
                ;
                iVar10 = fn_82964628((int)param_1,*(int *)((int)param_1 + 0x88),(int)piVar30,uVar34,
                                     dVar37);
                *(int *)(iVar8 + puVar4[4]) = iVar10;
                *(int *)(iVar8 + *(int *)(iVar7 + 8)) = iVar10;
                if (*(int *)(iVar8 + *(int *)(iVar7 + 8)) == -1) goto LAB_82973d68;
                uVar34 = uVar34 + 1;
                *(undefined4 *)
                 (*(int *)(*(int *)(iVar8 + *(int *)(iVar7 + 8)) * 4 + *(int *)((int)param_1 + 0x14)
                          ) + 0x18) = uVar2;
                *(undefined4 *)
                 (*(int *)(*(int *)(iVar8 + *(int *)(iVar7 + 8)) * 4 + *(int *)((int)param_1 + 0x14)
                          ) + 0x14) = uVar3;
                piVar20 = (int *)(iVar8 + *(int *)(iVar7 + 8));
                piVar23 = (int *)(*(int *)(iVar7 + 0x10) + iVar8);
                iVar8 = iVar8 + 4;
                **(undefined4 **)(*piVar20 * 4 + *(int *)((int)param_1 + 0x14)) =
                     **(undefined4 **)(*piVar23 * 4 + *(int *)((int)param_1 + 0x14));
              } while (uVar34 < puVar4[3]);
            }
            piVar30 = (int *)((int)piVar30 + 1);
            bVar6 = true;
            piStack_140 = piVar30;
          }
        }
        uVar11 = uVar11 + 1;
        iVar13 = iVar13 + 4;
      } while (uVar11 < uVar32);
    }
  }
  if (((*(int *)((int)param_1 + 0x4c) != 0) && ((*(uint *)((int)param_1 + 0x70) & 0x2000000) == 0))
     && (uVar32 = 0, *(int *)((int)param_1 + 0xc) != 0)) {
    do {
      puVar4 = *(uint **)(uVar32 * 4 + *(int *)((int)param_1 + 0x18));
      if ((*puVar4 & 0xf0000000) == 0x60000000) {
        iVar13 = 1;
        while (uVar11 = fn_82963318(puVar4,iVar13,&piStack_138), uVar11 != 0) {
          uVar34 = 0;
          if (uVar11 != 0) {
            piVar30 = piStack_138;
            do {
              if (*(uint *)(*(int *)(*piVar30 * 4 + *(int *)((int)param_1 + 0x14)) + 0x10) != uVar34
                 ) break;
              uVar34 = uVar34 + 1;
              piVar30 = piVar30 + 1;
            } while (uVar34 < uVar11);
          }
          if (uVar34 != uVar11) {
            iVar7 = *(int *)((int)param_1 + 0xc);
            uVar31 = fn_82966AA8(param_1,uVar32,piStack_138,uVar11,&piStack_140);
            if ((longlong)uVar31 < 0) goto LAB_82973d4c;
            if (*(int *)((int)param_1 + 0xc) != iVar7) {
              uVar32 = (*(int *)((int)param_1 + 0xc) - iVar7) + uVar32;
              fn_8296CF68(param_1);
            }
            bVar6 = true;
          }
          iVar13 = iVar13 + 1;
        }
      }
      uVar32 = uVar32 + 1;
      piVar30 = piStack_140;
    } while (uVar32 < *(uint *)((int)param_1 + 0xc));
  }
  if ((*(int *)((int)param_1 + 0x4c) != 0) && (uVar31 = 0, *(int *)((int)param_1 + 0xc) != 0)) {
    iVar13 = 0;
    do {
      puVar4 = *(uint **)(*(int *)((int)param_1 + 0x18) + iVar13);
      if ((*puVar4 & 0xfff00000) == 0x11000000) {
        if (puVar4[1] == 4) {
          iVar7 = *(int *)((int)param_1 + 0x14);
          if ((*(uint *)(*(int *)(*(int *)(*(int *)(*(int *)puVar4[2] * 4 + iVar7) + 4) * 4 +
                                 *(int *)((int)param_1 + 0x10)) + 4) & 0x200) == 0) {
            uVar15 = 0;
            iVar8 = 0;
            lVar35 = 4;
            do {
              piVar20 = (int *)((int)puVar4[2] + iVar8);
              iVar8 = iVar8 + 4;
              uVar15 = 1 << (*(uint *)(*(int *)(*piVar20 * 4 + iVar7) + 0x10) & 0x3f) | uVar15;
              lVar35 = lVar35 + -1;
            } while (lVar35 != 0);
            if (uVar15 == 0xf) {
              uVar15 = puVar4[2];
              iVar8 = 0;
              lVar35 = 4;
              do {
                puVar26 = (uint *)(iVar8 + uVar15);
                iVar8 = iVar8 + 4;
                auStack_130[*(int *)(*(int *)(*puVar26 * 4 + iVar7) + 0x10)] = *puVar26;
                lVar35 = lVar35 + -1;
              } while (lVar35 != 0);
              iVar7 = 0;
              lVar35 = 4;
              do {
                *(undefined4 *)(iVar7 + puVar4[2]) = *(undefined4 *)((int)auStack_130 + iVar7);
                iVar7 = iVar7 + 4;
                lVar35 = lVar35 + -1;
              } while (lVar35 != 0);
              goto LAB_829727e0;
            }
          }
        }
        uVar15 = fn_829646C8((int)param_1,0x10000004,-1,-1);
        iVar7 = fn_829646C8((int)param_1,0x11000004,-1,-1);
        if ((uVar15 == 0xffffffff) || (iVar7 == -1)) goto LAB_82973d68;
        iVar10 = uVar15 * 4;
        iVar8 = *(int *)(*(int *)((int)param_1 + 0x18) + iVar10);
        iVar7 = *(int *)(iVar7 * 4 + *(int *)((int)param_1 + 0x18));
        fn_829632F0(iVar8,(uint)puVar4);
        fn_829632F0(iVar7,(uint)puVar4);
        uVar32 = 0;
        uVar11 = 0;
        do {
          uVar34 = uVar32;
          if (puVar4[1] <= uVar32) {
            uVar34 = puVar4[1] - 1;
          }
          iVar9 = uVar34 * 4;
          *(undefined4 *)(*(int *)(iVar8 + 8) + uVar11) = *(undefined4 *)(iVar9 + puVar4[2]);
          iVar12 = fn_82964628((int)param_1,*(int *)((int)param_1 + 0x88),(int)piVar30,uVar32,dVar37
                              );
          *(int *)(uVar11 + *(int *)(iVar8 + 0x10)) = iVar12;
          *(undefined4 *)
           (*(int *)(*(int *)(uVar11 + *(int *)(iVar8 + 0x10)) * 4 + *(int *)((int)param_1 + 0x14))
           + 0x14) = *(undefined4 *)
                      (*(int *)(*(int *)(puVar4[4] + iVar9) * 4 + *(int *)((int)param_1 + 0x14)) +
                      0x14);
          *(undefined4 *)
           (*(int *)(*(int *)(uVar11 + *(int *)(iVar8 + 0x10)) * 4 + *(int *)((int)param_1 + 0x14))
           + 0x18) = *(undefined4 *)
                      (*(int *)(*(int *)(puVar4[4] + iVar9) * 4 + *(int *)((int)param_1 + 0x14)) +
                      0x18);
          if (*(int *)(uVar11 + *(int *)(iVar8 + 0x10)) == -1) goto LAB_82973d68;
          *(undefined4 *)(*(int *)(iVar7 + 8) + uVar11) =
               *(undefined4 *)(uVar11 + *(int *)(iVar8 + 0x10));
          iVar12 = fn_82964628((int)param_1,*(int *)((int)param_1 + 0xa8),
                               *(int *)(*(int *)(*(int *)((int)param_1 + 0xa8) * 4 +
                                                *(int *)((int)param_1 + 0x10)) + 8),uVar32,dVar37);
          uVar32 = uVar32 + 1;
          *(int *)(uVar11 + *(int *)(iVar7 + 0x10)) = iVar12;
          *(undefined4 *)
           (*(int *)(*(int *)(uVar11 + *(int *)(iVar7 + 0x10)) * 4 + *(int *)((int)param_1 + 0x14))
           + 0x14) = *(undefined4 *)
                      (*(int *)(*(int *)(puVar4[4] + iVar9) * 4 + *(int *)((int)param_1 + 0x14)) +
                      0x14);
          piVar20 = (int *)(uVar11 + *(int *)(iVar7 + 0x10));
          uVar11 = uVar11 + 4;
          *(undefined4 *)(*(int *)(*piVar20 * 4 + *(int *)((int)param_1 + 0x14)) + 0x18) =
               *(undefined4 *)
                (*(int *)(*(int *)(puVar4[4] + iVar9) * 4 + *(int *)((int)param_1 + 0x14)) + 0x18);
        } while (uVar11 < 0x10);
        iVar9 = *(int *)(*(int *)((int)param_1 + 0xa8) * 4 + *(int *)((int)param_1 + 0x10));
        *(int *)(iVar9 + 8) = *(int *)(iVar9 + 8) + 1;
        if ((uVar31 & 0xffffffff) < (ulonglong)uVar15) {
          lVar35 = (longlong)(int)uVar15 - uVar31;
          do {
            puVar25 = (undefined4 *)(*(int *)((int)param_1 + 0x18) + iVar10);
            iVar10 = iVar10 + -4;
            *puVar25 = puVar25[-1];
            lVar35 = lVar35 + -1;
          } while (lVar35 != 0);
        }
        uVar31 = uVar31 + 1;
        *(int *)(*(int *)((int)param_1 + 0x18) + iVar13) = iVar8;
        iVar13 = iVar13 + 4;
        fn_82BA02A8();
        fn_829639F0((uint)puVar4);
        piVar30 = (int *)((int)piVar30 + 1);
        bVar6 = true;
        *(int *)((int)param_1 + 0xc) = *(int *)((int)param_1 + 0xc) + -1;
        *(int *)(*(int *)((int)param_1 + 0x18) + iVar13) = iVar7;
      }
LAB_829727e0:
      uVar31 = uVar31 + 1;
      iVar13 = iVar13 + 4;
    } while ((uVar31 & 0xffffffff) < (ulonglong)*(uint *)((int)param_1 + 0xc));
  }
  if (((*(uint *)((int)param_1 + 0x6c) & 0x10000000) != 0) ||
     ((*(uint *)((int)param_1 + 0x6c) & 0x20000000) != 0)) {
    uVar31 = 0;
    if (*(int *)((int)param_1 + 0xc) != 0) {
      do {
        lVar35 = (uVar31 & 0x3fffffff) << 2;
        puVar4 = *(uint **)(*(int *)((int)param_1 + 0x18) + (int)lVar35);
        if (((*puVar4 & 0xfff00000) == 0x10000000) &&
           (iVar13 = *(int *)((int)param_1 + 0x14),
           (*(uint *)(*(int *)(*(int *)(*(int *)(*(int *)puVar4[4] * 4 + iVar13) + 4) * 4 +
                              *(int *)((int)param_1 + 0x10)) + 4) & 0x20) == 0)) {
          uVar15 = puVar4[3];
          uVar32 = 0;
          if (uVar15 != 0) {
            iVar7 = 0;
            do {
              if (*(int *)(*(int *)(*(int *)puVar4[2] * 4 + iVar13) + 0x48) !=
                  *(int *)(*(int *)(*(int *)(iVar7 + (int)puVar4[2]) * 4 + iVar13) + 0x48)) break;
              uVar32 = uVar32 + 1;
              iVar7 = iVar7 + 4;
            } while (uVar32 < uVar15);
          }
          if (uVar32 != uVar15) {
            uVar15 = puVar4[1];
            uVar33 = 0;
            uVar32 = 0;
            if (uVar15 != 0) {
              iVar13 = 0;
              do {
                iVar7 = *(int *)(iVar13 + puVar4[2]);
                if (iVar7 != -1) {
                  uVar11 = 0;
                  iVar7 = *(int *)(*(int *)(iVar7 * 4 + *(int *)((int)param_1 + 0x14)) + 0x48);
                  iVar8 = iVar13;
                  for (uVar34 = uVar32; uVar34 < uVar15; uVar34 = uVar34 + 1) {
                    iVar10 = *(int *)(iVar8 + puVar4[2]);
                    if ((iVar10 != -1) &&
                       (iVar7 == *(int *)(*(int *)(iVar10 * 4 + *(int *)((int)param_1 + 0x14)) +
                                         0x48))) {
                      uVar11 = uVar11 + 1;
                    }
                    iVar8 = iVar8 + 4;
                  }
                  iVar8 = fn_829646C8((int)param_1,uVar11 & 0xfffff | 0x10000000,-1,-1);
                  if (iVar8 == -1) goto LAB_82973d68;
                  iVar8 = *(int *)(iVar8 * 4 + *(int *)((int)param_1 + 0x18));
                  fn_829632F0(iVar8,(uint)puVar4);
                  uVar15 = puVar4[1];
                  uVar33 = uVar33 + 1;
                  if (uVar32 < uVar15) {
                    iVar9 = 0;
                    iVar10 = iVar13;
                    uVar11 = uVar32;
                    do {
                      if ((*(int *)(puVar4[2] + iVar10) != -1) &&
                         (iVar7 == *(int *)(*(int *)(*(int *)(puVar4[2] + iVar10) * 4 +
                                                    *(int *)((int)param_1 + 0x14)) + 0x48))) {
                        *(undefined4 *)(*(int *)(iVar8 + 8) + iVar9) =
                             *(undefined4 *)(puVar4[2] + iVar10);
                        *(undefined4 *)(*(int *)(iVar8 + 0x10) + iVar9) =
                             *(undefined4 *)(iVar10 + puVar4[4]);
                        iVar9 = iVar9 + 4;
                        *(undefined4 *)(puVar4[2] + iVar10) = 0xffffffff;
                      }
                      uVar15 = puVar4[1];
                      uVar11 = uVar11 + 1;
                      iVar10 = iVar10 + 4;
                    } while (uVar11 < uVar15);
                  }
                }
                uVar32 = uVar32 + 1;
                iVar13 = iVar13 + 4;
              } while (uVar32 < uVar15);
            }
            lVar19 = 0;
            if ((uVar33 & 0xffffffff) != 0) {
              uVar15 = *(uint *)((int)param_1 + 0xc);
              piVar20 = &iStack_134;
              iVar13 = *(int *)((int)param_1 + 0x18);
              uVar36 = uVar33;
              do {
                uVar18 = (uVar15 - uVar33) + lVar19;
                lVar19 = lVar19 + 1;
                piVar20 = piVar20 + 1;
                *piVar20 = *(int *)((int)((uVar18 & 0xffffffff) << 2) + iVar13);
                uVar36 = uVar36 - 1;
              } while (uVar36 != 0);
            }
            uVar36 = (*(uint *)((int)param_1 + 0xc) - uVar33) - 1;
            if ((uVar31 & 0xffffffff) < (uVar36 & 0xffffffff)) {
              lVar19 = uVar36 - uVar31;
              lVar24 = (uVar36 & 0x3fffffff) << 2;
              lVar27 = (uVar33 + uVar36 & 0x3fffffff) << 2;
              do {
                iVar7 = (int)lVar27;
                lVar27 = lVar27 + -4;
                iVar13 = (int)lVar24;
                lVar24 = lVar24 + -4;
                *(undefined4 *)(*(int *)((int)param_1 + 0x18) + iVar7 + -4) =
                     *(undefined4 *)(*(int *)((int)param_1 + 0x18) + iVar13);
                lVar19 = lVar19 + -1;
              } while (lVar19 != 0);
            }
            if ((uVar33 & 0xffffffff) != 0) {
              piVar20 = &iStack_134;
              uVar36 = uVar33;
              do {
                piVar20 = piVar20 + 1;
                *(int *)((int)lVar35 + *(int *)((int)param_1 + 0x18)) = *piVar20;
                lVar35 = lVar35 + 4;
                uVar36 = uVar36 - 1;
              } while (uVar36 != 0);
            }
            fn_82BA02A8();
            fn_829639F0((uint)puVar4);
            bVar6 = true;
            uVar31 = (uVar33 + uVar31) - 1;
            *(int *)((int)param_1 + 0xc) = *(int *)((int)param_1 + 0xc) + -1;
          }
        }
        uVar31 = uVar31 + 1;
      } while ((uVar31 & 0xffffffff) < (ulonglong)*(uint *)((int)param_1 + 0xc));
    }
    uVar31 = 0;
    if (*(int *)((int)param_1 + 0xc) != 0) {
      do {
        lVar35 = (uVar31 & 0x3fffffff) << 2;
        puVar4 = *(uint **)(*(int *)((int)param_1 + 0x18) + (int)lVar35);
        if ((*puVar4 & 0xfff00000) == 0x10000000) {
          iVar13 = *(int *)((int)param_1 + 0x14);
          if ((*(uint *)(*(int *)(*(int *)(*(int *)(*(int *)puVar4[4] * 4 + iVar13) + 4) * 4 +
                                 *(int *)((int)param_1 + 0x10)) + 4) & 0x20) == 0) {
            uVar15 = puVar4[3];
            uVar32 = 0;
            iVar7 = 0;
            uVar11 = 0;
            if (uVar15 != 0) {
              piVar20 = (int *)puVar4[2];
              iVar10 = 0;
              iVar8 = (int)puVar4[4] - (int)piVar20;
              do {
                if (*(int *)(*(int *)(*(int *)(iVar8 + (int)piVar20) * 4 + iVar13) + 0x10) ==
                    *(int *)(*(int *)(*piVar20 * 4 + iVar13) + 0x10)) {
                  uVar32 = uVar32 + 1;
                }
                uVar34 = 0;
                if (uVar11 != 0) {
                  iVar9 = 0;
                  do {
                    if (*(int *)(*(int *)(*(int *)(iVar9 + puVar4[2]) * 4 + iVar13) + 0x10) ==
                        *(int *)(*(int *)(*(int *)(iVar10 + puVar4[2]) * 4 + iVar13) + 0x10)) {
                      iVar7 = iVar7 + 1;
                      break;
                    }
                    uVar34 = uVar34 + 1;
                    iVar9 = iVar9 + 4;
                  } while (uVar34 < uVar11);
                }
                uVar11 = uVar11 + 1;
                iVar10 = iVar10 + 4;
                piVar20 = piVar20 + 1;
              } while (uVar11 < uVar15);
            }
            if (((uVar32 != uVar15) && (iVar7 + 1U != uVar15)) && ((1 < uVar32 || (iVar7 != 0)))) {
              uVar33 = 0;
              if (1 < uVar32) {
                iVar13 = fn_829646C8((int)param_1,uVar32 & 0xfffff | 0x10000000,-1,-1);
                if (iVar13 == -1) goto LAB_82973d68;
                iVar13 = *(int *)(iVar13 * 4 + *(int *)((int)param_1 + 0x18));
                fn_829632F0(iVar13,(uint)puVar4);
                uVar33 = 1;
                uVar15 = 0;
                if (puVar4[3] != 0) {
                  iVar8 = 0;
                  iVar7 = 0;
                  do {
                    if (*(int *)(*(int *)(*(int *)(iVar8 + puVar4[4]) * 4 +
                                         *(int *)((int)param_1 + 0x14)) + 0x10) ==
                        *(int *)(*(int *)(*(int *)(iVar8 + puVar4[2]) * 4 +
                                         *(int *)((int)param_1 + 0x14)) + 0x10)) {
                      *(int *)(*(int *)(iVar13 + 0x10) + iVar7) = *(int *)(iVar8 + puVar4[4]);
                      *(undefined4 *)(*(int *)(iVar13 + 8) + iVar7) =
                           *(undefined4 *)(iVar8 + puVar4[2]);
                      iVar7 = iVar7 + 4;
                      *(undefined4 *)(iVar8 + puVar4[2]) = 0xffffffff;
                    }
                    uVar15 = uVar15 + 1;
                    iVar8 = iVar8 + 4;
                  } while (uVar15 < puVar4[3]);
                }
              }
              uVar15 = puVar4[1];
              uVar32 = 0;
              if (uVar15 != 0) {
                iVar13 = 0;
                do {
                  iVar7 = *(int *)(iVar13 + puVar4[2]);
                  if (iVar7 != -1) {
                    uVar11 = 0;
                    iVar7 = *(int *)(*(int *)(iVar7 * 4 + *(int *)((int)param_1 + 0x14)) + 0x10);
                    iVar8 = iVar13;
                    for (uVar34 = uVar32; uVar34 < uVar15; uVar34 = uVar34 + 1) {
                      iVar10 = *(int *)(iVar8 + puVar4[2]);
                      if ((iVar10 != -1) &&
                         (iVar7 == *(int *)(*(int *)(iVar10 * 4 + *(int *)((int)param_1 + 0x14)) +
                                           0x10))) {
                        uVar11 = uVar11 + 1;
                      }
                      iVar8 = iVar8 + 4;
                    }
                    iVar8 = fn_829646C8((int)param_1,uVar11 & 0xfffff | 0x10000000,-1,-1);
                    if (iVar8 == -1) goto LAB_82973d68;
                    iVar8 = *(int *)(iVar8 * 4 + *(int *)((int)param_1 + 0x18));
                    fn_829632F0(iVar8,(uint)puVar4);
                    uVar15 = puVar4[1];
                    uVar33 = uVar33 + 1;
                    if (uVar32 < uVar15) {
                      iVar9 = 0;
                      iVar10 = iVar13;
                      uVar11 = uVar32;
                      do {
                        if ((*(int *)(iVar10 + puVar4[2]) != -1) &&
                           (iVar7 == *(int *)(*(int *)(*(int *)(iVar10 + puVar4[2]) * 4 +
                                                      *(int *)((int)param_1 + 0x14)) + 0x10))) {
                          *(undefined4 *)(*(int *)(iVar8 + 0x10) + iVar9) =
                               *(undefined4 *)(iVar10 + puVar4[4]);
                          *(undefined4 *)(*(int *)(iVar8 + 8) + iVar9) =
                               *(undefined4 *)(iVar10 + puVar4[2]);
                          iVar9 = iVar9 + 4;
                          *(undefined4 *)(iVar10 + puVar4[2]) = 0xffffffff;
                        }
                        uVar15 = puVar4[1];
                        uVar11 = uVar11 + 1;
                        iVar10 = iVar10 + 4;
                      } while (uVar11 < uVar15);
                    }
                  }
                  uVar32 = uVar32 + 1;
                  iVar13 = iVar13 + 4;
                } while (uVar32 < uVar15);
              }
              lVar19 = 0;
              if ((uVar33 & 0xffffffff) != 0) {
                uVar15 = *(uint *)((int)param_1 + 0xc);
                piVar20 = &iStack_134;
                iVar13 = *(int *)((int)param_1 + 0x18);
                uVar36 = uVar33;
                do {
                  uVar18 = lVar19 + (uVar15 - uVar33);
                  lVar19 = lVar19 + 1;
                  piVar20 = piVar20 + 1;
                  *piVar20 = *(int *)((int)((uVar18 & 0xffffffff) << 2) + iVar13);
                  uVar36 = uVar36 - 1;
                } while (uVar36 != 0);
              }
              uVar36 = (*(uint *)((int)param_1 + 0xc) - uVar33) - 1;
              if ((uVar31 & 0xffffffff) < (uVar36 & 0xffffffff)) {
                lVar19 = uVar36 - uVar31;
                lVar24 = (uVar36 & 0x3fffffff) << 2;
                lVar27 = (uVar36 + uVar33 & 0x3fffffff) << 2;
                do {
                  iVar7 = (int)lVar27;
                  lVar27 = lVar27 + -4;
                  iVar13 = (int)lVar24;
                  lVar24 = lVar24 + -4;
                  *(undefined4 *)(iVar7 + *(int *)((int)param_1 + 0x18) + -4) =
                       *(undefined4 *)(iVar13 + *(int *)((int)param_1 + 0x18));
                  lVar19 = lVar19 + -1;
                } while (lVar19 != 0);
              }
              if ((uVar33 & 0xffffffff) != 0) {
                piVar20 = &iStack_134;
                uVar36 = uVar33;
                do {
                  piVar20 = piVar20 + 1;
                  *(int *)(*(int *)((int)param_1 + 0x18) + (int)lVar35) = *piVar20;
                  lVar35 = lVar35 + 4;
                  uVar36 = uVar36 - 1;
                } while (uVar36 != 0);
              }
              fn_82BA02A8();
              fn_829639F0((uint)puVar4);
              bVar6 = true;
              uVar31 = (uVar33 + uVar31) - 1;
              *(int *)((int)param_1 + 0xc) = *(int *)((int)param_1 + 0xc) + -1;
            }
          }
        }
        uVar31 = uVar31 + 1;
      } while ((uVar31 & 0xffffffff) < (ulonglong)*(uint *)((int)param_1 + 0xc));
    }
  }
  if (bVar6) {
    fn_8296CF68(param_1);
  }
  uVar31 = (ZEXT48(piVar30) & 0x3fffffff) << 2;
  uVar33 = uVar31;
  fn_8265C940((int)uVar31,0x24810000);
  uVar15 = (uint)uVar33;
  uStack_13c = uVar15;
  if (uVar33 == 0) {
LAB_82973d68:
    uVar31 = 0xffffffff8007000e;
    uVar15 = uStack_13c;
  }
  else {
    memset(uVar33,0,uVar31);
    uVar32 = 0;
    if (*(int *)((int)param_1 + 8) != 0) {
      iVar13 = 0;
      do {
        iVar7 = *(int *)(*(int *)((int)param_1 + 0x14) + iVar13);
        *(undefined4 *)(iVar7 + 0x5c) = 0;
        if (*(int *)((int)param_1 + 0x88) == *(int *)(iVar7 + 4)) {
          iVar8 = *(int *)(iVar7 + 0xc) * 4;
          if (*(uint *)(iVar8 + uVar15) <= *(uint *)(iVar7 + 0x10)) {
            *(uint *)(iVar8 + uVar15) = *(uint *)(iVar7 + 0x10) + 1;
          }
        }
        uVar32 = uVar32 + 1;
        iVar13 = iVar13 + 4;
      } while (uVar32 < *(uint *)((int)param_1 + 8));
    }
    iVar13 = *(int *)((int)param_1 + 0xc);
    if (iVar13 != 0) {
      do {
        iVar13 = iVar13 + -1;
        puVar4 = *(uint **)(iVar13 * 4 + *(int *)((int)param_1 + 0x18));
        uVar15 = *puVar4;
        if ((uVar15 & 0xfff00000) != 0) {
          uVar32 = puVar4[1];
          uVar31 = (ulonglong)uVar15 & 0xfffff;
          trapWord(6,uVar31,0);
          if (((puVar4[3] != 0) && (0xfffffff < (uVar15 & 0xf0000000))) &&
             ((uVar15 & 0xf0000000) < 0x40000001)) {
            fn_829684D8(param_1,(void *)puVar4[4],aiStack_e0,(uint)uVar31,1);
            uVar11 = 0;
            if (uVar32 / uVar31 != 0) {
              do {
                iVar7 = puVar4[3] * uVar11 * 4 + puVar4[2];
                if ((uVar15 & 0xfffff) != 0) {
                  iVar8 = 0;
                  uVar33 = uVar31;
                  do {
                    *(undefined4 *)((int)auStack_c0 + iVar8) =
                         *(undefined4 *)(*(int *)((int)aiStack_e0 + iVar8) * 4 + iVar7);
                    iVar8 = iVar8 + 4;
                    uVar33 = uVar33 - 1;
                  } while (uVar33 != 0);
                  _blkmov(iVar7,auStack_c0,((ulonglong)uVar15 & 0xfffff) << 2);
                }
                uVar11 = uVar11 + 1;
              } while ((ulonglong)uVar11 < uVar32 / uVar31);
            }
          }
          uVar15 = *puVar4;
          auStack_120[2] = 0;
          auStack_120[3] = 0;
          if ((uVar15 & 0xfff00000) == 0x10000000) {
            iVar7 = *(int *)((int)param_1 + 0x14);
            iVar8 = *(int *)(*(int *)puVar4[4] * 4 + iVar7);
            uVar32 = *(uint *)(*(int *)(*(int *)(iVar8 + 4) * 4 + *(int *)((int)param_1 + 0x10)) + 4
                              );
            if ((((uVar32 & 4) == 0) &&
                (((*(uint *)((int)param_1 + 0x6c) & 0x40000000) == 0 || ((uVar32 & 0x20) == 0)))) &&
               ((piVar30 = (int *)puVar4[2],
                *(int *)((int)param_1 + 0x88) == *(int *)(*(int *)(*piVar30 * 4 + iVar7) + 4) &&
                (puVar4[1] != 0)))) {
              uVar31 = (ulonglong)puVar4[1];
              iVar10 = *(int *)((int)param_1 + 0x18);
              puVar26 = auStack_120;
              do {
                iVar9 = *(int *)(*(int *)(((int)piVar30 - (int)auStack_120) + (int)puVar26) * 4 +
                                iVar7);
                puVar5 = *(uint **)(*(uint *)(iVar9 + 0x48) * 4 + iVar10);
                uVar11 = *puVar5 & 0xfff00000;
                if (((((uVar11 != 0x60400000) && (uVar11 != 0x60900000)) && (uVar11 != 0x60e00000))
                    || ((uVar32 & 0x20) == 0)) &&
                   ((((((*(uint *)((int)param_1 + 0xcc) & 4) == 0 || (*(int *)(iVar8 + 0x60) == 0))
                      || (*(int *)(iVar9 + 0x60) == 0)) ||
                     (*(int *)(iVar8 + 0x60) == *(int *)(iVar9 + 0x60))) &&
                    ((*(int *)(iVar8 + 0x18) == *(int *)(iVar9 + 0x18) &&
                     (*(int *)(iVar8 + 0x14) == *(int *)(iVar9 + 0x14))))))) {
                  uVar34 = puVar5[3];
                  uVar17 = 0;
                  if (uVar34 != 0) {
                    iVar12 = 0;
                    do {
                      iVar16 = *(int *)(*(int *)(puVar5[4] + iVar12) * 4 + iVar7);
                      if ((iVar13 != *(int *)(iVar16 + 0x54)) || (iVar13 != *(int *)(iVar16 + 0x58))
                         ) break;
                      uVar17 = uVar17 + 1;
                      iVar12 = iVar12 + 4;
                    } while (uVar17 < uVar34);
                  }
                  if (uVar17 == uVar34) {
                    uVar17 = 0;
                    if (uVar34 != 0) {
                      iVar12 = 0;
                      do {
                        iVar16 = *(int *)(*(int *)(*(int *)(puVar5[4] + iVar12) * 4 + iVar7) + 0x14)
                        ;
                        if ((iVar16 != -1) &&
                           (*(uint *)(iVar9 + 0x48) <=
                            *(uint *)(*(int *)(iVar16 * 4 + iVar7) + 0x48))) break;
                        uVar17 = uVar17 + 1;
                        iVar12 = iVar12 + 4;
                      } while (uVar17 < uVar34);
                    }
                    if ((uVar17 == uVar34) && (uVar11 != 0x20700000)) {
                      *puVar26 = 1;
                    }
                  }
                }
                puVar26 = puVar26 + 1;
                uVar31 = uVar31 - 1;
              } while (uVar31 != 0);
            }
          }
          uVar15 = uVar15 & 0xf0000000;
          if ((uVar15 < 0x10000000) || (0x40000000 < uVar15)) {
            piVar30 = &iStack_134;
            iVar7 = 0;
            lVar35 = 4;
            do {
              piVar30 = piVar30 + 1;
              *piVar30 = iVar7;
              iVar7 = iVar7 + 1;
              lVar35 = lVar35 + -1;
            } while (lVar35 != 0);
          }
          else {
            uVar15 = 0;
            if (puVar4[3] != 0) {
              uVar32 = puVar4[4];
              iVar8 = 0;
              iVar7 = *(int *)((int)param_1 + 0x14);
              uVar11 = puVar4[3];
              do {
                uVar15 = uVar15 + 1;
                *(undefined4 *)((int)auStack_130 + iVar8) =
                     *(undefined4 *)(*(int *)(*(int *)(uVar32 + iVar8) * 4 + iVar7) + 0x10);
                iVar8 = iVar8 + 4;
              } while (uVar15 < uVar11);
            }
          }
          iVar7 = 0;
          while( true ) {
            uVar15 = fn_82963318(puVar4,iVar7,&piStack_140);
            lVar35 = (longlong)(int)uVar15;
            if (lVar35 == 0) break;
            bVar6 = false;
            iVar8 = 0;
            uVar32 = 0;
            uStack_108 = 0;
            piVar30 = piStack_140;
            if (uVar15 == 0) {
LAB_82973524:
              if ((*puVar4 & 0xfff00000) != 0x10000000) {
                uVar32 = 0;
                puVar26 = auStack_120 + 4;
                do {
                  if (*puVar26 == uVar15) {
                    bVar6 = true;
                    break;
                  }
                  uVar32 = uVar32 + 1;
                  puVar26 = puVar26 + 1;
                } while (uVar32 < 4);
                if (bVar6) goto LAB_82973600;
              }
              if ((iVar8 != *(int *)(*(int *)(*(int *)(*piVar30 * 4 + *(int *)((int)param_1 + 0x14))
                                             + 0xc) * 4 + uStack_13c)) &&
                 (uVar32 = 0, puVar4[3] != 0)) {
                puVar26 = auStack_120;
                do {
                  if (*puVar26 == 0) {
                    bVar6 = true;
                    break;
                  }
                  uVar32 = uVar32 + 1;
                  puVar26 = puVar26 + 1;
                } while (uVar32 < puVar4[3]);
              }
            }
            else {
              iVar10 = 0;
              do {
                iVar12 = *(int *)((int)piVar30 + iVar10);
                iVar9 = *(int *)((int)param_1 + 0x14);
                iVar16 = *(int *)(iVar12 * 4 + iVar9);
                if ((*(int *)((int)param_1 + 0x88) != *(int *)(iVar16 + 4)) ||
                   (*(int *)(iVar16 + 0x48) == -1)) break;
                iVar22 = *(int *)(iVar16 + 0x5c);
                if (iVar22 != 0) {
                  bVar6 = true;
                }
                uVar11 = *(uint *)(iVar16 + 0x10);
                if (auStack_120[uVar11 + 4] == 0) {
                  iVar8 = iVar8 + 1;
                }
                puVar26 = *(uint **)(*(int *)(iVar16 + 0x48) * 4 + *(int *)((int)param_1 + 0x18));
                uVar34 = *puVar26;
                uVar17 = uVar34 & 0xfff00000;
                auStack_120[*(int *)(iVar16 + 0x10) + 4] =
                     auStack_120[*(int *)(iVar16 + 0x10) + 4] + 1;
                if (((uVar17 == 0x20700000) || (uVar17 == 0x20800000)) || (uVar17 == 0x20900000)) {
                  bVar6 = true;
                }
                else if (((uVar34 & 0xf0000000) < 0x10000000) ||
                        (0x40000000 < (uVar34 & 0xf0000000))) {
                  if (((1 < puVar26[3]) && (uVar32 != uVar11)) || (1 < auStack_120[uVar11 + 4])) {
                    bVar6 = true;
                  }
                }
                else {
                  if ((iVar22 != 0) && (*(uint *)((int)auStack_130 + iVar10) != uVar11)) {
                    uVar17 = 0xffffffff;
                    uVar28 = 0;
                    uVar11 = 0xffffffff;
                    if (puVar26[3] != 0) {
                      iVar22 = 0;
                      do {
                        iVar21 = *(int *)(puVar26[4] + iVar22);
                        if (iVar12 == iVar21) {
                          uVar11 = uVar28;
                        }
                        if (*(uint *)((int)auStack_130 + iVar10) ==
                            *(uint *)(*(int *)(iVar21 * 4 + iVar9) + 0x10)) {
                          uVar17 = uVar28;
                        }
                        uVar28 = uVar28 + 1;
                        iVar22 = iVar22 + 4;
                      } while (uVar28 < puVar26[3]);
                      if ((uVar11 != 0xffffffff) && (uVar17 != 0xffffffff)) {
                        uVar28 = 0;
                        uVar31 = (ulonglong)puVar26[1] / ((ulonglong)uVar34 & 0xfffff);
                        trapWord(6,(ulonglong)uVar34 & 0xfffff,0);
                        if ((int)uVar31 != 0) {
                          do {
                            if (*(int *)((puVar26[3] * uVar28 + uVar11) * 4 + puVar26[2]) !=
                                *(int *)((puVar26[3] * uVar28 + uVar17) * 4 + puVar26[2])) break;
                            uVar28 = uVar28 + 1;
                          } while (uVar28 < uVar31);
                        }
                        if (uVar28 == uVar31) {
                          *(undefined4 *)((int)piVar30 + iVar10) =
                               *(undefined4 *)(uVar17 * 4 + puVar26[4]);
                        }
                      }
                    }
                  }
                  uVar31 = fn_829633B8(puVar26);
                  piVar30 = piStack_140;
                  if (((int)uVar31 != 0) && (1 < auStack_120[*(int *)(iVar16 + 0x10) + 4])) {
                    bVar6 = true;
                  }
                }
                uVar32 = uVar32 + 1;
                iVar10 = iVar10 + 4;
              } while (uVar32 < uVar15);
              if (uVar32 < uVar15) {
                bVar6 = true;
              }
              if (!bVar6) goto LAB_82973524;
            }
LAB_82973600:
            uVar32 = 0;
            if (uVar15 != 0) {
              iVar10 = 0;
              iVar8 = (int)auStack_120 - (int)piVar30;
              piVar20 = piVar30;
              do {
                if (*(int *)((int)piVar20 + iVar8) != 0) {
                  iVar9 = *(int *)((int)param_1 + 0x14);
                  iVar12 = *(int *)(*(int *)(*piVar20 * 4 + iVar9) + 0x48);
                  if (iVar12 == -1) break;
                  iVar16 = *(int *)(iVar12 * 4 + *(int *)((int)param_1 + 0x18));
                  uVar11 = *(uint *)(iVar16 + 0xc);
                  iVar12 = *(int *)(*(int *)(*(int *)(puVar4[4] + iVar10) * 4 + iVar9) + 4);
                  if (uVar11 != 0) {
                    piVar23 = *(int **)(iVar16 + 0x10);
                    uVar34 = 0;
                    piVar29 = piVar30;
                    do {
                      if ((*(int *)(iVar8 + (int)piVar29) != 0) &&
                         (iVar16 = iVar12, *piVar23 == *piVar29)) break;
                      uVar34 = uVar34 + 1;
                      piVar29 = piVar29 + 1;
                      iVar16 = *(int *)(*(int *)(*piVar23 * 4 + iVar9) + 4);
                    } while (uVar34 < uVar15);
                    uVar34 = 1;
                    if (uVar11 < 2) {
LAB_82973750:
                      if (bVar6) goto LAB_82973774;
                    }
                    else {
                      do {
                        piVar23 = piVar23 + 1;
                        uVar17 = 0;
                        piVar29 = piVar30;
                        do {
                          if ((*(int *)((int)piVar29 + iVar8) != 0) && (*piVar23 == *piVar29)) {
                            if (iVar16 != iVar12) {
                              bVar6 = true;
                            }
                            break;
                          }
                          uVar17 = uVar17 + 1;
                          piVar29 = piVar29 + 1;
                        } while (uVar17 < uVar15);
                        if (bVar6) goto LAB_82973774;
                        if ((uVar17 == uVar15) &&
                           (*(int *)(*(int *)(*piVar23 * 4 + iVar9) + 4) != iVar16)) {
                          bVar6 = true;
                          goto LAB_82973750;
                        }
                        uVar34 = uVar34 + 1;
                      } while (uVar34 < uVar11);
                    }
                  }
                }
                uVar32 = uVar32 + 1;
                iVar10 = iVar10 + 4;
                piVar20 = piVar20 + 1;
              } while (uVar32 < uVar15);
            }
            if (bVar6) {
LAB_82973774:
              auStack_120[2] = 0;
              auStack_120[3] = 0;
            }
            else {
              uVar32 = 0;
              if (uVar15 != 0) {
                iVar8 = 0;
                do {
                  if (*(int *)((int)auStack_120 + iVar8) == 0) {
                    puVar25 = *(undefined4 **)
                               (*(int *)((int)piVar30 + iVar8) * 4 + *(int *)((int)param_1 + 0x14));
                    if (auStack_120[puVar25[4] + 4] == 1) {
                      uVar2 = *(undefined4 *)((int)auStack_130 + iVar8);
                      *(int *)((int)auStack_120 + iVar8 + 0x20) = *(int *)((int)piVar30 + iVar8);
                      puVar25[4] = uVar2;
                      piVar30 = piStack_140;
                    }
                    else {
                      iVar10 = fn_82964628((int)param_1,puVar25[1],puVar25[3],
                                           *(int *)((int)auStack_130 + iVar8),dVar37);
                      *(int *)((int)auStack_120 + iVar8 + 0x20) = iVar10;
                      if (iVar10 == -1) goto LAB_82973d68;
                      iVar10 = iVar10 * 4;
                      fn_829640A0(*(int *)(iVar10 + *(int *)((int)param_1 + 0x14)),(uint)puVar25);
                      **(undefined4 **)(iVar10 + *(int *)((int)param_1 + 0x14)) = *puVar25;
                      *(undefined4 *)(*(int *)(iVar10 + *(int *)((int)param_1 + 0x14)) + 0x18) =
                           puVar25[6];
                      *(undefined4 *)(*(int *)(iVar10 + *(int *)((int)param_1 + 0x14)) + 0x14) =
                           puVar25[5];
                      *(int *)(puVar25[3] * 4 + uStack_13c) =
                           *(int *)(puVar25[3] * 4 + uStack_13c) + 1;
                      auStack_120[puVar25[4] + 4] = auStack_120[puVar25[4] + 4] - 1;
                      piVar30 = piStack_140;
                    }
                  }
                  else {
                    iVar10 = *(int *)((int)param_1 + 0x14);
                    iVar9 = *(int *)(puVar4[4] + iVar8);
                    *(int *)((int)auStack_120 + iVar8 + 0x20) = iVar9;
                    if (*(int *)(*(int *)(iVar9 * 4 + iVar10) + 0x60) == 0) {
                      *(undefined4 *)(*(int *)(iVar9 * 4 + iVar10) + 0x60) =
                           *(undefined4 *)
                            (*(int *)(*(int *)(iVar8 + puVar4[2]) * 4 + iVar10) + 0x60);
                      *(undefined4 *)
                       (*(int *)(*(int *)(puVar4[4] + iVar8) * 4 + *(int *)((int)param_1 + 0x14)) +
                       100) = *(undefined4 *)
                               (*(int *)(*(int *)(iVar8 + puVar4[2]) * 4 +
                                        *(int *)((int)param_1 + 0x14)) + 100);
                      piVar30 = piStack_140;
                    }
                  }
                  uVar32 = uVar32 + 1;
                  iVar8 = iVar8 + 4;
                } while (uVar32 < uVar15);
              }
              uVar33 = 0;
              if (uVar15 != 0) {
                iVar8 = 0;
                do {
                  iVar10 = *(int *)(*(int *)(iVar8 + (int)piVar30) * 4 +
                                   *(int *)((int)param_1 + 0x14));
                  if (*(int *)(iVar10 + 0x5c) == 0) {
                    uVar32 = 0;
                    if ((uVar33 & 0xffffffff) < (ulonglong)uVar15) {
                      lVar19 = lVar35 - uVar33;
                      iVar12 = 0;
                      iVar9 = iVar8;
                      do {
                        iVar16 = *(int *)((int)piVar30 + iVar9);
                        iVar22 = *(int *)(iVar16 * 4 + *(int *)((int)param_1 + 0x14));
                        if (*(int *)(iVar10 + 0x48) == *(int *)(iVar22 + 0x48)) {
                          *(undefined4 *)(iVar22 + 0x5c) = 1;
                          uVar32 = uVar32 + 1;
                          uVar2 = *(undefined4 *)((int)auStack_120 + iVar9 + 0x20);
                          *(int *)((int)aiStack_f0 + iVar12) = iVar16;
                          *(undefined4 *)((int)auStack_d0 + iVar12) = uVar2;
                          iVar12 = iVar12 + 4;
                          piVar30 = piStack_140;
                        }
                        iVar9 = iVar9 + 4;
                        lVar19 = lVar19 + -1;
                      } while (lVar19 != 0);
                    }
                    puVar26 = *(uint **)(*(int *)(iVar10 + 0x48) * 4 + *(int *)((int)param_1 + 0x18)
                                        );
                    uVar11 = *puVar26 & 0xf0000000;
                    if ((uVar11 < 0x10000000) || (0x40000000 < uVar11)) {
                      uVar32 = 0;
                      if (puVar26[3] != 0) {
                        iVar10 = 0;
                        do {
                          uVar11 = 0;
                          piVar20 = piVar30;
                          do {
                            if (*(int *)(iVar10 + puVar26[4]) == *piVar20) {
                              *(uint *)(iVar10 + puVar26[4]) = auStack_120[uVar11 + 8];
                              piVar30 = piStack_140;
                              break;
                            }
                            uVar11 = uVar11 + 1;
                            piVar20 = piVar20 + 1;
                          } while (uVar11 < uVar15);
                          uVar32 = uVar32 + 1;
                          iVar10 = iVar10 + 4;
                        } while (uVar32 < puVar26[3]);
                      }
                    }
                    else {
                      uVar31 = (ulonglong)*puVar26 & 0xfffff;
                      uVar36 = puVar26[1] / uVar31;
                      trapWord(6,uVar31,0);
                      if (uVar32 != 0) {
                        uVar11 = puVar26[3];
                        iVar9 = 0;
                        uVar34 = uVar32;
                        do {
                          uVar17 = 0;
                          if (uVar11 != 0) {
                            iVar12 = 0;
                            do {
                              if (*(int *)(iVar12 + puVar26[4]) == *(int *)((int)aiStack_f0 + iVar9)
                                 ) {
                                *(uint *)((int)auStack_b0 + iVar9) = uVar17;
                                break;
                              }
                              uVar17 = uVar17 + 1;
                              iVar12 = iVar12 + 4;
                            } while (uVar17 < uVar11);
                          }
                          iVar9 = iVar9 + 4;
                          uVar34 = uVar34 - 1;
                        } while (uVar34 != 0);
                      }
                      iVar9 = fn_82963998(0x74);
                      if (iVar9 == 0) {
                        pvVar14 = (void *)0x0;
                      }
                      else {
                        pvVar14 = (void *)fn_829632A0();
                      }
                      if (pvVar14 == (void *)0x0) goto LAB_82973d68;
                      iVar9 = fn_82963A30(pvVar14,uVar32 & 0xfffff | *puVar26 & 0xfff00000,
                                          (int)uVar36 * uVar32,uVar32,0);
                      uVar31 = (ulonglong)iVar9;
                      if (((longlong)uVar31 < 0) ||
                         (uVar31 = fn_829632F0((int)pvVar14,(uint)puVar26), (longlong)uVar31 < 0)) {
                        fn_82BA02A8();
                        fn_829639F0((uint)pvVar14);
                        uVar15 = uStack_13c;
                        goto LAB_82973d4c;
                      }
                      if (uVar32 != 0) {
                        iVar9 = 0;
                        uVar11 = uVar32;
                        do {
                          iVar12 = 0;
                          *(undefined4 *)(iVar9 + *(int *)((int)pvVar14 + 0x10)) =
                               *(undefined4 *)((int)auStack_d0 + iVar9);
                          if (uVar36 != 0) {
                            iVar16 = *(int *)((int)auStack_b0 + iVar9);
                            uVar31 = uVar36;
                            iVar22 = iVar9;
                            do {
                              iVar21 = iVar12 * puVar26[3];
                              iVar12 = iVar12 + 1;
                              *(undefined4 *)(iVar22 + *(int *)((int)pvVar14 + 8)) =
                                   *(undefined4 *)((iVar21 + iVar16) * 4 + puVar26[2]);
                              iVar22 = iVar22 + uVar32 * 4;
                              uVar31 = uVar31 - 1;
                            } while (uVar31 != 0);
                          }
                          uVar11 = uVar11 - 1;
                          iVar9 = iVar9 + 4;
                        } while (uVar11 != 0);
                      }
                      uVar32 = *(uint *)(*(int *)(iVar10 + 0x48) * 4 + *(int *)((int)param_1 + 0x18)
                                        );
                      if (uVar32 != 0) {
                        fn_82BA02A8();
                        fn_829639F0(uVar32);
                      }
                      *(void **)(*(int *)(iVar10 + 0x48) * 4 + *(int *)((int)param_1 + 0x18)) =
                           pvVar14;
                      piVar30 = piStack_140;
                    }
                  }
                  uVar33 = uVar33 + 1;
                  iVar8 = iVar8 + 4;
                } while ((uVar33 & 0xffffffff) < (ulonglong)uVar15);
                if (uVar15 != 0) {
                  iVar8 = 0;
                  do {
                    *(undefined4 *)(iVar8 + (int)piVar30) =
                         *(undefined4 *)((int)auStack_120 + iVar8 + 0x20);
                    piVar30 = (int *)(iVar8 + (int)piStack_140);
                    iVar8 = iVar8 + 4;
                    *(undefined4 *)(*(int *)(*piVar30 * 4 + *(int *)((int)param_1 + 0x14)) + 0x5c) =
                         1;
                    lVar35 = lVar35 + -1;
                    piVar30 = piStack_140;
                  } while (lVar35 != 0);
                }
              }
            }
            iVar7 = iVar7 + 1;
          }
          if ((*puVar4 & 0xfff00000) == 0x10000000) {
            uVar32 = 0;
            uVar15 = 0;
            if (puVar4[3] == 0) {
LAB_82973d2c:
              uVar15 = 0;
            }
            else {
              iVar8 = 0;
              iVar7 = 0;
              do {
                if (*(int *)((int)auStack_120 + iVar7) == 0) {
                  uVar32 = uVar32 + 1;
                  *(undefined4 *)(iVar8 + puVar4[4]) = *(undefined4 *)(iVar7 + puVar4[4]);
                  *(undefined4 *)(iVar8 + puVar4[2]) = *(undefined4 *)(iVar7 + puVar4[2]);
                  iVar8 = iVar8 + 4;
                }
                else {
                  iVar10 = *(int *)(*(int *)(iVar8 + puVar4[4]) * 4 + *(int *)((int)param_1 + 0x14))
                  ;
                  if (*(int *)(iVar10 + 0x60) == 0) {
                    *(undefined4 *)(iVar10 + 0x60) =
                         *(undefined4 *)
                          (*(int *)(*(int *)(iVar8 + puVar4[2]) * 4 + *(int *)((int)param_1 + 0x14))
                          + 0x60);
                    *(undefined4 *)
                     (*(int *)(*(int *)(iVar8 + puVar4[4]) * 4 + *(int *)((int)param_1 + 0x14)) +
                     100) = *(undefined4 *)
                             (*(int *)(*(int *)(iVar8 + puVar4[2]) * 4 +
                                      *(int *)((int)param_1 + 0x14)) + 100);
                  }
                }
                uVar15 = uVar15 + 1;
                iVar7 = iVar7 + 4;
              } while (uVar15 < puVar4[3]);
              if (uVar32 == 0) goto LAB_82973d2c;
              uVar15 = uVar32 & 0xfffff | 0x10000000;
            }
            *puVar4 = uVar15;
            puVar4[1] = uVar32;
            puVar4[3] = uVar32;
          }
        }
      } while (iVar13 != 0);
      uVar33 = (ulonglong)uStack_13c;
    }
    uVar31 = 0;
    uVar15 = (uint)uVar33;
  }
LAB_82973d4c:
  fn_8265C990(uVar15,0x24810000);
  return uVar31;
}
