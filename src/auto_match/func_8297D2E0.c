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
extern unsigned __int64 fn_82963400();
extern unsigned int fn_829636A8();
extern int fn_82963998();
extern void fn_829639F0();
extern int fn_82963A30();
extern int fn_829684D8();
extern int fn_8296CF68();
extern int fn_82979498();
extern void fn_82BA02A8();
extern int memcpy();
extern int memmove();
extern int memset();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

ulonglong fn_8297D2E0(void *param_1)

{
  unsigned int stack0x00000000 = 0;

  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  ulonglong uVar11;
  longlong lVar12;
  int iVar14;
  void *pvVar15;
  ulonglong uVar13;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  ulonglong uVar21;
  int *piVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  uint *puVar28;
  uint uVar29;
  uint *puVar31;
  longlong lVar30;
  uint uVar32;
  longlong lVar33;
  longlong lVar34;
  ulonglong uVar35;
  uint uStack_15c;
  int aiStack_c0 [4];
  undefined4 auStack_b0 [6];
  
  uVar11 = ZEXT48(&stack0x00000000);
  if ((*(uint *)((int)param_1 + 0xcc) & 4) != 0) {
    return 1;
  }
  bVar10 = false;
  uVar32 = 0;
  if (*(int *)((int)param_1 + 4) != 0) {
    iVar19 = 0;
    do {
      uVar32 = uVar32 + 1;
      piVar22 = (int *)(*(int *)((int)param_1 + 0x10) + iVar19);
      iVar19 = iVar19 + 4;
      *(undefined4 *)(*piVar22 + 0x10) = 0;
    } while (uVar32 < *(uint *)((int)param_1 + 4));
  }
  uVar32 = 0;
  if (*(int *)((int)param_1 + 8) != 0) {
    iVar19 = 0;
    do {
      iVar25 = *(int *)(*(int *)((int)param_1 + 0x14) + iVar19);
      iVar14 = *(int *)(iVar25 + 4);
      if (*(int *)((int)param_1 + 0x74) != iVar14) {
        iVar14 = *(int *)(iVar14 * 4 + *(int *)((int)param_1 + 0x10));
        if ((((*(uint *)(iVar14 + 4) & 2) != 0) && ((*(uint *)(iVar14 + 4) & 0x400) == 0)) &&
           (uVar16 = *(int *)(iVar25 + 0xc) + 1, *(uint *)(iVar14 + 0x10) < uVar16)) {
          *(uint *)(iVar14 + 0x10) = uVar16;
        }
      }
      uVar32 = uVar32 + 1;
      iVar19 = iVar19 + 4;
    } while (uVar32 < *(uint *)((int)param_1 + 8));
  }
  uVar21 = 0;
  uVar32 = 0;
  if (*(int *)((int)param_1 + 4) != 0) {
    iVar19 = 0;
    do {
      piVar22 = (int *)(iVar19 + *(int *)((int)param_1 + 0x10));
      uVar32 = uVar32 + 1;
      iVar19 = iVar19 + 4;
      uVar21 = *(uint *)(*piVar22 + 0x10) + uVar21;
    } while (uVar32 < *(uint *)((int)param_1 + 4));
  }
  lVar33 = (uVar21 & 0x3fffffff) << 2;
  lVar12 = lVar33;
  fn_8265C940((int)lVar33,0x24810000);
  if (lVar12 == 0) {
LAB_8297e41c:
    uVar13 = 0xffffffff8007000e;
  }
  else {
    memset(lVar12,0,lVar33);
    iVar19 = 0;
    uVar32 = 0;
    if (*(int *)((int)param_1 + 4) != 0) {
      iVar14 = *(int *)((int)param_1 + 0x10);
      iVar25 = 0;
      do {
        if (*(int *)(*(int *)(iVar25 + iVar14) + 0x10) == 0) {
          iVar23 = 0;
        }
        else {
          iVar23 = iVar19 * 4 + (int)lVar12;
        }
        *(int *)(*(int *)(iVar25 + iVar14) + 0x1c) = iVar23;
        uVar32 = uVar32 + 1;
        iVar14 = *(int *)((int)param_1 + 0x10);
        piVar22 = (int *)(iVar25 + iVar14);
        iVar25 = iVar25 + 4;
        iVar19 = *(int *)(*piVar22 + 0x10) + iVar19;
      } while (uVar32 < *(uint *)((int)param_1 + 4));
    }
    uVar32 = 0;
    if (*(int *)((int)param_1 + 8) != 0) {
      iVar19 = 0;
      do {
        iVar14 = *(int *)(*(int *)((int)param_1 + 0x14) + iVar19);
        if ((*(int *)((int)param_1 + 0x74) != *(int *)(iVar14 + 4)) &&
           (iVar25 = *(int *)(*(int *)(*(int *)(iVar14 + 4) * 4 + *(int *)((int)param_1 + 0x10)) +
                             0x1c), iVar25 != 0)) {
          iVar23 = *(int *)(iVar14 + 0xc) * 4;
          uVar16 = *(int *)(iVar14 + 0x10) + 1;
          if (*(uint *)(iVar23 + iVar25) < uVar16) {
            *(uint *)(iVar23 + iVar25) = uVar16;
          }
        }
        uVar32 = uVar32 + 1;
        iVar19 = iVar19 + 4;
      } while (uVar32 < *(uint *)((int)param_1 + 8));
    }
    uVar32 = 0;
    if (*(int *)((int)param_1 + 0xc) != 0) {
      iVar19 = 0;
      do {
        puVar6 = *(uint **)(*(int *)((int)param_1 + 0x18) + iVar19);
        if ((((*puVar6 & 0xf0000000) == 0x60000000) || ((*puVar6 & 0xfff00000) == 0x11000000)) &&
           (uVar16 = 0, puVar6[1] != 0)) {
          iVar14 = 0;
          do {
            iVar23 = *(int *)(*(int *)(iVar14 + puVar6[2]) * 4 + *(int *)((int)param_1 + 0x14));
            iVar25 = *(int *)(*(int *)(*(int *)(iVar23 + 4) * 4 + *(int *)((int)param_1 + 0x10)) +
                             0x1c);
            if (iVar25 != 0) {
              *(undefined4 *)(*(int *)(iVar23 + 0xc) * 4 + iVar25) = 4;
            }
            uVar16 = uVar16 + 1;
            iVar14 = iVar14 + 4;
          } while (uVar16 < puVar6[1]);
        }
        uVar32 = uVar32 + 1;
        iVar19 = iVar19 + 4;
      } while (uVar32 < *(uint *)((int)param_1 + 0xc));
    }
    if (((*(uint *)((int)param_1 + 0x6c) & 0x10000000) == 0) &&
       ((*(uint *)((int)param_1 + 0x6c) & 0x20000000) == 0)) {
      fn_8296CF68(param_1);
      uVar32 = 0;
      if (*(int *)((int)param_1 + 0xc) != 0) {
        iVar19 = 0;
        do {
          iVar14 = *(int *)((int)param_1 + 0x18);
          piVar22 = *(int **)(iVar19 + iVar14);
          if (*piVar22 == 0x20400001) {
            iVar25 = *(int *)((int)param_1 + 0x14);
            iVar23 = *(int *)(*(int *)piVar22[2] * 4 + iVar25);
            iVar26 = *(int *)(((int *)piVar22[2])[1] * 4 + iVar25);
            if (((*(uint *)(*(int *)(*(int *)(iVar23 + 4) * 4 + *(int *)((int)param_1 + 0x10)) + 4)
                 & 2) != 0) &&
               ((*(uint *)(*(int *)(*(int *)(iVar26 + 4) * 4 + *(int *)((int)param_1 + 0x10)) + 4) &
                2) != 0)) {
              puVar6 = *(uint **)(*(int *)(iVar23 + 0x48) * 4 + iVar14);
              puVar7 = *(uint **)(*(int *)(iVar26 + 0x48) * 4 + iVar14);
              if (((*puVar6 == 0x20500001) || ((*puVar6 & 0xfff00000) == 0x50000000)) &&
                 ((*puVar7 == 0x20500001 || ((*puVar7 & 0xfff00000) == 0x50000000)))) {
                uVar16 = puVar7[1];
                uVar21 = (ulonglong)(uVar16 >> 1) + (ulonglong)(puVar6[1] >> 1);
                if ((((~(ulonglong)*(uint *)((int)param_1 + 0x6c) & 0xffffffff) >> 0x19 & 1 | 2) <=
                     uVar21) &&
                   ((((uVar21 <= 4 &&
                      (iVar14 = *(int *)(*(int *)puVar6[4] * 4 + iVar25),
                      uVar32 == *(uint *)(iVar14 + 0x54))) && (uVar32 == *(uint *)(iVar14 + 0x58)))
                    && ((iVar14 = *(int *)(*(int *)puVar7[4] * 4 + iVar25),
                        uVar32 == *(uint *)(iVar14 + 0x54) && (uVar32 == *(uint *)(iVar14 + 0x58))))
                    ))) {
                  uVar27 = puVar6[2];
                  lVar34 = ((ulonglong)(puVar6[1] >> 1) & 0x3fffffff) * 4;
                  memcpy(uVar11 - 0x130,(ulonglong)uVar27,lVar34);
                  uVar24 = puVar7[2];
                  lVar33 = ((ulonglong)(uVar16 >> 1) & 0x3fffffff) * 4;
                  memcpy(lVar34 + (uVar11 - 0x130),(ulonglong)uVar24,lVar33);
                  memcpy(uVar11 - 0xf0,(ulonglong)uVar27 + lVar34,lVar34);
                  memcpy(lVar34 + (uVar11 - 0xf0),(ulonglong)uVar24 + lVar33,lVar33);
                  iVar14 = fn_82979498(param_1,uVar11 - 0x130,uVar21,0,0,piVar22,0,
                                       0xffffffffffffffff);
                  if ((iVar14 == 0) ||
                     (iVar14 = fn_82979498(param_1,uVar11 - 0xf0,uVar21,0,0,piVar22,0,
                                           0xffffffffffffffff), iVar14 == 0)) {
                    uVar16 = puVar6[2];
                    memcpy(uVar11 - 0x150,(ulonglong)uVar16,lVar34);
                    uVar27 = puVar7[2];
                    memcpy(lVar34 + (uVar11 - 0x150),(ulonglong)uVar27 + lVar33,lVar33);
                    memcpy(uVar11 - 0x110,(ulonglong)uVar16 + lVar34,lVar34);
                    memcpy(lVar34 + (uVar11 - 0x110),(ulonglong)uVar27,lVar33);
                    iVar14 = fn_82979498(param_1,uVar11 - 0x150,uVar21,0,0,piVar22,0,
                                         0xffffffffffffffff);
                    if ((iVar14 == 0) ||
                       (iVar14 = fn_82979498(param_1,uVar11 - 0x110,uVar21,0,0,piVar22,0,
                                             0xffffffffffffffff), iVar14 == 0)) goto LAB_8297d96c;
                    bVar9 = true;
                  }
                  else {
                    bVar9 = false;
                  }
                  iVar14 = fn_82963998(0x74);
                  if (iVar14 == 0) {
                    pvVar15 = (void *)0x0;
                  }
                  else {
                    pvVar15 = (void *)fn_829632A0();
                  }
                  if (pvVar15 == (void *)0x0) goto LAB_8297e41c;
                  iVar14 = fn_82963A30(pvVar15,(uint)uVar21 & 0xfffff | 0x50000000,(uint)uVar21 * 2,
                                       1,0);
                  uVar13 = (ulonglong)iVar14;
                  if (((longlong)uVar13 < 0) ||
                     (uVar13 = fn_829632F0((int)pvVar15,(uint)piVar22), (longlong)uVar13 < 0))
                  goto LAB_8297e428;
                  lVar33 = uVar11 - 0x130;
                  **(undefined4 **)((int)pvVar15 + 0x10) = *(undefined4 *)piVar22[4];
                  if (bVar9) {
                    lVar33 = uVar11 - 0x150;
                  }
                  uVar21 = uVar21 * 4 & 0xfffffffc;
                  memcpy(*(undefined4 *)((int)pvVar15 + 8),lVar33,uVar21);
                  lVar33 = uVar11 - 0xf0;
                  if (bVar9) {
                    lVar33 = uVar11 - 0x110;
                  }
                  memcpy(uVar21 + *(uint *)((int)pvVar15 + 8),lVar33,uVar21);
                  *(void **)(*(int *)((int)param_1 + 0x18) + iVar19) = pvVar15;
                  fn_82BA02A8();
                  fn_829639F0((uint)piVar22);
                  *puVar6 = 0;
                  *puVar7 = 0;
                }
              }
            }
          }
LAB_8297d96c:
          uVar32 = uVar32 + 1;
          iVar19 = iVar19 + 4;
        } while (uVar32 < *(uint *)((int)param_1 + 0xc));
      }
    }
    fn_8296CF68(param_1);
    uVar32 = 0;
    if (*(int *)((int)param_1 + 0xc) != 0) {
      do {
        puVar6 = *(uint **)(uVar32 * 4 + *(int *)((int)param_1 + 0x18));
        uVar16 = *puVar6 & 0xf0000000;
        if ((((uVar16 >= 0x10000000) && (uVar16 <= 0x40000000)) &&
            (((*puVar6 & 0xfff00000) == 0x10000000 ||
             (((*(uint *)((int)param_1 + 0x6c) & 0x10000000) == 0 &&
              ((*(uint *)((int)param_1 + 0x6c) & 0x20000000) == 0)))))) &&
           (uVar16 = fn_829636A8(puVar6), uVar16 == 0)) {
          piVar22 = (int *)puVar6[4];
          iVar19 = *(int *)((int)param_1 + 0x14);
          iVar14 = *(int *)((int)param_1 + 0x10);
          iVar25 = *(int *)(*(int *)(*piVar22 * 4 + iVar19) + 4);
          iVar23 = *(int *)(*(int *)(iVar25 * 4 + iVar14) + 0x1c);
          if (iVar23 != 0) {
            uVar16 = *(uint *)((int)param_1 + 0xc);
            uVar27 = 0;
            uStack_15c = 0;
            if (puVar6[1] != 0) {
              uVar21 = (ulonglong)puVar6[1];
              piVar20 = (int *)puVar6[2];
              do {
                for (iVar26 = *piVar20; iVar26 != -1; iVar26 = *(int *)(iVar26 + 8)) {
                  iVar26 = *(int *)(iVar26 * 4 + iVar19);
                  if (((*(uint *)(*(int *)(*(int *)(iVar26 + 4) * 4 + iVar14) + 4) & 2) != 0) &&
                     (uVar24 = *(int *)(iVar26 + 0x48) + 1, uVar27 < uVar24)) {
                    uVar27 = uVar24;
                  }
                }
                piVar20 = piVar20 + 1;
                uVar21 = uVar21 - 1;
                uStack_15c = uVar27;
              } while (uVar21 != 0);
            }
            uVar27 = uVar16;
            if (puVar6[3] != 0) {
              uVar21 = (ulonglong)puVar6[3];
              do {
                iVar26 = *(int *)(*piVar22 * 4 + iVar19);
                uVar24 = *(uint *)(iVar26 + 0x54);
                if (uVar24 < uVar27) {
                  uVar27 = uVar24;
                }
                for (iVar26 = *(int *)(iVar26 + 8); iVar26 != -1; iVar26 = *(int *)(iVar26 + 8)) {
                  iVar26 = *(int *)(iVar26 * 4 + iVar19);
                  if (((*(uint *)(*(int *)(*(int *)(iVar26 + 4) * 4 + iVar14) + 4) & 2) != 0) &&
                     (uVar24 = *(int *)(iVar26 + 0x48) + 1, uStack_15c < uVar24)) {
                    uStack_15c = uVar24;
                  }
                }
                piVar22 = piVar22 + 1;
                uVar21 = uVar21 - 1;
              } while (uVar21 != 0);
            }
            if (uStack_15c < uVar27) {
              iVar19 = uStack_15c << 2;
              uVar24 = uStack_15c;
LAB_8297db48:
              if (uVar32 == uVar24) goto LAB_8297e078;
              puVar7 = *(uint **)(*(int *)((int)param_1 + 0x18) + iVar19);
              puVar31 = puVar6;
              puVar28 = puVar7;
              if (uVar24 <= uVar32) {
                puVar31 = puVar7;
                puVar28 = puVar6;
              }
              uVar8 = *puVar28 & 0xfff00000;
              if (uVar8 != (*puVar31 & 0xfff00000)) goto LAB_8297e078;
              iVar14 = *(int *)((int)param_1 + 0x14);
              iVar26 = *(int *)(*(int *)puVar31[4] * 4 + iVar14);
              iVar18 = *(int *)(*(int *)puVar28[4] * 4 + iVar14);
              if ((((*(int *)(iVar18 + 4) != *(int *)(iVar26 + 4)) ||
                   (*(int *)(iVar18 + 8) != *(int *)(iVar26 + 8))) ||
                  (*(int *)(iVar18 + 0x14) != *(int *)(iVar26 + 0x14))) ||
                 (*(int *)(iVar18 + 0x18) != *(int *)(iVar26 + 0x18))) goto LAB_8297e078;
              uVar1 = puVar31[3];
              uVar2 = puVar28[3];
              uVar3 = puVar31[1];
              uVar4 = puVar28[1];
              uVar21 = (ulonglong)uVar2 + (ulonglong)uVar1;
              if ((uVar21 & 0xffffffff) >= 5) goto LAB_8297e078;
              iVar5 = *(int *)(iVar18 + 0xc);
              iVar26 = *(int *)(iVar26 + 0xc);
              if ((iVar5 != iVar26) &&
                 ((((*(uint *)((int)param_1 + 0x6c) & 0x10000000) != 0 ||
                   ((*(uint *)((int)param_1 + 0x6c) & 0x20000000) != 0)) ||
                  (((*(uint *)(*(int *)(*(int *)(iVar18 + 4) * 4 + *(int *)((int)param_1 + 0x10)) +
                              4) & 0x20) != 0 ||
                   ((uint)(*(int *)(iVar26 * 4 + iVar23) + *(int *)(iVar5 * 4 + iVar23)) >= 5))))))
              goto LAB_8297e078;
              uVar29 = uVar24;
              if (uVar32 < uVar24) {
                uVar29 = uVar32;
              }
              if ((uVar8 != 0x10000000) && (uVar8 != 0x10100000)) {
                uVar8 = *puVar28 & 0xf0000000;
                if (uVar8 == 0x10000000) {
                  lVar33 = ((ulonglong)uVar1 & 0x3fffffff) * 4;
                  memcpy(uVar11 - 0x150,puVar31[2],lVar33);
                  memcpy(lVar33 + (uVar11 - 0x150),puVar28[2],uVar2 << 2);
                  iVar17 = fn_82979498(param_1,uVar11 - 0x150,uVar21,0,0,puVar31,0,uVar29);
joined_r0x8297df8c:
                  if (iVar17 != 0) goto LAB_8297e008;
                }
                else if (uVar8 == 0x20000000) {
                  uVar8 = puVar31[2];
                  lVar34 = ((ulonglong)uVar1 & 0x3fffffff) * 4;
                  memcpy(uVar11 - 0x150,(ulonglong)uVar8,lVar34);
                  uVar1 = puVar28[2];
                  lVar33 = ((ulonglong)uVar2 & 0x3fffffff) * 4;
                  memcpy(lVar34 + (uVar11 - 0x150),(ulonglong)uVar1,lVar33);
                  memcpy(uVar11 - 0x130,(ulonglong)uVar8 + lVar34,lVar34);
                  memcpy(lVar34 + (uVar11 - 0x130),(ulonglong)uVar1 + lVar33,lVar33);
                  iVar14 = fn_82979498(param_1,uVar11 - 0x150,uVar21,0,0,puVar31,0,uVar29);
                  iVar18 = fn_82979498(param_1,uVar11 - 0x130,uVar21,0,0,puVar31,0,uVar29);
                  if ((iVar14 != 0) && (iVar18 != 0)) goto LAB_8297e008;
                  uVar13 = fn_82963400(puVar28);
                  if ((int)uVar13 != 0) {
                    uVar8 = puVar31[2];
                    memcpy(uVar11 - 0x110,(ulonglong)uVar8,lVar34);
                    uVar1 = puVar28[2];
                    memcpy(lVar34 + (uVar11 - 0x110),(ulonglong)uVar1 + lVar33,lVar33);
                    memcpy(uVar11 - 0xf0,(ulonglong)uVar8 + lVar34,lVar34);
                    memcpy(lVar34 + (uVar11 - 0xf0),(ulonglong)uVar1,lVar33);
                    iVar14 = fn_82979498(param_1,uVar11 - 0x110,uVar21,0,0,puVar31,0,uVar29);
                    iVar18 = fn_82979498(param_1,uVar11 - 0xf0,uVar21,0,0,puVar31,0,uVar29);
                    if ((iVar14 != 0) && (iVar18 != 0)) {
                      bVar9 = true;
                      goto LAB_8297e00c;
                    }
                  }
                }
                else if (uVar8 == 0x30000000) {
                  uVar13 = (ulonglong)puVar31[2];
                  lVar34 = ((ulonglong)uVar1 & 0x3fffffff) * 4;
                  memcpy(uVar11 - 0x150,uVar13,lVar34);
                  uVar35 = (ulonglong)puVar28[2];
                  lVar33 = ((ulonglong)uVar2 & 0x3fffffff) * 4;
                  memcpy(lVar34 + (uVar11 - 0x150),uVar35,lVar33);
                  memcpy(uVar11 - 0x130,uVar13 + lVar34,lVar34);
                  memcpy(lVar34 + (uVar11 - 0x130),uVar35 + lVar33,lVar33);
                  memcpy(uVar11 - 0xd0,((ulonglong)uVar1 & 0x1fffffff) * 8 + uVar13,lVar34);
                  memcpy(lVar34 + (uVar11 - 0xd0),((ulonglong)uVar2 & 0x1fffffff) * 8 + uVar35,
                         lVar33);
                  iVar14 = fn_82979498(param_1,uVar11 - 0x150,uVar21,0,0,puVar31,0,uVar29);
                  iVar18 = fn_82979498(param_1,uVar11 - 0x130,uVar21,0,0,puVar31,0,uVar29);
                  iVar17 = fn_82979498(param_1,uVar11 - 0xd0,uVar21,0,0,puVar31,0,uVar29);
                  if ((iVar14 != 0) && (iVar18 != 0)) goto joined_r0x8297df8c;
                }
LAB_8297e034:
                while (uVar16 < *(uint *)((int)param_1 + 0xc)) {
                  iVar14 = *(uint *)((int)param_1 + 0xc) - 1;
                  *(int *)((int)param_1 + 0xc) = iVar14;
                  uVar8 = *(uint *)(iVar14 * 4 + *(int *)((int)param_1 + 0x18));
                  if (uVar8 != 0) {
                    fn_82BA02A8();
                    fn_829639F0(uVar8);
                  }
                }
                goto LAB_8297e078;
              }
              piVar22 = (int *)puVar28[2];
              iVar18 = *(int *)(*piVar22 * 4 + iVar14);
              iVar14 = *(int *)(*(int *)puVar31[2] * 4 + iVar14);
              if (((*(int *)(iVar18 + 4) != *(int *)(iVar14 + 4)) ||
                  (*(int *)(iVar18 + 8) != *(int *)(iVar14 + 8))) ||
                 (*(int *)(iVar18 + 0xc) != *(int *)(iVar14 + 0xc))) goto LAB_8297e034;
              lVar33 = ((ulonglong)uVar1 & 0x3fffffff) * 4;
              memcpy(uVar11 - 0x150,(int *)puVar31[2],lVar33);
              memcpy(lVar33 + (uVar11 - 0x150),piVar22,uVar2 << 2);
LAB_8297e008:
              bVar9 = false;
LAB_8297e00c:
              if ((iVar5 != iVar26) &&
                 ((uint)(*(int *)(iVar26 * 4 + iVar23) + *(int *)(iVar5 * 4 + iVar23)) >= 5))
              goto LAB_8297e034;
              iVar19 = fn_82963998(0x74);
              if (iVar19 == 0) {
                pvVar15 = (void *)0x0;
              }
              else {
                pvVar15 = (void *)fn_829632A0();
              }
              if (pvVar15 == (void *)0x0) goto LAB_8297e41c;
              uVar32 = (uint)uVar21;
              iVar19 = fn_82963A30(pvVar15,uVar32 & 0xfffff | *puVar28 & 0xfff00000,uVar3 + uVar4,
                                   uVar32,0);
              uVar13 = (ulonglong)iVar19;
              if (((longlong)uVar13 >= 0) &&
                 (uVar13 = fn_829632F0((int)pvVar15,(uint)puVar28), (longlong)uVar13 >= 0)) {
                if (iVar5 != iVar26) {
                  uVar27 = 0;
                  if (*(int *)((int)param_1 + 8) != 0) {
                    iVar19 = 0;
                    do {
                      iVar14 = *(int *)(*(int *)((int)param_1 + 0x14) + iVar19);
                      if ((iVar25 == *(int *)(iVar14 + 4)) && (iVar5 == *(int *)(iVar14 + 0xc))) {
                        *(int *)(iVar14 + 0xc) = iVar26;
                        *(int *)(iVar14 + 0x10) =
                             *(int *)(iVar26 * 4 + iVar23) + *(int *)(iVar14 + 0x10);
                      }
                      uVar27 = uVar27 + 1;
                      iVar19 = iVar19 + 4;
                    } while (uVar27 < *(uint *)((int)param_1 + 8));
                  }
                  *(int *)(iVar26 * 4 + iVar23) =
                       *(int *)(iVar5 * 4 + iVar23) + *(int *)(iVar26 * 4 + iVar23);
                  *(undefined4 *)(iVar5 * 4 + iVar23) = 0;
                }
                memcpy(*(undefined4 *)((int)pvVar15 + 0x10),puVar31[4],puVar31[3] << 2);
                memcpy(((ulonglong)puVar31[3] & 0x3fffffff) * 4 +
                       (ulonglong)*(uint *)((int)pvVar15 + 0x10),puVar28[4],puVar28[3] << 2);
                if ((*puVar28 & 0xf0000000) == 0x10000000) {
                  memcpy(*(undefined4 *)((int)pvVar15 + 8),uVar11 - 0x150,(uVar21 & 0x3fffffff) << 2
                        );
                }
                if ((*puVar28 & 0xf0000000) == 0x20000000) {
                  lVar33 = uVar11 - 0x150;
                  if (bVar9) {
                    lVar33 = uVar11 - 0x110;
                  }
                  lVar30 = (uVar21 & 0x3fffffff) * 4;
                  memcpy(*(undefined4 *)((int)pvVar15 + 8),lVar33,lVar30);
                  lVar34 = uVar11 - 0x130;
                  if (bVar9) {
                    lVar34 = uVar11 - 0xf0;
                  }
                  lVar33 = lVar30 + (ulonglong)*(uint *)((int)pvVar15 + 8);
LAB_8297e268:
                  memcpy(lVar33,lVar34,lVar30);
                }
                else if ((*puVar28 & 0xf0000000) == 0x30000000) {
                  lVar30 = (uVar21 & 0x3fffffff) * 4;
                  memcpy(*(undefined4 *)((int)pvVar15 + 8),uVar11 - 0x150,lVar30);
                  memcpy(lVar30 + (ulonglong)*(uint *)((int)pvVar15 + 8),uVar11 - 0x130,lVar30);
                  lVar34 = uVar11 - 0xd0;
                  lVar33 = (uVar21 & 0x1fffffff) * 8 + (ulonglong)*(uint *)((int)pvVar15 + 8);
                  goto LAB_8297e268;
                }
                uVar13 = (ulonglong)puVar6[1] / ((ulonglong)*puVar6 & 0xfffff);
                trapWord(6,(ulonglong)*puVar6 & 0xfffff,0);
                fn_829684D8(param_1,*(void **)((int)pvVar15 + 0x10),aiStack_c0,uVar32,1);
                uVar32 = 0;
                if (uVar13 != 0) {
                  do {
                    iVar19 = uVar32 * *(int *)((int)pvVar15 + 0xc) * 4 + *(int *)((int)pvVar15 + 8);
                    if ((uVar21 & 0xffffffff) != 0) {
                      iVar14 = 0;
                      uVar35 = uVar21;
                      do {
                        *(undefined4 *)((int)auStack_b0 + iVar14) =
                             *(undefined4 *)(*(int *)((int)aiStack_c0 + iVar14) * 4 + iVar19);
                        iVar14 = iVar14 + 4;
                        uVar35 = uVar35 - 1;
                      } while (uVar35 != 0);
                      _blkmov(iVar19,uVar11 - 0xb0,(uVar21 & 0x3fffffff) << 2);
                    }
                    uVar32 = uVar32 + 1;
                  } while (uVar32 < uVar13);
                }
                if (puVar7 != (uint *)0x0) {
                  fn_82BA02A8();
                  fn_829639F0((uint)puVar7);
                }
                lVar33 = ((ulonglong)uVar24 & 0x3fffffff) * 4;
                *(void **)(*(int *)((int)param_1 + 0x18) + (int)lVar33) = pvVar15;
                puVar6[1] = 0;
                *puVar6 = 0;
                puVar6[3] = 0;
                if ((ulonglong)uVar16 < (ulonglong)*(uint *)((int)param_1 + 0xc)) {
                  uVar21 = (ulonglong)*(uint *)((int)param_1 + 0xc) - (ulonglong)uVar16;
                  lVar30 = (uVar21 & 0x3fffffff) << 2;
                  lVar34 = lVar30;
                  fn_8265C940((int)lVar30,0x24810000);
                  if (lVar34 != 0) {
                    memcpy(lVar34,((ulonglong)uVar16 & 0x3fffffff) * 4 +
                                  (ulonglong)*(uint *)((int)param_1 + 0x18),lVar30);
                    memmove((uVar21 + uVar24 & 0x3fffffff) * 4 +
                            (ulonglong)*(uint *)((int)param_1 + 0x18),
                            lVar33 + (ulonglong)*(uint *)((int)param_1 + 0x18),
                            ((ulonglong)uVar16 - (ulonglong)uVar24 & 0x3fffffff) << 2);
                    memcpy((ulonglong)*(uint *)((int)param_1 + 0x18) + lVar33,lVar34,lVar30);
                    fn_8265C990((int)lVar34,0x24810000);
                    goto LAB_8297e3cc;
                  }
                  goto LAB_8297e41c;
                }
LAB_8297e3cc:
                fn_8296CF68(param_1);
                uVar32 = uStack_15c - 1;
                bVar10 = true;
                goto LAB_8297e3e8;
              }
              goto LAB_8297e428;
            }
          }
        }
LAB_8297e3e8:
        uVar32 = uVar32 + 1;
      } while (uVar32 < *(uint *)((int)param_1 + 0xc));
    }
    uVar13 = (ulonglong)!bVar10;
  }
LAB_8297e404:
  fn_8265C990((int)lVar12,0x24810000);
  return uVar13;
LAB_8297e078:
  uVar24 = uVar24 + 1;
  iVar19 = iVar19 + 4;
  if (uVar27 <= uVar24) goto LAB_8297e3e8;
  goto LAB_8297db48;
LAB_8297e428:
  fn_82BA02A8();
  fn_829639F0((uint)pvVar15);
  goto LAB_8297e404;
}
