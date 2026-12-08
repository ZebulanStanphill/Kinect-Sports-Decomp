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

extern int fn_82C4E3B0();
extern void fn_82C4E470();
extern int fn_82C4E5E8();
extern void fn_82CAF880();
extern void fn_82CBD918();
extern int memset();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

int fn_82CB2190(void *param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,
               uint param_7,short *param_8)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  short sVar7;
  short *psVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  ulonglong *puVar14;
  longlong *plVar15;
  uint uVar16;
  uint uVar17;
  byte *pbVar18;
  void *pvVar19;
  int iVar20;
  longlong lVar21;
  int iVar22;
  short *psVar23;
  int iVar24;
  longlong lVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  char cVar29;
  ulonglong uVar30;
  int iVar33;
  ulonglong uVar31;
  ulonglong uVar32;
  int iStack00000034;
  int iStack0000003c;
  uint uStack00000044;
  short *psStack0000004c;
  uint *in_stack_00000054;
  undefined4 *in_stack_0000005c;
  undefined4 in_stack_00000064;
  undefined4 in_stack_0000006c;
  short sStack_150;
  int iStack_14c;
  int iStack_148;
  int iStack_144;
  int iStack_140;
  undefined4 uStack_13c;
  uint uStack_138;
  undefined4 uStack_134;
  int iStack_130;
  short sStack_122;
  ushort auStack_120 [68];
  
  iStack_14c = *(int *)((int)param_1 + 0x72c);
  uStack_13c = *in_stack_0000005c;
  uStack_134 = in_stack_0000005c[1];
  iVar20 = in_stack_0000005c[4];
  psVar8 = *(short **)((int)param_1 + 0x6e4);
  sStack_150 = 0;
  iStack00000034 = param_5;
  iStack0000003c = param_6;
  uStack00000044 = param_7;
  psStack0000004c = param_8;
  iStack_140 = iVar20;
  memset(psVar8,0,0x80);
  if ((*(int *)((int)param_1 + 0x5118) != 0) &&
     ((*(int *)((int)param_1 + 0x120) == 0 || (*(int *)((int)param_1 + 0x120) == 4)))) {
    if ((*in_stack_00000054 & 0x18) == 0) {
      iStack_14c = *(int *)((int)param_1 + 0x718);
    }
    else if (param_6 == 0) {
      iStack_14c = *(int *)((int)param_1 + 0x720);
    }
    else {
      iStack_14c = *(int *)((int)param_1 + 0x71c);
    }
  }
  if (param_3 < 4) {
    pvVar19 = *(void **)((int)param_1 + 0x830);
  }
  else {
    pvVar19 = *(void **)((int)param_1 + 0x834);
  }
  fn_82CBD918(param_1,&iStack_148,pvVar19,0x77,iVar20);
  uVar9 = **(undefined4 **)((int)param_1 + 0x6e4);
  psVar8[1] = 0;
  *psVar8 = (short)uVar9;
  if (iStack_148 == 0) {
    if (param_4 != 0) {
      param_2 = (int *)*param_2;
      uVar27 = 0;
      lVar25 = 1;
      uStack_138 = param_2[10];
      iStack_144 = param_2[3];
      uVar26 = (ulonglong)(uint)param_2[2] + 1;
      iStack_130 = param_2[4];
      piVar10 = (int *)*param_2;
      iVar20 = param_2[7];
      iVar11 = param_2[8];
      iVar24 = param_2[5];
      iVar12 = param_2[6];
      iVar13 = param_2[1];
      do {
        uVar16 = uStack_138;
        puVar14 = *(ulonglong **)((int)param_1 + 0x54);
        if (piVar10 == (int *)0x0) {
          uVar30 = 0;
          *(undefined4 *)((int)puVar14 + 0x14) = 3;
        }
        else {
          iVar33 = *piVar10;
          sVar7 = *(short *)((int)((*puVar14 >> (0x40 - (ulonglong)*(byte *)(piVar10 + 2) & 0x7f) &
                                   0xffffffff) << 1) + iVar33);
          uVar30 = (ulonglong)sVar7;
          if (sVar7 < 0) {
            fn_82C4E470(puVar14,(uint)*(byte *)(piVar10 + 2));
            do {
              uVar28 = *puVar14;
              fn_82C4E470(puVar14,1);
              sVar7 = *(short *)((int)(((uVar30 - ((longlong)uVar28 >> 0x3f)) + 0x8000 & 0xffffffff)
                                      << 1) + iVar33);
              uVar30 = (ulonglong)sVar7;
            } while (sVar7 < 0);
          }
          else {
            iVar33 = *(int *)(puVar14 + 1);
            iVar22 = (int)(uVar30 & 0xf);
            *puVar14 = *puVar14 << (uVar30 & 0xf);
            *(int *)(puVar14 + 1) = iVar33 - iVar22;
            if (iVar33 < iVar22) {
              do {
                pbVar18 = *(byte **)((int)puVar14 + 0xc);
                if (pbVar18 < (byte *)(*(int *)(puVar14 + 2) + -4)) {
                  bVar6 = *pbVar18;
                  bVar1 = pbVar18[1];
                  bVar2 = pbVar18[2];
                  bVar3 = pbVar18[3];
                  bVar4 = pbVar18[4];
                  bVar5 = pbVar18[5];
                  iVar33 = *(int *)(puVar14 + 1);
                  *(byte **)((int)puVar14 + 0xc) = pbVar18 + 6;
                  *(int *)(puVar14 + 1) = iVar33 + 0x30;
                  *puVar14 = ((((((ulonglong)bVar1 + (ulonglong)bVar6 * 0x100) * 0x100 +
                                (ulonglong)bVar2) * 0x100 + (ulonglong)bVar3) * 0x100 +
                              (ulonglong)bVar4) * 0x100 + (ulonglong)bVar5 <<
                             ((longlong)-iVar33 & 0x7fU)) + *puVar14;
                  goto LAB_82cb23ec;
                }
                iVar33 = fn_82C4E3B0(puVar14);
              } while (iVar33 == 1);
              uVar30 = (ulonglong)((int)sVar7 >> 4);
            }
            else {
LAB_82cb23ec:
              uVar30 = (ulonglong)((int)sVar7 >> 4);
            }
          }
        }
        plVar15 = *(longlong **)((int)param_1 + 0x54);
        uVar30 = uVar30 & 0xff;
        if (*(int *)((int)plVar15 + 0x14) != 0) {
          return 1;
        }
        iVar33 = (int)uVar30;
        if (iVar13 < iVar33) {
          return 1;
        }
        if (iVar33 == iVar13) {
          lVar21 = *plVar15;
          uVar17 = *(uint *)(plVar15 + 1);
          *plVar15 = lVar21 << 1;
          *(int *)(plVar15 + 1) = (int)((ulonglong)uVar17 - 1);
          if ((longlong)((ulonglong)uVar17 - 1) < 0) {
            fn_82C4E5E8();
          }
          if (lVar21 < 0) {
            puVar14 = *(ulonglong **)((int)param_1 + 0x54);
            if (*(int *)((int)puVar14 + 0x14) != 0) {
              return 1;
            }
            if (piVar10 == (int *)0x0) {
              uVar30 = 0;
              *(undefined4 *)((int)puVar14 + 0x14) = 3;
            }
            else {
              iVar33 = *piVar10;
              sVar7 = *(short *)((int)((*puVar14 >>
                                        (0x40 - (ulonglong)*(byte *)(piVar10 + 2) & 0x7f) &
                                       0xffffffff) << 1) + iVar33);
              uVar30 = (ulonglong)sVar7;
              if (sVar7 < 0) {
                fn_82C4E470(puVar14,(uint)*(byte *)(piVar10 + 2));
                do {
                  uVar28 = *puVar14;
                  fn_82C4E470(puVar14,1);
                  sVar7 = *(short *)((int)(((uVar30 - ((longlong)uVar28 >> 0x3f)) + 0x8000 &
                                           0xffffffff) << 1) + iVar33);
                  uVar30 = (ulonglong)sVar7;
                } while (sVar7 < 0);
              }
              else {
                iVar33 = *(int *)(puVar14 + 1);
                iVar22 = (int)(uVar30 & 0xf);
                *puVar14 = *puVar14 << (uVar30 & 0xf);
                *(int *)(puVar14 + 1) = iVar33 - iVar22;
                if (iVar33 < iVar22) {
                  do {
                    pbVar18 = *(byte **)((int)puVar14 + 0xc);
                    if (pbVar18 < (byte *)(*(int *)(puVar14 + 2) + -4)) {
                      bVar6 = *pbVar18;
                      bVar1 = pbVar18[1];
                      bVar2 = pbVar18[2];
                      bVar3 = pbVar18[3];
                      bVar4 = pbVar18[4];
                      bVar5 = pbVar18[5];
                      iVar33 = *(int *)(puVar14 + 1);
                      *(byte **)((int)puVar14 + 0xc) = pbVar18 + 6;
                      *(int *)(puVar14 + 1) = iVar33 + 0x30;
                      *puVar14 = ((((((ulonglong)bVar6 * 0x100 + (ulonglong)bVar1) * 0x100 +
                                    (ulonglong)bVar2) * 0x100 + (ulonglong)bVar3) * 0x100 +
                                  (ulonglong)bVar4) * 0x100 + (ulonglong)bVar5 <<
                                 ((longlong)-iVar33 & 0x7fU)) + *puVar14;
                      goto LAB_82cb25e0;
                    }
                    iVar33 = fn_82C4E3B0(puVar14);
                  } while (iVar33 == 1);
                  uVar30 = (ulonglong)((int)sVar7 >> 4);
                }
                else {
LAB_82cb25e0:
                  uVar30 = (ulonglong)((int)sVar7 >> 4);
                }
              }
            }
            plVar15 = *(longlong **)((int)param_1 + 0x54);
            uVar30 = uVar30 & 0xff;
            if (*(int *)((int)plVar15 + 0x14) != 0) {
              return 1;
            }
            iVar33 = (int)uVar30;
            if (iVar33 == iVar13) {
              return 1;
            }
            if (uVar16 <= uVar30) {
              return 1;
            }
            uVar28 = (ulonglong)*(byte *)(iVar33 + iVar11);
            iVar22 = iStack_144;
            if ((uVar26 & 0xffffffff) <= uVar30) {
              uVar27 = 1;
              iVar22 = iStack_130;
            }
            uVar16 = *(uint *)(plVar15 + 1);
            iVar33 = (int)*(char *)((uint)*(byte *)(iVar33 + iVar11) + iVar22) +
                     (int)*(char *)(iVar33 + iVar20);
            lVar21 = *plVar15;
            *(int *)(plVar15 + 1) = (int)((ulonglong)uVar16 - 1);
            *plVar15 = lVar21 << 1;
            if ((longlong)((ulonglong)uVar16 - 1) < 0) {
              fn_82C4E5E8();
            }
            if (lVar21 < 0) {
              iVar33 = -iVar33;
            }
          }
          else {
            plVar15 = *(longlong **)((int)param_1 + 0x54);
            lVar21 = *plVar15;
            uVar17 = *(uint *)(plVar15 + 1);
            *plVar15 = lVar21 << 1;
            *(int *)(plVar15 + 1) = (int)((ulonglong)uVar17 - 1);
            if ((longlong)((ulonglong)uVar17 - 1) < 0) {
              fn_82C4E5E8();
            }
            if (lVar21 < 0) {
              puVar14 = *(ulonglong **)((int)param_1 + 0x54);
              if (*(int *)((int)puVar14 + 0x14) != 0) {
                return 1;
              }
              if (piVar10 == (int *)0x0) {
                uVar30 = 0;
                *(undefined4 *)((int)puVar14 + 0x14) = 3;
              }
              else {
                iVar33 = *piVar10;
                sVar7 = *(short *)((int)((*puVar14 >>
                                          (0x40 - (ulonglong)*(byte *)(piVar10 + 2) & 0x7f) &
                                         0xffffffff) << 1) + iVar33);
                uVar30 = (ulonglong)sVar7;
                if (sVar7 < 0) {
                  fn_82C4E470(puVar14,(uint)*(byte *)(piVar10 + 2));
                  do {
                    uVar28 = *puVar14;
                    fn_82C4E470(puVar14,1);
                    sVar7 = *(short *)((int)(((uVar30 - ((longlong)uVar28 >> 0x3f)) + 0x8000 &
                                             0xffffffff) << 1) + iVar33);
                    uVar30 = (ulonglong)sVar7;
                  } while (sVar7 < 0);
                }
                else {
                  iVar33 = *(int *)(puVar14 + 1);
                  iVar22 = (int)(uVar30 & 0xf);
                  *puVar14 = *puVar14 << (uVar30 & 0xf);
                  *(int *)(puVar14 + 1) = iVar33 - iVar22;
                  if (iVar33 < iVar22) {
                    do {
                      pbVar18 = *(byte **)((int)puVar14 + 0xc);
                      if (pbVar18 < (byte *)(*(int *)(puVar14 + 2) + -4)) {
                        bVar6 = *pbVar18;
                        bVar1 = pbVar18[1];
                        bVar2 = pbVar18[2];
                        bVar3 = pbVar18[3];
                        bVar4 = pbVar18[4];
                        bVar5 = pbVar18[5];
                        iVar33 = *(int *)(puVar14 + 1);
                        *(byte **)((int)puVar14 + 0xc) = pbVar18 + 6;
                        *(int *)(puVar14 + 1) = iVar33 + 0x30;
                        *puVar14 = ((((((ulonglong)bVar6 * 0x100 + (ulonglong)bVar1) * 0x100 +
                                      (ulonglong)bVar2) * 0x100 + (ulonglong)bVar3) * 0x100 +
                                    (ulonglong)bVar4) * 0x100 + (ulonglong)bVar5 <<
                                   ((longlong)-iVar33 & 0x7fU)) + *puVar14;
                        goto LAB_82cb27e4;
                      }
                      iVar33 = fn_82C4E3B0(puVar14);
                    } while (iVar33 == 1);
                    uVar30 = (ulonglong)((int)sVar7 >> 4);
                  }
                  else {
LAB_82cb27e4:
                    uVar30 = (ulonglong)((int)sVar7 >> 4);
                  }
                }
              }
              plVar15 = *(longlong **)((int)param_1 + 0x54);
              uVar30 = uVar30 & 0xff;
              if (*(int *)((int)plVar15 + 0x14) != 0) {
                return 1;
              }
              iVar22 = (int)uVar30;
              if (iVar22 == iVar13) {
                return 1;
              }
              if (uVar16 <= uVar30) {
                return 1;
              }
              cVar29 = *(char *)(iVar22 + iVar20);
              iVar33 = (int)cVar29;
              if (uVar30 < (uVar26 & 0xffffffff)) {
                bVar6 = *(byte *)(cVar29 + iVar24);
              }
              else {
                bVar6 = *(byte *)(cVar29 + iVar12);
                uVar27 = 1;
              }
              uVar16 = *(uint *)(plVar15 + 1);
              uVar28 = (ulonglong)bVar6 + (ulonglong)*(uint *)((int)param_1 + 0x790) +
                       (ulonglong)*(byte *)(iVar22 + iVar11);
              lVar21 = *plVar15;
              *(int *)(plVar15 + 1) = (int)((ulonglong)uVar16 - 1);
              *plVar15 = lVar21 << 1;
              if ((longlong)((ulonglong)uVar16 - 1) < 0) {
                fn_82C4E5E8();
              }
              if (lVar21 < 0) {
                iVar33 = -(int)cVar29;
              }
            }
            else {
              puVar14 = *(ulonglong **)((int)param_1 + 0x54);
              uVar16 = *(uint *)(puVar14 + 1);
              uVar27 = *puVar14 >> 0x3f;
              *puVar14 = *puVar14 << 1;
              *(int *)(puVar14 + 1) = (int)((ulonglong)uVar16 - 1);
              if ((longlong)((ulonglong)uVar16 - 1) < 0) {
                fn_82C4E5E8();
              }
              if (*(int *)((int)param_1 + 0x3cb0) < 4) {
                puVar14 = *(ulonglong **)((int)param_1 + 0x54);
                uVar31 = 6;
                lVar21 = 0;
                uVar30 = (ulonglong)*(uint *)(puVar14 + 1);
                uVar28 = uVar30 + 0x10;
                if ((uVar28 & 0xffffffff) < 6) {
                  do {
                    if ((uVar28 & 0xffffffff) == 0) break;
                    uVar31 = uVar31 - uVar28;
                    *(int *)(puVar14 + 1) = (int)(uVar30 - uVar28);
                    lVar21 = (ulonglong)
                             (uint)((int)(*puVar14 >> (0x40 - uVar28 & 0x7f)) <<
                                   ((uint)uVar31 & 0x3f)) + lVar21;
                    *puVar14 = *puVar14 << (uVar28 & 0x7f);
                    if ((longlong)(uVar30 - uVar28) < 0) {
                      fn_82C4E5E8(puVar14);
                    }
                    uVar30 = (ulonglong)*(uint *)(puVar14 + 1);
                    uVar28 = uVar30 + 0x10;
                  } while ((uVar28 & 0xffffffff) < (uVar31 & 0xffffffff));
                }
                *(int *)(puVar14 + 1) = (int)(uVar30 - uVar31);
                uVar28 = (*puVar14 >> (0x40 - uVar31 & 0x7f) & 0xffffffff) + lVar21;
                *puVar14 = *puVar14 << (uVar31 & 0x7f);
                if ((longlong)(uVar30 - uVar31) < 0) {
                  fn_82C4E5E8(puVar14);
                }
                puVar14 = *(ulonglong **)((int)param_1 + 0x54);
                uVar32 = 8;
                iVar33 = 0;
                cVar29 = '\0';
                uVar30 = (ulonglong)*(uint *)(puVar14 + 1);
                uVar31 = uVar30 + 0x10;
                if ((uVar31 & 0xffffffff) < 8) {
                  do {
                    cVar29 = (char)iVar33;
                    if ((uVar31 & 0xffffffff) == 0) break;
                    uVar32 = uVar32 - uVar31;
                    *(int *)(puVar14 + 1) = (int)(uVar30 - uVar31);
                    iVar33 = ((int)(*puVar14 >> (0x40 - uVar31 & 0x7f)) << ((uint)uVar32 & 0x3f)) +
                             iVar33;
                    cVar29 = (char)iVar33;
                    *puVar14 = *puVar14 << (uVar31 & 0x7f);
                    if ((longlong)(uVar30 - uVar31) < 0) {
                      fn_82C4E5E8(puVar14);
                    }
                    uVar30 = (ulonglong)*(uint *)(puVar14 + 1);
                    uVar31 = uVar30 + 0x10;
                  } while ((uVar31 & 0xffffffff) < (uVar32 & 0xffffffff));
                }
                uVar31 = *puVar14;
                *(int *)(puVar14 + 1) = (int)(uVar30 - uVar32);
                *puVar14 = uVar31 << (uVar32 & 0x7f);
                if ((longlong)(uVar30 - uVar32) < 0) {
                  fn_82C4E5E8(puVar14);
                }
                iVar33 = (int)(char)((char)(uVar31 >> (0x40 - uVar32 & 0x7f)) + cVar29);
              }
              else {
                if (*(int *)((int)param_1 + 0x79c) != 0) {
                  fn_82CAF880(param_1);
                  *(undefined4 *)((int)param_1 + 0x79c) = 0;
                }
                puVar14 = *(ulonglong **)((int)param_1 + 0x54);
                lVar21 = 0;
                uVar31 = (ulonglong)*(uint *)((int)param_1 + 0x7a4);
                uVar30 = (ulonglong)*(uint *)(puVar14 + 1);
                uVar28 = uVar30 + 0x10;
                if (uVar31 < 0x21) {
                  if (uVar31 == 0) {
                    uVar28 = 0;
                  }
                  else {
                    if ((uVar28 & 0xffffffff) < uVar31) {
                      do {
                        if ((uVar28 & 0xffffffff) == 0) break;
                        uVar31 = uVar31 - uVar28;
                        *(int *)(puVar14 + 1) = (int)(uVar30 - uVar28);
                        lVar21 = (ulonglong)
                                 (uint)((int)(*puVar14 >> (0x40 - uVar28 & 0x7f)) <<
                                       ((uint)uVar31 & 0x3f)) + lVar21;
                        *puVar14 = *puVar14 << (uVar28 & 0x7f);
                        if ((longlong)(uVar30 - uVar28) < 0) {
                          fn_82C4E5E8(puVar14);
                        }
                        uVar30 = (ulonglong)*(uint *)(puVar14 + 1);
                        uVar28 = uVar30 + 0x10;
                      } while ((uVar28 & 0xffffffff) < (uVar31 & 0xffffffff));
                    }
                    *(int *)(puVar14 + 1) = (int)(uVar30 - uVar31);
                    uVar28 = (*puVar14 >> (0x40 - uVar31 & 0x7f) & 0xffffffff) + lVar21;
                    *puVar14 = *puVar14 << (uVar31 & 0x7f);
                    if ((longlong)(uVar30 - uVar31) < 0) {
                      fn_82C4E5E8(puVar14);
                    }
                  }
                }
                else {
                  uVar28 = 0;
                }
                plVar15 = *(longlong **)((int)param_1 + 0x54);
                lVar21 = *plVar15;
                uVar16 = *(uint *)(plVar15 + 1);
                *plVar15 = lVar21 << 1;
                *(int *)(plVar15 + 1) = (int)((ulonglong)uVar16 - 1);
                if ((longlong)((ulonglong)uVar16 - 1) < 0) {
                  fn_82C4E5E8();
                }
                puVar14 = *(ulonglong **)((int)param_1 + 0x54);
                uVar32 = (ulonglong)*(uint *)((int)param_1 + 0x7a0);
                iVar33 = 0;
                uVar30 = (ulonglong)*(uint *)(puVar14 + 1);
                uVar31 = uVar30 + 0x10;
                if (lVar21 < 0) {
                  if (uVar32 < 0x21) {
                    if (uVar32 == 0) {
                      iVar33 = 0;
                    }
                    else {
                      iVar22 = 0;
                      if ((uVar31 & 0xffffffff) < uVar32) {
                        do {
                          iVar33 = iVar22;
                          if ((uVar31 & 0xffffffff) == 0) break;
                          uVar32 = uVar32 - uVar31;
                          *(int *)(puVar14 + 1) = (int)(uVar30 - uVar31);
                          iVar33 = ((int)(*puVar14 >> (0x40 - uVar31 & 0x7f)) <<
                                   ((uint)uVar32 & 0x3f)) + iVar33;
                          *puVar14 = *puVar14 << (uVar31 & 0x7f);
                          if ((longlong)(uVar30 - uVar31) < 0) {
                            fn_82C4E5E8(puVar14);
                          }
                          uVar30 = (ulonglong)*(uint *)(puVar14 + 1);
                          uVar31 = uVar30 + 0x10;
                          iVar22 = iVar33;
                        } while ((uVar31 & 0xffffffff) < (uVar32 & 0xffffffff));
                      }
                      uVar31 = *puVar14;
                      *(int *)(puVar14 + 1) = (int)(uVar30 - uVar32);
                      *puVar14 = uVar31 << (uVar32 & 0x7f);
                      if ((longlong)(uVar30 - uVar32) < 0) {
                        fn_82C4E5E8(puVar14);
                      }
                      iVar33 = -((int)(uVar31 >> (0x40 - uVar32 & 0x7f)) + iVar33);
                    }
                  }
                  else {
                    iVar33 = 0;
                  }
                }
                else if (uVar32 < 0x21) {
                  if (uVar32 == 0) {
                    iVar33 = 0;
                  }
                  else {
                    iVar22 = 0;
                    if ((uVar31 & 0xffffffff) < uVar32) {
                      do {
                        iVar33 = iVar22;
                        if ((uVar31 & 0xffffffff) == 0) break;
                        uVar32 = uVar32 - uVar31;
                        *(int *)(puVar14 + 1) = (int)(uVar30 - uVar31);
                        iVar33 = ((int)(*puVar14 >> (0x40 - uVar31 & 0x7f)) << ((uint)uVar32 & 0x3f)
                                 ) + iVar33;
                        *puVar14 = *puVar14 << (uVar31 & 0x7f);
                        if ((longlong)(uVar30 - uVar31) < 0) {
                          fn_82C4E5E8(puVar14);
                        }
                        uVar30 = (ulonglong)*(uint *)(puVar14 + 1);
                        uVar31 = uVar30 + 0x10;
                        iVar22 = iVar33;
                      } while ((uVar31 & 0xffffffff) < (uVar32 & 0xffffffff));
                    }
                    *(int *)(puVar14 + 1) = (int)(uVar30 - uVar32);
                    iVar33 = (int)(*puVar14 >> (0x40 - uVar32 & 0x7f)) + iVar33;
                    *puVar14 = *puVar14 << (uVar32 & 0x7f);
                    if ((longlong)(uVar30 - uVar32) < 0) {
                      fn_82C4E5E8(puVar14);
                    }
                  }
                }
                else {
                  iVar33 = 0;
                }
              }
            }
          }
        }
        else {
          if (uVar16 <= uVar30) {
            return 1;
          }
          lVar21 = *plVar15;
          uVar16 = *(uint *)(plVar15 + 1);
          uVar28 = (ulonglong)*(byte *)(iVar33 + iVar11);
          uVar27 = -((ulonglong)(uVar30 < uVar26) - 1);
          *plVar15 = lVar21 << 1;
          *(int *)(plVar15 + 1) = (int)((ulonglong)uVar16 - 1);
          if ((longlong)((ulonglong)uVar16 - 1) < 0) {
            fn_82C4E5E8();
          }
          if (lVar21 < 0) {
            iVar33 = -(int)*(char *)(iVar33 + iVar20);
          }
          else {
            iVar33 = (int)*(char *)(iVar33 + iVar20);
          }
        }
        if (*(int *)(*(int *)((int)param_1 + 0x54) + 0x14) != 0) {
          return 1;
        }
        uVar28 = uVar28 + lVar25;
        if (0x3f < (uVar28 & 0xffffffff)) {
          return 1;
        }
        if (iVar33 == 0) {
          return 1;
        }
        lVar25 = uVar28 + 1;
        iVar22 = (int)sStack_150;
        bVar6 = *(byte *)((int)uVar28 + iStack_14c);
        sStack_150 = sStack_150 + 1;
        auStack_120[iVar22] = (ushort)bVar6;
        psVar8[bVar6] = (short)iVar33;
      } while ((int)uVar27 == 0);
    }
    if (iStack00000034 != 0) {
      if (iStack0000003c == 0) {
        iVar20 = *(int *)((int)param_1 + 0x780);
      }
      else {
        iVar20 = *(int *)((int)param_1 + 0x784);
      }
      psVar23 = (short *)(iVar20 * 2 + iStack00000034);
      *psVar8 = *psVar8 + *psVar23;
      if (uStack00000044 != 0xffffffff) {
        iVar20 = 1;
        lVar25 = 7;
        do {
          psVar23 = psVar23 + 1;
          iVar11 = iVar20 << (uStack00000044 & 0x3f);
          if (psVar8[iVar11] == 0) {
            sVar7 = *psVar23;
            iVar24 = (int)sStack_150;
            sStack_150 = sStack_150 + 1;
            auStack_120[iVar24] = (ushort)iVar11;
            psVar8[(short)(ushort)iVar11] = sVar7;
          }
          else {
            psVar8[iVar11] = psVar8[iVar11] + *psVar23;
          }
          iVar20 = iVar20 + 1;
          lVar25 = lVar25 + -1;
        } while (lVar25 != 0);
      }
    }
    lVar25 = (longlong)sStack_150;
    *psStack0000004c = *psVar8;
    psStack0000004c[8] = *psVar8;
    psStack0000004c[1] = psVar8[1];
    psStack0000004c[9] = psVar8[8];
    psStack0000004c[2] = psVar8[2];
    psStack0000004c[10] = psVar8[0x10];
    psStack0000004c[3] = psVar8[3];
    psStack0000004c[0xb] = psVar8[0x18];
    psStack0000004c[4] = psVar8[4];
    psStack0000004c[0xc] = psVar8[0x20];
    psStack0000004c[5] = psVar8[5];
    psStack0000004c[0xd] = psVar8[0x28];
    psStack0000004c[6] = psVar8[6];
    psStack0000004c[0xe] = psVar8[0x30];
    psStack0000004c[7] = psVar8[7];
    psStack0000004c[0xf] = psVar8[0x38];
    *psVar8 = *psVar8 * (short)iStack_140;
    if (0 < sStack_150) {
      psVar23 = &sStack_122;
      do {
        psVar23 = psVar23 + 1;
        sVar7 = psVar8[*psVar23];
        psVar8[*psVar23] =
             ((short)uStack_13c * sVar7 + (sVar7 >> 0xf ^ (ushort)uStack_134)) - (sVar7 >> 0xf) &
             -(ushort)(sVar7 != 0);
        lVar25 = lVar25 + -1;
      } while (lVar25 != 0);
    }
    *(undefined4 *)((int)param_1 + 0x798) = 0xff;
    (**(code **)((int)param_1 + 0xc90))(in_stack_00000064,in_stack_00000064,in_stack_0000006c,0xff);
    iStack_148 = 0;
  }
  return iStack_148;
}
