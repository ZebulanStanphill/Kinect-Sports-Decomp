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
extern int memset();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

undefined8 fn_82CB34C0(void *param_1,int *param_2,int param_3,int param_4,undefined4 *param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  short sVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  ulonglong *puVar20;
  longlong *plVar21;
  uint uVar22;
  byte *pbVar23;
  int iVar24;
  ushort uVar25;
  int iVar26;
  longlong lVar27;
  int iVar28;
  longlong lVar29;
  ulonglong uVar30;
  uint uVar31;
  ulonglong uVar32;
  longlong lVar33;
  char cVar34;
  ulonglong uVar35;
  ushort uVar36;
  ulonglong uVar37;
  ulonglong uVar38;
  
  param_2 = (int *)*param_2;
  uVar8 = param_5[1];
  uVar9 = *param_5;
  iVar10 = *(int *)((int)param_1 + 0x6e4);
  uVar11 = param_2[10];
  iVar12 = param_2[3];
  iVar13 = param_2[4];
  uVar30 = 0;
  iVar14 = param_2[5];
  lVar29 = 0;
  iVar15 = param_2[6];
  uVar31 = 0;
  iVar16 = param_2[1];
  piVar17 = (int *)*param_2;
  iVar18 = param_2[7];
  iVar28 = param_2[2] + 1;
  iVar19 = param_2[8];
  memset(iVar10,0,0x80);
  memset(iVar10,0,0x80);
  if (param_4 != 0) {
    do {
      puVar20 = *(ulonglong **)((int)param_1 + 0x54);
      if (piVar17 == (int *)0x0) {
        uVar35 = 0;
        *(undefined4 *)((int)puVar20 + 0x14) = 3;
      }
      else {
        iVar26 = *piVar17;
        sVar7 = *(short *)((int)((*puVar20 >> (0x40 - (ulonglong)*(byte *)(piVar17 + 2) & 0x7f) &
                                 0xffffffff) << 1) + iVar26);
        uVar35 = (ulonglong)sVar7;
        if (sVar7 < 0) {
          fn_82C4E470(puVar20,(uint)*(byte *)(piVar17 + 2));
          do {
            uVar32 = *puVar20;
            fn_82C4E470(puVar20,1);
            sVar7 = *(short *)((int)(((uVar35 - ((longlong)uVar32 >> 0x3f)) + 0x8000 & 0xffffffff)
                                    << 1) + iVar26);
            uVar35 = (ulonglong)sVar7;
          } while (sVar7 < 0);
        }
        else {
          iVar26 = *(int *)(puVar20 + 1);
          iVar24 = (int)(uVar35 & 0xf);
          *puVar20 = *puVar20 << (uVar35 & 0xf);
          *(int *)(puVar20 + 1) = iVar26 - iVar24;
          if (iVar26 < iVar24) {
            do {
              pbVar23 = *(byte **)((int)puVar20 + 0xc);
              if (pbVar23 < (byte *)(*(int *)(puVar20 + 2) + -4)) {
                bVar6 = *pbVar23;
                bVar1 = pbVar23[1];
                bVar2 = pbVar23[2];
                bVar3 = pbVar23[3];
                bVar4 = pbVar23[4];
                bVar5 = pbVar23[5];
                iVar26 = *(int *)(puVar20 + 1);
                *(byte **)((int)puVar20 + 0xc) = pbVar23 + 6;
                *(int *)(puVar20 + 1) = iVar26 + 0x30;
                *puVar20 = ((((((ulonglong)bVar1 + (ulonglong)bVar6 * 0x100) * 0x100 +
                              (ulonglong)bVar2) * 0x100 + (ulonglong)bVar3) * 0x100 +
                            (ulonglong)bVar4) * 0x100 + (ulonglong)bVar5 <<
                           ((longlong)-iVar26 & 0x7fU)) + *puVar20;
                goto LAB_82cb40ac;
              }
              iVar26 = fn_82C4E3B0(puVar20);
            } while (iVar26 == 1);
            uVar35 = (ulonglong)((int)sVar7 >> 4);
          }
          else {
LAB_82cb40ac:
            uVar35 = (ulonglong)((int)sVar7 >> 4);
          }
        }
      }
      iVar26 = (int)uVar35;
      if (iVar26 == iVar16) {
        plVar21 = *(longlong **)((int)param_1 + 0x54);
        lVar27 = *plVar21;
        uVar31 = *(uint *)(plVar21 + 1);
        *plVar21 = lVar27 << 1;
        *(int *)(plVar21 + 1) = (int)((ulonglong)uVar31 - 1);
        if ((longlong)((ulonglong)uVar31 - 1) < 0) {
          fn_82C4E5E8();
        }
        if (lVar27 < 0) {
          puVar20 = *(ulonglong **)((int)param_1 + 0x54);
          if (piVar17 == (int *)0x0) {
            uVar35 = 0;
            *(undefined4 *)((int)puVar20 + 0x14) = 3;
          }
          else {
            iVar26 = *piVar17;
            sVar7 = *(short *)((int)((*puVar20 >> (0x40 - (ulonglong)*(byte *)(piVar17 + 2) & 0x7f)
                                     & 0xffffffff) << 1) + iVar26);
            uVar35 = (ulonglong)sVar7;
            if (sVar7 < 0) {
              fn_82C4E470(puVar20,(uint)*(byte *)(piVar17 + 2));
              do {
                uVar32 = *puVar20;
                fn_82C4E470(puVar20,1);
                sVar7 = *(short *)((int)(((uVar35 - ((longlong)uVar32 >> 0x3f)) + 0x8000 &
                                         0xffffffff) << 1) + iVar26);
                uVar35 = (ulonglong)sVar7;
              } while (sVar7 < 0);
            }
            else {
              iVar26 = *(int *)(puVar20 + 1);
              iVar24 = (int)(uVar35 & 0xf);
              *puVar20 = *puVar20 << (uVar35 & 0xf);
              *(int *)(puVar20 + 1) = iVar26 - iVar24;
              if (iVar26 < iVar24) {
                do {
                  pbVar23 = *(byte **)((int)puVar20 + 0xc);
                  if (pbVar23 < (byte *)(*(int *)(puVar20 + 2) + -4)) {
                    bVar6 = *pbVar23;
                    bVar1 = pbVar23[1];
                    bVar2 = pbVar23[2];
                    bVar3 = pbVar23[3];
                    bVar4 = pbVar23[4];
                    bVar5 = pbVar23[5];
                    iVar26 = *(int *)(puVar20 + 1);
                    *(byte **)((int)puVar20 + 0xc) = pbVar23 + 6;
                    *(int *)(puVar20 + 1) = iVar26 + 0x30;
                    *puVar20 = ((((((ulonglong)bVar6 * 0x100 + (ulonglong)bVar1) * 0x100 +
                                  (ulonglong)bVar2) * 0x100 + (ulonglong)bVar3) * 0x100 +
                                (ulonglong)bVar4) * 0x100 + (ulonglong)bVar5 <<
                               ((longlong)-iVar26 & 0x7fU)) + *puVar20;
                    goto LAB_82cb4274;
                  }
                  iVar26 = fn_82C4E3B0(puVar20);
                } while (iVar26 == 1);
                uVar35 = (ulonglong)((int)sVar7 >> 4);
              }
              else {
LAB_82cb4274:
                uVar35 = (ulonglong)((int)sVar7 >> 4);
              }
            }
          }
          iVar26 = (int)uVar35;
          if (iVar26 == iVar16) {
            return 1;
          }
          if ((ulonglong)uVar11 <= (uVar35 & 0xffffffff)) {
            return 1;
          }
          uVar32 = (ulonglong)*(byte *)(iVar26 + iVar19);
          iVar24 = iVar12;
          if (iVar28 <= iVar26) {
            uVar30 = 1;
            iVar24 = iVar13;
          }
          plVar21 = *(longlong **)((int)param_1 + 0x54);
          uVar35 = (longlong)*(char *)((uint)*(byte *)(iVar26 + iVar19) + iVar24) +
                   (longlong)*(char *)(iVar26 + iVar18);
          uVar31 = *(uint *)(plVar21 + 1);
          uVar25 = (ushort)((ulonglong)*plVar21 >> 0x30);
          *plVar21 = *plVar21 << 1;
          *(int *)(plVar21 + 1) = (int)((ulonglong)uVar31 - 1);
          uVar36 = uVar25 >> 0xf;
          if ((longlong)((ulonglong)uVar31 - 1) < 0) {
            fn_82C4E5E8();
            uVar36 = uVar25 >> 0xf;
          }
        }
        else {
          plVar21 = *(longlong **)((int)param_1 + 0x54);
          lVar27 = *plVar21;
          uVar31 = *(uint *)(plVar21 + 1);
          *plVar21 = lVar27 << 1;
          *(int *)(plVar21 + 1) = (int)((ulonglong)uVar31 - 1);
          if ((longlong)((ulonglong)uVar31 - 1) < 0) {
            fn_82C4E5E8();
          }
          if (lVar27 < 0) {
            puVar20 = *(ulonglong **)((int)param_1 + 0x54);
            if (piVar17 == (int *)0x0) {
              uVar35 = 0;
              *(undefined4 *)((int)puVar20 + 0x14) = 3;
            }
            else {
              iVar26 = *piVar17;
              sVar7 = *(short *)((int)((*puVar20 >>
                                        (0x40 - (ulonglong)*(byte *)(piVar17 + 2) & 0x7f) &
                                       0xffffffff) << 1) + iVar26);
              uVar35 = (ulonglong)sVar7;
              if (sVar7 < 0) {
                fn_82C4E470(puVar20,(uint)*(byte *)(piVar17 + 2));
                do {
                  uVar32 = *puVar20;
                  fn_82C4E470(puVar20,1);
                  sVar7 = *(short *)((int)(((uVar35 - ((longlong)uVar32 >> 0x3f)) + 0x8000 &
                                           0xffffffff) << 1) + iVar26);
                  uVar35 = (ulonglong)sVar7;
                } while (sVar7 < 0);
              }
              else {
                iVar26 = *(int *)(puVar20 + 1);
                iVar24 = (int)(uVar35 & 0xf);
                *puVar20 = *puVar20 << (uVar35 & 0xf);
                *(int *)(puVar20 + 1) = iVar26 - iVar24;
                if (iVar26 < iVar24) {
                  do {
                    pbVar23 = *(byte **)((int)puVar20 + 0xc);
                    if (pbVar23 < (byte *)(*(int *)(puVar20 + 2) + -4)) {
                      bVar6 = *pbVar23;
                      bVar1 = pbVar23[1];
                      bVar2 = pbVar23[2];
                      bVar3 = pbVar23[3];
                      bVar4 = pbVar23[4];
                      bVar5 = pbVar23[5];
                      iVar26 = *(int *)(puVar20 + 1);
                      *(byte **)((int)puVar20 + 0xc) = pbVar23 + 6;
                      *(int *)(puVar20 + 1) = iVar26 + 0x30;
                      *puVar20 = ((((((ulonglong)bVar1 + (ulonglong)bVar6 * 0x100) * 0x100 +
                                    (ulonglong)bVar2) * 0x100 + (ulonglong)bVar3) * 0x100 +
                                  (ulonglong)bVar4) * 0x100 + (ulonglong)bVar5 <<
                                 ((longlong)-iVar26 & 0x7fU)) + *puVar20;
                      goto LAB_82cb4454;
                    }
                    iVar26 = fn_82C4E3B0(puVar20);
                  } while (iVar26 == 1);
                  uVar35 = (ulonglong)((int)sVar7 >> 4);
                }
                else {
LAB_82cb4454:
                  uVar35 = (ulonglong)((int)sVar7 >> 4);
                }
              }
            }
            iVar26 = (int)uVar35;
            if (iVar26 == iVar16) {
              return 1;
            }
            if ((ulonglong)uVar11 <= (uVar35 & 0xffffffff)) {
              return 1;
            }
            uVar35 = (ulonglong)*(char *)(iVar26 + iVar18);
            iVar24 = iVar14;
            if (iVar28 <= iVar26) {
              uVar30 = 1;
              iVar24 = iVar15;
            }
            plVar21 = *(longlong **)((int)param_1 + 0x54);
            uVar32 = (ulonglong)*(byte *)(*(char *)(iVar26 + iVar18) + iVar24) +
                     (ulonglong)*(uint *)((int)param_1 + 0x790) +
                     (ulonglong)*(byte *)(iVar26 + iVar19);
            uVar31 = *(uint *)(plVar21 + 1);
            uVar25 = (ushort)((ulonglong)*plVar21 >> 0x30);
            *plVar21 = *plVar21 << 1;
            *(int *)(plVar21 + 1) = (int)((ulonglong)uVar31 - 1);
            uVar36 = uVar25 >> 0xf;
            if ((longlong)((ulonglong)uVar31 - 1) < 0) {
              fn_82C4E5E8();
              uVar36 = uVar25 >> 0xf;
            }
          }
          else {
            puVar20 = *(ulonglong **)((int)param_1 + 0x54);
            uVar31 = *(uint *)(puVar20 + 1);
            uVar30 = *puVar20 >> 0x3f;
            *puVar20 = *puVar20 << 1;
            *(int *)(puVar20 + 1) = (int)((ulonglong)uVar31 - 1);
            if ((longlong)((ulonglong)uVar31 - 1) < 0) {
              fn_82C4E5E8();
            }
            if (*(int *)((int)param_1 + 0x3cb0) < 4) {
              puVar20 = *(ulonglong **)((int)param_1 + 0x54);
              uVar37 = 6;
              lVar27 = 0;
              uVar35 = (ulonglong)*(uint *)(puVar20 + 1);
              uVar32 = uVar35 + 0x10;
              if ((uVar32 & 0xffffffff) < 6) {
                do {
                  if ((uVar32 & 0xffffffff) == 0) break;
                  uVar37 = uVar37 - uVar32;
                  *(int *)(puVar20 + 1) = (int)(uVar35 - uVar32);
                  lVar27 = (ulonglong)
                           (uint)((int)(*puVar20 >> (0x40 - uVar32 & 0x7f)) << ((uint)uVar37 & 0x3f)
                                 ) + lVar27;
                  *puVar20 = *puVar20 << (uVar32 & 0x7f);
                  if ((longlong)(uVar35 - uVar32) < 0) {
                    fn_82C4E5E8(puVar20);
                  }
                  uVar35 = (ulonglong)*(uint *)(puVar20 + 1);
                  uVar32 = uVar35 + 0x10;
                } while ((uVar32 & 0xffffffff) < (uVar37 & 0xffffffff));
              }
              *(int *)(puVar20 + 1) = (int)(uVar35 - uVar37);
              uVar32 = (*puVar20 >> (0x40 - uVar37 & 0x7f) & 0xffffffff) + lVar27;
              *puVar20 = *puVar20 << (uVar37 & 0x7f);
              if ((longlong)(uVar35 - uVar37) < 0) {
                fn_82C4E5E8(puVar20);
              }
              puVar20 = *(ulonglong **)((int)param_1 + 0x54);
              uVar38 = 8;
              iVar26 = 0;
              cVar34 = '\0';
              uVar35 = (ulonglong)*(uint *)(puVar20 + 1);
              uVar37 = uVar35 + 0x10;
              if ((uVar37 & 0xffffffff) < 8) {
                do {
                  cVar34 = (char)iVar26;
                  if ((uVar37 & 0xffffffff) == 0) break;
                  uVar38 = uVar38 - uVar37;
                  *(int *)(puVar20 + 1) = (int)(uVar35 - uVar37);
                  iVar26 = ((int)(*puVar20 >> (0x40 - uVar37 & 0x7f)) << ((uint)uVar38 & 0x3f)) +
                           iVar26;
                  cVar34 = (char)iVar26;
                  *puVar20 = *puVar20 << (uVar37 & 0x7f);
                  if ((longlong)(uVar35 - uVar37) < 0) {
                    fn_82C4E5E8(puVar20);
                  }
                  uVar35 = (ulonglong)*(uint *)(puVar20 + 1);
                  uVar37 = uVar35 + 0x10;
                } while ((uVar37 & 0xffffffff) < (uVar38 & 0xffffffff));
              }
              uVar37 = *puVar20;
              *(int *)(puVar20 + 1) = (int)(uVar35 - uVar38);
              *puVar20 = uVar37 << (uVar38 & 0x7f);
              if ((longlong)(uVar35 - uVar38) < 0) {
                fn_82C4E5E8(puVar20);
              }
              uVar35 = (ulonglong)(char)((char)(uVar37 >> (0x40 - uVar38 & 0x7f)) + cVar34);
            }
            else {
              if (*(int *)((int)param_1 + 0x79c) != 0) {
                fn_82CAF880(param_1);
                *(undefined4 *)((int)param_1 + 0x79c) = 0;
              }
              puVar20 = *(ulonglong **)((int)param_1 + 0x54);
              lVar27 = 0;
              uVar37 = (ulonglong)*(uint *)((int)param_1 + 0x7a4);
              uVar35 = (ulonglong)*(uint *)(puVar20 + 1);
              uVar32 = uVar35 + 0x10;
              if (uVar37 < 0x21) {
                if (uVar37 == 0) {
                  uVar32 = 0;
                }
                else {
                  if ((uVar32 & 0xffffffff) < uVar37) {
                    do {
                      if ((uVar32 & 0xffffffff) == 0) break;
                      uVar37 = uVar37 - uVar32;
                      *(int *)(puVar20 + 1) = (int)(uVar35 - uVar32);
                      lVar27 = (ulonglong)
                               (uint)((int)(*puVar20 >> (0x40 - uVar32 & 0x7f)) <<
                                     ((uint)uVar37 & 0x3f)) + lVar27;
                      *puVar20 = *puVar20 << (uVar32 & 0x7f);
                      if ((longlong)(uVar35 - uVar32) < 0) {
                        fn_82C4E5E8(puVar20);
                      }
                      uVar35 = (ulonglong)*(uint *)(puVar20 + 1);
                      uVar32 = uVar35 + 0x10;
                    } while ((uVar32 & 0xffffffff) < (uVar37 & 0xffffffff));
                  }
                  *(int *)(puVar20 + 1) = (int)(uVar35 - uVar37);
                  uVar32 = (*puVar20 >> (0x40 - uVar37 & 0x7f) & 0xffffffff) + lVar27;
                  *puVar20 = *puVar20 << (uVar37 & 0x7f);
                  if ((longlong)(uVar35 - uVar37) < 0) {
                    fn_82C4E5E8(puVar20);
                  }
                }
              }
              else {
                uVar32 = 0;
              }
              plVar21 = *(longlong **)((int)param_1 + 0x54);
              lVar27 = *plVar21;
              uVar31 = *(uint *)(plVar21 + 1);
              *plVar21 = lVar27 << 1;
              *(int *)(plVar21 + 1) = (int)((ulonglong)uVar31 - 1);
              if ((longlong)((ulonglong)uVar31 - 1) < 0) {
                fn_82C4E5E8();
              }
              puVar20 = *(ulonglong **)((int)param_1 + 0x54);
              uVar38 = (ulonglong)*(uint *)((int)param_1 + 0x7a0);
              lVar33 = 0;
              uVar37 = (ulonglong)*(uint *)(puVar20 + 1);
              uVar35 = uVar37 + 0x10;
              if (lVar27 < 0) {
                if (uVar38 < 0x21) {
                  if (uVar38 == 0) {
                    uVar35 = 0;
                  }
                  else {
                    if ((uVar35 & 0xffffffff) < uVar38) {
                      do {
                        if ((uVar35 & 0xffffffff) == 0) break;
                        uVar38 = uVar38 - uVar35;
                        *(int *)(puVar20 + 1) = (int)(uVar37 - uVar35);
                        lVar33 = (ulonglong)
                                 (uint)((int)(*puVar20 >> (0x40 - uVar35 & 0x7f)) <<
                                       ((uint)uVar38 & 0x3f)) + lVar33;
                        *puVar20 = *puVar20 << (uVar35 & 0x7f);
                        if ((longlong)(uVar37 - uVar35) < 0) {
                          fn_82C4E5E8(puVar20);
                        }
                        uVar37 = (ulonglong)*(uint *)(puVar20 + 1);
                        uVar35 = uVar37 + 0x10;
                      } while ((uVar35 & 0xffffffff) < (uVar38 & 0xffffffff));
                    }
                    uVar35 = *puVar20;
                    *(int *)(puVar20 + 1) = (int)(uVar37 - uVar38);
                    *puVar20 = uVar35 << (uVar38 & 0x7f);
                    if ((longlong)(uVar37 - uVar38) < 0) {
                      fn_82C4E5E8(puVar20);
                    }
                    uVar35 = -((uVar35 >> (0x40 - uVar38 & 0x7f) & 0xffffffff) + lVar33);
                  }
                }
                else {
                  uVar35 = 0;
                }
              }
              else if (uVar38 < 0x21) {
                if (uVar38 == 0) {
                  uVar35 = 0;
                }
                else {
                  if ((uVar35 & 0xffffffff) < uVar38) {
                    do {
                      if ((uVar35 & 0xffffffff) == 0) break;
                      uVar38 = uVar38 - uVar35;
                      *(int *)(puVar20 + 1) = (int)(uVar37 - uVar35);
                      lVar33 = (ulonglong)
                               (uint)((int)(*puVar20 >> (0x40 - uVar35 & 0x7f)) <<
                                     ((uint)uVar38 & 0x3f)) + lVar33;
                      *puVar20 = *puVar20 << (uVar35 & 0x7f);
                      if ((longlong)(uVar37 - uVar35) < 0) {
                        fn_82C4E5E8(puVar20);
                      }
                      uVar37 = (ulonglong)*(uint *)(puVar20 + 1);
                      uVar35 = uVar37 + 0x10;
                    } while ((uVar35 & 0xffffffff) < (uVar38 & 0xffffffff));
                  }
                  *(int *)(puVar20 + 1) = (int)(uVar37 - uVar38);
                  uVar35 = (*puVar20 >> (0x40 - uVar38 & 0x7f) & 0xffffffff) + lVar33;
                  *puVar20 = *puVar20 << (uVar38 & 0x7f);
                  if ((longlong)(uVar37 - uVar38) < 0) {
                    fn_82C4E5E8(puVar20);
                  }
                }
              }
              else {
                uVar35 = 0;
              }
            }
            uVar36 = (ushort)((uVar35 & 0xffffffff) >> 0x1f);
            if ((int)uVar35 < 0) {
              uVar35 = -uVar35;
            }
          }
        }
      }
      else {
        if ((ulonglong)uVar11 <= (uVar35 & 0xffffffff)) {
          return 1;
        }
        if (iVar28 <= iVar26) {
          uVar30 = 1;
        }
        plVar21 = *(longlong **)((int)param_1 + 0x54);
        uVar32 = (ulonglong)*(byte *)(iVar26 + iVar19);
        lVar27 = *plVar21;
        uVar31 = *(uint *)(plVar21 + 1);
        *plVar21 = lVar27 << 1;
        *(int *)(plVar21 + 1) = (int)((ulonglong)uVar31 - 1);
        if ((longlong)((ulonglong)uVar31 - 1) < 0) {
          fn_82C4E5E8();
        }
        uVar35 = (ulonglong)*(char *)(iVar26 + iVar18);
        uVar36 = (ushort)((ulonglong)lVar27 >> 0x3f);
      }
      uVar32 = uVar32 + lVar29;
      if (*(int *)(*(int *)((int)param_1 + 0x54) + 0x14) != 0) {
        return 1;
      }
      if (0x1f < (uVar32 & 0xffffffff)) {
        return 1;
      }
      lVar29 = uVar32 + 1;
      *(ushort *)((uint)*(byte *)((int)uVar32 + param_3) * 2 + iVar10) =
           ((short)uVar35 * (short)uVar9 + (short)uVar8 ^ ~(uVar36 - 1)) - ~(uVar36 - 1);
      if ((int)uVar30 != 0) {
        *(undefined4 *)((int)param_1 + 0x798) = 0;
        return 0;
      }
    } while( true );
  }
  do {
    puVar20 = *(ulonglong **)((int)param_1 + 0x54);
    if (piVar17 == (int *)0x0) {
      uVar35 = 0;
      *(undefined4 *)((int)puVar20 + 0x14) = 3;
    }
    else {
      iVar26 = *piVar17;
      sVar7 = *(short *)((int)((*puVar20 >> (0x40 - (ulonglong)*(byte *)(piVar17 + 2) & 0x7f) &
                               0xffffffff) << 1) + iVar26);
      uVar35 = (ulonglong)sVar7;
      if (sVar7 < 0) {
        fn_82C4E470(puVar20,(uint)*(byte *)(piVar17 + 2));
        do {
          uVar32 = *puVar20;
          fn_82C4E470(puVar20,1);
          sVar7 = *(short *)((int)(((uVar35 - ((longlong)uVar32 >> 0x3f)) + 0x8000 & 0xffffffff) <<
                                  1) + iVar26);
          uVar35 = (ulonglong)sVar7;
        } while (sVar7 < 0);
      }
      else {
        iVar26 = *(int *)(puVar20 + 1);
        iVar24 = (int)(uVar35 & 0xf);
        *puVar20 = *puVar20 << (uVar35 & 0xf);
        *(int *)(puVar20 + 1) = iVar26 - iVar24;
        if (iVar26 < iVar24) {
          do {
            pbVar23 = *(byte **)((int)puVar20 + 0xc);
            if (pbVar23 < (byte *)(*(int *)(puVar20 + 2) + -4)) {
              bVar6 = *pbVar23;
              bVar1 = pbVar23[1];
              bVar2 = pbVar23[2];
              bVar3 = pbVar23[3];
              bVar4 = pbVar23[4];
              bVar5 = pbVar23[5];
              iVar26 = *(int *)(puVar20 + 1);
              *(byte **)((int)puVar20 + 0xc) = pbVar23 + 6;
              *(int *)(puVar20 + 1) = iVar26 + 0x30;
              *puVar20 = ((((((ulonglong)bVar6 * 0x100 + (ulonglong)bVar1) * 0x100 +
                            (ulonglong)bVar2) * 0x100 + (ulonglong)bVar3) * 0x100 + (ulonglong)bVar4
                          ) * 0x100 + (ulonglong)bVar5 << ((longlong)-iVar26 & 0x7fU)) + *puVar20;
              goto LAB_82cb3670;
            }
            iVar26 = fn_82C4E3B0(puVar20);
          } while (iVar26 == 1);
          uVar35 = (ulonglong)((int)sVar7 >> 4);
        }
        else {
LAB_82cb3670:
          uVar35 = (ulonglong)((int)sVar7 >> 4);
        }
      }
    }
    iVar26 = (int)uVar35;
    if (iVar26 == iVar16) {
      plVar21 = *(longlong **)((int)param_1 + 0x54);
      lVar27 = *plVar21;
      uVar22 = *(uint *)(plVar21 + 1);
      *plVar21 = lVar27 << 1;
      *(int *)(plVar21 + 1) = (int)((ulonglong)uVar22 - 1);
      if ((longlong)((ulonglong)uVar22 - 1) < 0) {
        fn_82C4E5E8();
      }
      if (lVar27 < 0) {
        puVar20 = *(ulonglong **)((int)param_1 + 0x54);
        if (piVar17 == (int *)0x0) {
          uVar35 = 0;
          *(undefined4 *)((int)puVar20 + 0x14) = 3;
        }
        else {
          iVar26 = *piVar17;
          sVar7 = *(short *)((int)((*puVar20 >> (0x40 - (ulonglong)*(byte *)(piVar17 + 2) & 0x7f) &
                                   0xffffffff) << 1) + iVar26);
          uVar35 = (ulonglong)sVar7;
          if (sVar7 < 0) {
            fn_82C4E470(puVar20,(uint)*(byte *)(piVar17 + 2));
            do {
              uVar32 = *puVar20;
              fn_82C4E470(puVar20,1);
              sVar7 = *(short *)((int)(((uVar35 - ((longlong)uVar32 >> 0x3f)) + 0x8000 & 0xffffffff)
                                      << 1) + iVar26);
              uVar35 = (ulonglong)sVar7;
            } while (sVar7 < 0);
          }
          else {
            iVar26 = *(int *)(puVar20 + 1);
            iVar24 = (int)(uVar35 & 0xf);
            *puVar20 = *puVar20 << (uVar35 & 0xf);
            *(int *)(puVar20 + 1) = iVar26 - iVar24;
            if (iVar26 < iVar24) {
              do {
                pbVar23 = *(byte **)((int)puVar20 + 0xc);
                if (pbVar23 < (byte *)(*(int *)(puVar20 + 2) + -4)) {
                  bVar6 = *pbVar23;
                  bVar1 = pbVar23[1];
                  bVar2 = pbVar23[2];
                  bVar3 = pbVar23[3];
                  bVar4 = pbVar23[4];
                  bVar5 = pbVar23[5];
                  iVar26 = *(int *)(puVar20 + 1);
                  *(byte **)((int)puVar20 + 0xc) = pbVar23 + 6;
                  *(int *)(puVar20 + 1) = iVar26 + 0x30;
                  *puVar20 = ((((((ulonglong)bVar6 * 0x100 + (ulonglong)bVar1) * 0x100 +
                                (ulonglong)bVar2) * 0x100 + (ulonglong)bVar3) * 0x100 +
                              (ulonglong)bVar4) * 0x100 + (ulonglong)bVar5 <<
                             ((longlong)-iVar26 & 0x7fU)) + *puVar20;
                  goto LAB_82cb3834;
                }
                iVar26 = fn_82C4E3B0(puVar20);
              } while (iVar26 == 1);
              uVar35 = (ulonglong)((int)sVar7 >> 4);
            }
            else {
LAB_82cb3834:
              uVar35 = (ulonglong)((int)sVar7 >> 4);
            }
          }
        }
        iVar26 = (int)uVar35;
        if (iVar26 == iVar16) {
          return 1;
        }
        if ((ulonglong)uVar11 <= (uVar35 & 0xffffffff)) {
          return 1;
        }
        uVar32 = (ulonglong)*(byte *)(iVar26 + iVar19);
        iVar24 = iVar12;
        if (iVar28 <= iVar26) {
          uVar30 = 1;
          iVar24 = iVar13;
        }
        plVar21 = *(longlong **)((int)param_1 + 0x54);
        uVar35 = (longlong)*(char *)((uint)*(byte *)(iVar26 + iVar19) + iVar24) +
                 (longlong)*(char *)(iVar26 + iVar18);
        uVar22 = *(uint *)(plVar21 + 1);
        uVar36 = (ushort)((ulonglong)*plVar21 >> 0x3f);
        *plVar21 = *plVar21 << 1;
        *(int *)(plVar21 + 1) = (int)((ulonglong)uVar22 - 1);
        if ((longlong)((ulonglong)uVar22 - 1) < 0) {
          fn_82C4E5E8();
        }
      }
      else {
        plVar21 = *(longlong **)((int)param_1 + 0x54);
        lVar27 = *plVar21;
        uVar22 = *(uint *)(plVar21 + 1);
        *plVar21 = lVar27 << 1;
        *(int *)(plVar21 + 1) = (int)((ulonglong)uVar22 - 1);
        if ((longlong)((ulonglong)uVar22 - 1) < 0) {
          fn_82C4E5E8();
        }
        if (lVar27 < 0) {
          puVar20 = *(ulonglong **)((int)param_1 + 0x54);
          if (piVar17 == (int *)0x0) {
            uVar35 = 0;
            *(undefined4 *)((int)puVar20 + 0x14) = 3;
          }
          else {
            iVar26 = *piVar17;
            sVar7 = *(short *)((int)((*puVar20 >> (0x40 - (ulonglong)*(byte *)(piVar17 + 2) & 0x7f)
                                     & 0xffffffff) << 1) + iVar26);
            uVar35 = (ulonglong)sVar7;
            if (sVar7 < 0) {
              fn_82C4E470(puVar20,(uint)*(byte *)(piVar17 + 2));
              do {
                uVar32 = *puVar20;
                fn_82C4E470(puVar20,1);
                sVar7 = *(short *)((int)(((uVar35 - ((longlong)uVar32 >> 0x3f)) + 0x8000 &
                                         0xffffffff) << 1) + iVar26);
                uVar35 = (ulonglong)sVar7;
              } while (sVar7 < 0);
            }
            else {
              iVar26 = *(int *)(puVar20 + 1);
              iVar24 = (int)(uVar35 & 0xf);
              *puVar20 = *puVar20 << (uVar35 & 0xf);
              *(int *)(puVar20 + 1) = iVar26 - iVar24;
              if (iVar26 < iVar24) {
                do {
                  pbVar23 = *(byte **)((int)puVar20 + 0xc);
                  if (pbVar23 < (byte *)(*(int *)(puVar20 + 2) + -4)) {
                    bVar6 = *pbVar23;
                    bVar1 = pbVar23[1];
                    bVar2 = pbVar23[2];
                    bVar3 = pbVar23[3];
                    bVar4 = pbVar23[4];
                    bVar5 = pbVar23[5];
                    iVar26 = *(int *)(puVar20 + 1);
                    *(byte **)((int)puVar20 + 0xc) = pbVar23 + 6;
                    *(int *)(puVar20 + 1) = iVar26 + 0x30;
                    *puVar20 = ((((((ulonglong)bVar6 * 0x100 + (ulonglong)bVar1) * 0x100 +
                                  (ulonglong)bVar2) * 0x100 + (ulonglong)bVar3) * 0x100 +
                                (ulonglong)bVar4) * 0x100 + (ulonglong)bVar5 <<
                               ((longlong)-iVar26 & 0x7fU)) + *puVar20;
                    goto LAB_82cb3a10;
                  }
                  iVar26 = fn_82C4E3B0(puVar20);
                } while (iVar26 == 1);
                uVar35 = (ulonglong)((int)sVar7 >> 4);
              }
              else {
LAB_82cb3a10:
                uVar35 = (ulonglong)((int)sVar7 >> 4);
              }
            }
          }
          iVar26 = (int)uVar35;
          if ((iVar26 == iVar16) || ((ulonglong)uVar11 <= (uVar35 & 0xffffffff))) {
            return 1;
          }
          uVar35 = (ulonglong)*(char *)(iVar26 + iVar18);
          iVar24 = iVar14;
          if (iVar28 <= iVar26) {
            uVar30 = 1;
            iVar24 = iVar15;
          }
          plVar21 = *(longlong **)((int)param_1 + 0x54);
          uVar32 = (ulonglong)*(byte *)(*(char *)(iVar26 + iVar18) + iVar24) +
                   (ulonglong)*(uint *)((int)param_1 + 0x790) +
                   (ulonglong)*(byte *)(iVar26 + iVar19);
          uVar22 = *(uint *)(plVar21 + 1);
          uVar36 = (ushort)((ulonglong)*plVar21 >> 0x3f);
          *plVar21 = *plVar21 << 1;
          *(int *)(plVar21 + 1) = (int)((ulonglong)uVar22 - 1);
          if ((longlong)((ulonglong)uVar22 - 1) < 0) {
            fn_82C4E5E8();
          }
        }
        else {
          puVar20 = *(ulonglong **)((int)param_1 + 0x54);
          uVar22 = *(uint *)(puVar20 + 1);
          uVar30 = *puVar20 >> 0x3f;
          *puVar20 = *puVar20 << 1;
          *(int *)(puVar20 + 1) = (int)((ulonglong)uVar22 - 1);
          if ((longlong)((ulonglong)uVar22 - 1) < 0) {
            fn_82C4E5E8();
          }
          if (*(int *)((int)param_1 + 0x3cb0) < 4) {
            puVar20 = *(ulonglong **)((int)param_1 + 0x54);
            uVar37 = 6;
            lVar27 = 0;
            uVar35 = (ulonglong)*(uint *)(puVar20 + 1);
            uVar32 = uVar35 + 0x10;
            if ((uVar32 & 0xffffffff) < 6) {
              do {
                if ((uVar32 & 0xffffffff) == 0) break;
                uVar37 = uVar37 - uVar32;
                *(int *)(puVar20 + 1) = (int)(uVar35 - uVar32);
                lVar27 = (ulonglong)
                         (uint)((int)(*puVar20 >> (0x40 - uVar32 & 0x7f)) << ((uint)uVar37 & 0x3f))
                         + lVar27;
                *puVar20 = *puVar20 << (uVar32 & 0x7f);
                if ((longlong)(uVar35 - uVar32) < 0) {
                  fn_82C4E5E8(puVar20);
                }
                uVar35 = (ulonglong)*(uint *)(puVar20 + 1);
                uVar32 = uVar35 + 0x10;
              } while ((uVar32 & 0xffffffff) < (uVar37 & 0xffffffff));
            }
            *(int *)(puVar20 + 1) = (int)(uVar35 - uVar37);
            uVar32 = (*puVar20 >> (0x40 - uVar37 & 0x7f) & 0xffffffff) + lVar27;
            *puVar20 = *puVar20 << (uVar37 & 0x7f);
            if ((longlong)(uVar35 - uVar37) < 0) {
              fn_82C4E5E8(puVar20);
            }
            puVar20 = *(ulonglong **)((int)param_1 + 0x54);
            uVar38 = 8;
            iVar26 = 0;
            cVar34 = '\0';
            uVar35 = (ulonglong)*(uint *)(puVar20 + 1);
            uVar37 = uVar35 + 0x10;
            if ((uVar37 & 0xffffffff) < 8) {
              do {
                cVar34 = (char)iVar26;
                if ((uVar37 & 0xffffffff) == 0) break;
                uVar38 = uVar38 - uVar37;
                *(int *)(puVar20 + 1) = (int)(uVar35 - uVar37);
                iVar26 = ((int)(*puVar20 >> (0x40 - uVar37 & 0x7f)) << ((uint)uVar38 & 0x3f)) +
                         iVar26;
                cVar34 = (char)iVar26;
                *puVar20 = *puVar20 << (uVar37 & 0x7f);
                if ((longlong)(uVar35 - uVar37) < 0) {
                  fn_82C4E5E8(puVar20);
                }
                uVar35 = (ulonglong)*(uint *)(puVar20 + 1);
                uVar37 = uVar35 + 0x10;
              } while ((uVar37 & 0xffffffff) < (uVar38 & 0xffffffff));
            }
            uVar37 = *puVar20;
            *(int *)(puVar20 + 1) = (int)(uVar35 - uVar38);
            *puVar20 = uVar37 << (uVar38 & 0x7f);
            if ((longlong)(uVar35 - uVar38) < 0) {
              fn_82C4E5E8(puVar20);
            }
            uVar35 = (ulonglong)(char)((char)(uVar37 >> (0x40 - uVar38 & 0x7f)) + cVar34);
          }
          else {
            if (*(int *)((int)param_1 + 0x79c) != 0) {
              fn_82CAF880(param_1);
              *(undefined4 *)((int)param_1 + 0x79c) = 0;
            }
            puVar20 = *(ulonglong **)((int)param_1 + 0x54);
            lVar27 = 0;
            uVar37 = (ulonglong)*(uint *)((int)param_1 + 0x7a4);
            uVar35 = (ulonglong)*(uint *)(puVar20 + 1);
            uVar32 = uVar35 + 0x10;
            if (uVar37 < 0x21) {
              if (uVar37 == 0) {
                uVar32 = 0;
              }
              else {
                if ((uVar32 & 0xffffffff) < uVar37) {
                  do {
                    if ((uVar32 & 0xffffffff) == 0) break;
                    uVar37 = uVar37 - uVar32;
                    *(int *)(puVar20 + 1) = (int)(uVar35 - uVar32);
                    lVar27 = (ulonglong)
                             (uint)((int)(*puVar20 >> (0x40 - uVar32 & 0x7f)) <<
                                   ((uint)uVar37 & 0x3f)) + lVar27;
                    *puVar20 = *puVar20 << (uVar32 & 0x7f);
                    if ((longlong)(uVar35 - uVar32) < 0) {
                      fn_82C4E5E8(puVar20);
                    }
                    uVar35 = (ulonglong)*(uint *)(puVar20 + 1);
                    uVar32 = uVar35 + 0x10;
                  } while ((uVar32 & 0xffffffff) < (uVar37 & 0xffffffff));
                }
                *(int *)(puVar20 + 1) = (int)(uVar35 - uVar37);
                uVar32 = (*puVar20 >> (0x40 - uVar37 & 0x7f) & 0xffffffff) + lVar27;
                *puVar20 = *puVar20 << (uVar37 & 0x7f);
                if ((longlong)(uVar35 - uVar37) < 0) {
                  fn_82C4E5E8(puVar20);
                }
              }
            }
            else {
              uVar32 = 0;
            }
            plVar21 = *(longlong **)((int)param_1 + 0x54);
            lVar27 = *plVar21;
            uVar22 = *(uint *)(plVar21 + 1);
            *plVar21 = lVar27 << 1;
            *(int *)(plVar21 + 1) = (int)((ulonglong)uVar22 - 1);
            if ((longlong)((ulonglong)uVar22 - 1) < 0) {
              fn_82C4E5E8();
            }
            puVar20 = *(ulonglong **)((int)param_1 + 0x54);
            uVar38 = (ulonglong)*(uint *)((int)param_1 + 0x7a0);
            lVar33 = 0;
            uVar37 = (ulonglong)*(uint *)(puVar20 + 1);
            uVar35 = uVar37 + 0x10;
            if (lVar27 < 0) {
              if (uVar38 < 0x21) {
                if (uVar38 == 0) {
                  uVar35 = 0;
                }
                else {
                  if ((uVar35 & 0xffffffff) < uVar38) {
                    do {
                      if ((uVar35 & 0xffffffff) == 0) break;
                      uVar38 = uVar38 - uVar35;
                      *(int *)(puVar20 + 1) = (int)(uVar37 - uVar35);
                      lVar33 = (ulonglong)
                               (uint)((int)(*puVar20 >> (0x40 - uVar35 & 0x7f)) <<
                                     ((uint)uVar38 & 0x3f)) + lVar33;
                      *puVar20 = *puVar20 << (uVar35 & 0x7f);
                      if ((longlong)(uVar37 - uVar35) < 0) {
                        fn_82C4E5E8(puVar20);
                      }
                      uVar37 = (ulonglong)*(uint *)(puVar20 + 1);
                      uVar35 = uVar37 + 0x10;
                    } while ((uVar35 & 0xffffffff) < (uVar38 & 0xffffffff));
                  }
                  uVar35 = *puVar20;
                  *(int *)(puVar20 + 1) = (int)(uVar37 - uVar38);
                  *puVar20 = uVar35 << (uVar38 & 0x7f);
                  if ((longlong)(uVar37 - uVar38) < 0) {
                    fn_82C4E5E8(puVar20);
                  }
                  uVar35 = -((uVar35 >> (0x40 - uVar38 & 0x7f) & 0xffffffff) + lVar33);
                }
              }
              else {
                uVar35 = 0;
              }
            }
            else if (uVar38 < 0x21) {
              if (uVar38 == 0) {
                uVar35 = 0;
              }
              else {
                if ((uVar35 & 0xffffffff) < uVar38) {
                  do {
                    if ((uVar35 & 0xffffffff) == 0) break;
                    uVar38 = uVar38 - uVar35;
                    *(int *)(puVar20 + 1) = (int)(uVar37 - uVar35);
                    lVar33 = (ulonglong)
                             (uint)((int)(*puVar20 >> (0x40 - uVar35 & 0x7f)) <<
                                   ((uint)uVar38 & 0x3f)) + lVar33;
                    *puVar20 = *puVar20 << (uVar35 & 0x7f);
                    if ((longlong)(uVar37 - uVar35) < 0) {
                      fn_82C4E5E8(puVar20);
                    }
                    uVar37 = (ulonglong)*(uint *)(puVar20 + 1);
                    uVar35 = uVar37 + 0x10;
                  } while ((uVar35 & 0xffffffff) < (uVar38 & 0xffffffff));
                }
                *(int *)(puVar20 + 1) = (int)(uVar37 - uVar38);
                uVar35 = (*puVar20 >> (0x40 - uVar38 & 0x7f) & 0xffffffff) + lVar33;
                *puVar20 = *puVar20 << (uVar38 & 0x7f);
                if ((longlong)(uVar37 - uVar38) < 0) {
                  fn_82C4E5E8(puVar20);
                }
              }
            }
            else {
              uVar35 = 0;
            }
          }
          uVar36 = (ushort)((uVar35 & 0xffffffff) >> 0x1f);
          if ((int)uVar35 < 0) {
            uVar35 = -uVar35;
          }
        }
      }
    }
    else {
      if ((ulonglong)uVar11 <= (uVar35 & 0xffffffff)) {
        return 1;
      }
      if (iVar28 <= iVar26) {
        uVar30 = 1;
      }
      plVar21 = *(longlong **)((int)param_1 + 0x54);
      uVar32 = (ulonglong)*(byte *)(iVar26 + iVar19);
      uVar35 = (ulonglong)*(char *)(iVar26 + iVar18);
      uVar22 = *(uint *)(plVar21 + 1);
      uVar36 = (ushort)((ulonglong)*plVar21 >> 0x3f);
      *plVar21 = *plVar21 << 1;
      *(int *)(plVar21 + 1) = (int)((ulonglong)uVar22 - 1);
      if ((longlong)((ulonglong)uVar22 - 1) < 0) {
        fn_82C4E5E8();
      }
    }
    uVar32 = uVar32 + lVar29;
    if (*(int *)(*(int *)((int)param_1 + 0x54) + 0x14) != 0) {
      return 1;
    }
    if (0x3f < (uVar32 & 0xffffffff)) {
      return 1;
    }
    bVar6 = *(byte *)(*(int *)((int)param_1 + 0x728) + (int)uVar32);
    if ((bVar6 & 7) != 0) {
      uVar31 = 1 << ((int)(uint)bVar6 >> 3 & 7U) | uVar31;
    }
    lVar29 = uVar32 + 1;
    *(ushort *)((uint)*(byte *)((int)uVar32 + param_3) * 2 + iVar10) =
         ((short)uVar35 * (short)uVar9 + (short)uVar8 ^ ~(uVar36 - 1)) - ~(uVar36 - 1);
    if ((int)uVar30 != 0) {
      *(uint *)((int)param_1 + 0x798) = uVar31;
      return 0;
    }
  } while( true );
}
