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

extern int LZCOUNT();
extern int fn_82C4E3B0();
extern void fn_82C4E470();
extern int fn_82C4E5E8();
extern int fn_82C7AA08();
extern int fn_82C93B58();
extern int fn_82C94500();
extern int fn_82C948D8();
extern int fn_82CB2190();
extern unsigned int lbl_820FDC70;
extern int memset();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

undefined8
fn_82C98378(void *param_1,uint *param_2,longlong param_3,undefined8 param_4,undefined8 param_5,
           int param_6,ulonglong param_7)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  short sVar7;
  int *piVar8;
  ulonglong *puVar9;
  longlong *plVar10;
  byte *pbVar11;
  uint *puVar12;
  int iVar14;
  undefined8 uVar13;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  longlong lVar20;
  undefined2 *puVar21;
  undefined2 *puVar23;
  longlong lVar22;
  int iVar26;
  ulonglong uVar24;
  code *pcVar27;
  undefined4 *puVar28;
  ulonglong uVar25;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  undefined1 *puVar33;
  int iVar35;
  uint uVar36;
  ulonglong uVar34;
  void *pvVar37;
  bool bVar38;
  uint *puStack0000001c;
  undefined4 uStack0000002c;
  undefined4 uStack00000034;
  int iStack0000003c;
  uint uStack00000044;
  void *pvStack_dc;
  uint uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  uint uStack_cc;
  undefined4 *puStack_c8;
  undefined1 auStack_c0 [40];
  
  uStack00000044 = (uint)param_7;
  uStack0000002c = (undefined4)param_4;
  uStack00000034 = (undefined4)param_5;
  uVar32 = *param_2;
  bVar38 = *(int *)((int)param_1 + 0x14c) != 0;
  iVar26 = (uint)*(byte *)(param_2 + 1) * 0x14 + *(int *)((int)param_1 + 0x19d0);
  uVar29 = *(uint *)((int)param_1 + 0x154);
  iVar16 = *(int *)((int)param_1 + 0x6ec);
  uVar30 = uVar32 >> 0x14 & 3;
  if (*(int *)((int)param_1 + 0x14c) != 0) {
    uVar29 = uVar32 >> 0x18 & 7;
  }
  if (*(int *)((int)param_1 + 0x18c) == 0) {
    pvStack_dc = (void *)((int)param_1 + 0xb64);
    pvVar37 = (void *)((int)param_1 + 0xb70);
  }
  else {
    uVar32 = uVar32 >> 0x16 & 3;
    pvStack_dc = (void *)((uVar32 + 0x2df) * 4 + (int)param_1);
    pvVar37 = (void *)((uVar32 + 0x2e2) * 4 + (int)param_1);
  }
  uStack_cc = **(uint **)((int)param_1 + 0x164) >> 2 & 1;
  if (((param_6 == 0) && (uStack00000044 == 0)) && (uStack_cc == 0)) {
    uStack_d8 = 1;
  }
  else {
    uStack_d8 = 0;
  }
  puStack0000001c = param_2;
  iStack0000003c = param_6;
  fn_82C93B58(param_1,param_3,param_4,param_5,param_6,param_7);
  iVar17 = param_6 * 2;
  uVar34 = param_7 & 0x7fffffff;
  puStack_c8 = &lbl_820FDC70;
  uVar32 = 0;
  do {
    uVar31 = uVar32;
    bVar6 = *(byte *)((int)param_2 + uVar31 + 0xe);
    iVar15 = iVar17 + (uVar31 & 1);
    uStack_d8 = (uint)LZCOUNT((uint)bVar6) >> 5 & uStack_d8;
    lVar20 = ((ulonglong)(uint)((int)uVar31 >> 1) & 1) + uVar34 * 2;
    if (uStack_cc == 0) {
      if (bVar6 == 0) {
        *(undefined1 *)((int)puStack0000001c + uVar31 + 8) = 0;
      }
      else {
        if (((*puStack0000001c & 0x10000000) != 0) && (!bVar38)) {
          piVar8 = *(int **)((int)param_1 + 0xa00);
          puVar9 = *(ulonglong **)((int)param_1 + 0x54);
          if (piVar8 == (int *)0x0) {
            uVar25 = 0;
            *(undefined4 *)((int)puVar9 + 0x14) = 3;
          }
          else {
            iVar15 = *piVar8;
            sVar7 = *(short *)((int)((*puVar9 >> (0x40 - (ulonglong)*(byte *)(piVar8 + 2) & 0x7f) &
                                     0xffffffff) << 1) + iVar15);
            uVar25 = (ulonglong)sVar7;
            if (sVar7 < 0) {
              fn_82C4E470(puVar9,(uint)*(byte *)(piVar8 + 2));
              do {
                uVar24 = *puVar9;
                fn_82C4E470(puVar9,1);
                sVar7 = *(short *)((int)(((uVar25 - ((longlong)uVar24 >> 0x3f)) + 0x8000 &
                                         0xffffffff) << 1) + iVar15);
                uVar25 = (ulonglong)sVar7;
              } while (sVar7 < 0);
            }
            else {
              iVar15 = *(int *)(puVar9 + 1);
              iVar14 = (int)(uVar25 & 0xf);
              *puVar9 = *puVar9 << (uVar25 & 0xf);
              *(int *)(puVar9 + 1) = iVar15 - iVar14;
              if (iVar15 < iVar14) {
                do {
                  pbVar11 = *(byte **)((int)puVar9 + 0xc);
                  if (pbVar11 < (byte *)(*(int *)(puVar9 + 2) + -4)) {
                    bVar6 = *pbVar11;
                    bVar1 = pbVar11[1];
                    bVar2 = pbVar11[2];
                    bVar3 = pbVar11[3];
                    bVar4 = pbVar11[4];
                    bVar5 = pbVar11[5];
                    iVar15 = *(int *)(puVar9 + 1);
                    *(byte **)((int)puVar9 + 0xc) = pbVar11 + 6;
                    *(int *)(puVar9 + 1) = iVar15 + 0x30;
                    *puVar9 = ((((((ulonglong)bVar6 * 0x100 + (ulonglong)bVar1) * 0x100 +
                                 (ulonglong)bVar2) * 0x100 + (ulonglong)bVar3) * 0x100 +
                               (ulonglong)bVar4) * 0x100 + (ulonglong)bVar5 <<
                              ((longlong)-iVar15 & 0x7fU)) + *puVar9;
                    goto LAB_82c9888c;
                  }
                  iVar15 = fn_82C4E3B0(puVar9);
                } while (iVar15 == 1);
                uVar25 = (ulonglong)((int)sVar7 >> 4);
              }
              else {
LAB_82c9888c:
                uVar25 = (ulonglong)((int)sVar7 >> 4);
              }
            }
          }
          if (*(int *)(*(int *)((int)param_1 + 0x54) + 0x14) != 0) {
            return 1;
          }
          if (7 < (uVar25 & 0xffffffff)) {
            return 1;
          }
          iVar15 = (int)((uVar25 & 0xffffffff) << 2);
          uVar30 = *(uint *)(iVar15 + (int)puStack_c8);
          uVar29 = *(uint *)((int)puStack_c8 + iVar15 + -0x20);
        }
        *(char *)((int)puStack0000001c + uVar31 + 8) = (char)uVar29;
        if (uVar29 == 0) {
          iVar16 = *(int *)((int)param_1 + 0x6ec);
          uVar13 = (**(code **)((int)param_1 + 0xc78))
                             (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x72c),0,iVar26);
          if ((int)uVar13 != 0) {
            return uVar13;
          }
          pcVar27 = *(code **)((int)param_1 + 0xc80);
          uVar18 = 8;
          uVar19 = *(undefined4 *)((int)param_1 + 0x798);
          iVar15 = iVar16;
LAB_82c98fd0:
          (*pcVar27)(iVar16,iVar15,uVar18,uVar19);
        }
        else if (uVar29 == 1) {
          iVar16 = *(int *)((int)param_1 + 0x6e8);
          lVar20 = 1;
          uVar32 = 1;
          memset(iVar16,0,0x100);
          if (*(int *)((int)param_1 + 0xd50) == 0) {
            if (!bVar38) {
              plVar10 = *(longlong **)((int)param_1 + 0x54);
              lVar22 = *plVar10;
              uVar36 = *(uint *)(plVar10 + 1);
              *plVar10 = lVar22 << 1;
              *(int *)(plVar10 + 1) = (int)((ulonglong)uVar36 - 1);
              if ((longlong)((ulonglong)uVar36 - 1) < 0) {
                fn_82C4E5E8();
              }
              if (lVar22 < 0) {
                plVar10 = *(longlong **)((int)param_1 + 0x54);
                lVar22 = *plVar10;
                uVar36 = *(uint *)(plVar10 + 1);
                *plVar10 = lVar22 << 1;
                *(int *)(plVar10 + 1) = (int)((ulonglong)uVar36 - 1);
                if ((longlong)((ulonglong)uVar36 - 1) < 0) {
                  fn_82C4E5E8();
                }
                if (-1 < lVar22) goto LAB_82c98a9c;
                uVar32 = 0;
              }
              goto LAB_82c98aa0;
            }
            uVar32 = *puStack0000001c >> 0x14;
            *(byte *)((int)param_2 + uVar31 + 0xe) = (byte)uVar32 & 3;
            uVar36 = uVar32 & 2;
            uVar32 = uVar32 & 1;
          }
          else if ((bVar38) || ((*puStack0000001c & 0x10000000) != 0)) {
            uVar36 = uVar30 & 2;
            *(char *)((int)param_2 + uVar31 + 0xe) = (char)uVar30;
            uVar32 = uVar30 & 1;
          }
          else {
            plVar10 = *(longlong **)((int)param_1 + 0x54);
            lVar22 = *plVar10;
            uVar36 = *(uint *)(plVar10 + 1);
            *plVar10 = lVar22 << 1;
            *(int *)(plVar10 + 1) = (int)((ulonglong)uVar36 - 1);
            if ((longlong)((ulonglong)uVar36 - 1) < 0) {
              fn_82C4E5E8();
            }
            if (lVar22 < 0) {
              plVar10 = *(longlong **)((int)param_1 + 0x54);
              lVar22 = *plVar10;
              uVar36 = *(uint *)(plVar10 + 1);
              *plVar10 = lVar22 << 1;
              *(int *)(plVar10 + 1) = (int)((ulonglong)uVar36 - 1);
              if ((longlong)((ulonglong)uVar36 - 1) < 0) {
                fn_82C4E5E8();
              }
              if (lVar22 < 0) {
                uVar32 = 0;
              }
              else {
LAB_82c98a9c:
                lVar20 = 0;
              }
            }
LAB_82c98aa0:
            uVar36 = (uint)lVar20;
            *(byte *)((int)param_2 + uVar31 + 0xe) = (byte)(lVar20 << 1) | (byte)uVar32;
          }
          if (uVar36 != 0) {
            uVar13 = (**(code **)((int)param_1 + 0xc78))
                               (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x740),1,iVar26);
            if ((int)uVar13 != 0) {
              return uVar13;
            }
            (**(code **)((int)param_1 + 0xc84))(iVar16,8,*(undefined4 *)((int)param_1 + 0x6ec),0);
          }
          if (uVar32 != 0) {
            uVar13 = (**(code **)((int)param_1 + 0xc78))
                               (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x740),1,iVar26);
            if ((int)uVar13 != 0) {
              return uVar13;
            }
            pcVar27 = *(code **)((int)param_1 + 0xc84);
            uVar19 = 1;
LAB_82c98fc8:
            uVar18 = *(undefined4 *)((int)param_1 + 0x6ec);
            iVar15 = 8;
            goto LAB_82c98fd0;
          }
        }
        else if (uVar29 == 2) {
          iVar16 = *(int *)((int)param_1 + 0x6e8);
          lVar20 = 1;
          uVar32 = 1;
          memset(iVar16,0,0x100);
          if (*(int *)((int)param_1 + 0xd50) == 0) {
            if (!bVar38) {
              plVar10 = *(longlong **)((int)param_1 + 0x54);
              lVar22 = *plVar10;
              uVar36 = *(uint *)(plVar10 + 1);
              *plVar10 = lVar22 << 1;
              *(int *)(plVar10 + 1) = (int)((ulonglong)uVar36 - 1);
              if ((longlong)((ulonglong)uVar36 - 1) < 0) {
                fn_82C4E5E8();
              }
              if (lVar22 < 0) {
                plVar10 = *(longlong **)((int)param_1 + 0x54);
                lVar22 = *plVar10;
                uVar36 = *(uint *)(plVar10 + 1);
                *plVar10 = lVar22 << 1;
                *(int *)(plVar10 + 1) = (int)((ulonglong)uVar36 - 1);
                if ((longlong)((ulonglong)uVar36 - 1) < 0) {
                  fn_82C4E5E8();
                }
                if (-1 < lVar22) goto LAB_82c98c84;
                uVar32 = 0;
              }
              goto LAB_82c98c88;
            }
            uVar32 = *puStack0000001c >> 0x14;
            *(byte *)((int)param_2 + uVar31 + 0xe) = (byte)uVar32 & 3;
            uVar36 = uVar32 & 2;
            uVar32 = uVar32 & 1;
          }
          else if ((bVar38) || ((*puStack0000001c & 0x10000000) != 0)) {
            uVar36 = uVar30 & 2;
            *(char *)((int)param_2 + uVar31 + 0xe) = (char)uVar30;
            uVar32 = uVar30 & 1;
          }
          else {
            plVar10 = *(longlong **)((int)param_1 + 0x54);
            lVar22 = *plVar10;
            uVar36 = *(uint *)(plVar10 + 1);
            *plVar10 = lVar22 << 1;
            *(int *)(plVar10 + 1) = (int)((ulonglong)uVar36 - 1);
            if ((longlong)((ulonglong)uVar36 - 1) < 0) {
              fn_82C4E5E8();
            }
            if (lVar22 < 0) {
              plVar10 = *(longlong **)((int)param_1 + 0x54);
              lVar22 = *plVar10;
              uVar36 = *(uint *)(plVar10 + 1);
              *plVar10 = lVar22 << 1;
              *(int *)(plVar10 + 1) = (int)((ulonglong)uVar36 - 1);
              if ((longlong)((ulonglong)uVar36 - 1) < 0) {
                fn_82C4E5E8();
              }
              if (lVar22 < 0) {
                uVar32 = 0;
              }
              else {
LAB_82c98c84:
                lVar20 = 0;
              }
            }
LAB_82c98c88:
            uVar36 = (uint)lVar20;
            *(byte *)((int)param_2 + uVar31 + 0xe) = (byte)(lVar20 << 1) | (byte)uVar32;
          }
          if (uVar36 != 0) {
            uVar13 = (**(code **)((int)param_1 + 0xc78))
                               (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x744),2,iVar26);
            if ((int)uVar13 != 0) {
              return uVar13;
            }
            (**(code **)((int)param_1 + 0xc88))(iVar16,8,*(undefined4 *)((int)param_1 + 0x6ec),0);
          }
          if (uVar32 != 0) {
            uVar13 = (**(code **)((int)param_1 + 0xc78))
                               (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x744),2,iVar26);
            if ((int)uVar13 != 0) {
              return uVar13;
            }
            pcVar27 = *(code **)((int)param_1 + 0xc88);
            uVar19 = 1;
            goto LAB_82c98fc8;
          }
        }
        else if (uVar29 == 4) {
          iVar16 = *(int *)((int)param_1 + 0x6e8);
          memset(iVar16,0,0x100);
          piVar8 = *(int **)((int)param_1 + 0x9b0);
          puVar9 = *(ulonglong **)((int)param_1 + 0x54);
          if (piVar8 == (int *)0x0) {
            uVar25 = 0;
            *(undefined4 *)((int)puVar9 + 0x14) = 3;
          }
          else {
            iVar15 = *piVar8;
            sVar7 = *(short *)((int)((*puVar9 >> (0x40 - (ulonglong)*(byte *)(piVar8 + 2) & 0x7f) &
                                     0xffffffff) << 1) + iVar15);
            uVar25 = (ulonglong)sVar7;
            if (sVar7 < 0) {
              fn_82C4E470(puVar9,(uint)*(byte *)(piVar8 + 2));
              do {
                uVar24 = *puVar9;
                fn_82C4E470(puVar9,1);
                sVar7 = *(short *)((int)(((uVar25 - ((longlong)uVar24 >> 0x3f)) + 0x8000 &
                                         0xffffffff) << 1) + iVar15);
                uVar25 = (ulonglong)sVar7;
              } while (sVar7 < 0);
            }
            else {
              iVar15 = *(int *)(puVar9 + 1);
              iVar14 = (int)(uVar25 & 0xf);
              *puVar9 = *puVar9 << (uVar25 & 0xf);
              *(int *)(puVar9 + 1) = iVar15 - iVar14;
              if (iVar15 < iVar14) {
                do {
                  pbVar11 = *(byte **)((int)puVar9 + 0xc);
                  if (pbVar11 < (byte *)(*(int *)(puVar9 + 2) + -4)) {
                    bVar6 = *pbVar11;
                    bVar1 = pbVar11[1];
                    bVar2 = pbVar11[2];
                    bVar3 = pbVar11[3];
                    bVar4 = pbVar11[4];
                    bVar5 = pbVar11[5];
                    iVar15 = *(int *)(puVar9 + 1);
                    *(byte **)((int)puVar9 + 0xc) = pbVar11 + 6;
                    *(int *)(puVar9 + 1) = iVar15 + 0x30;
                    *puVar9 = ((((((ulonglong)bVar1 + (ulonglong)bVar6 * 0x100) * 0x100 +
                                 (ulonglong)bVar2) * 0x100 + (ulonglong)bVar3) * 0x100 +
                               (ulonglong)bVar4) * 0x100 + (ulonglong)bVar5 <<
                              ((longlong)-iVar15 & 0x7fU)) + *puVar9;
                    goto LAB_82c98e3c;
                  }
                  iVar15 = fn_82C4E3B0(puVar9);
                } while (iVar15 == 1);
                uVar25 = (ulonglong)((int)sVar7 >> 4);
              }
              else {
LAB_82c98e3c:
                uVar25 = (ulonglong)((int)sVar7 >> 4);
              }
            }
          }
          uVar25 = uVar25 + 1;
          if (*(int *)(*(int *)((int)param_1 + 0x54) + 0x14) != 0) {
            return 1;
          }
          *(char *)((int)param_2 + uVar31 + 0xe) = (char)uVar25;
          if ((uVar25 & 8) != 0) {
            uVar13 = (**(code **)((int)param_1 + 0xc78))
                               (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x748),4,iVar26);
            if ((int)uVar13 != 0) {
              return uVar13;
            }
            (**(code **)((int)param_1 + 0xc8c))(iVar16,8,*(undefined4 *)((int)param_1 + 0x6ec),0);
          }
          if ((uVar25 & 4) != 0) {
            uVar13 = (**(code **)((int)param_1 + 0xc78))
                               (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x748),4,iVar26);
            if ((int)uVar13 != 0) {
              return uVar13;
            }
            (**(code **)((int)param_1 + 0xc8c))(iVar16,8,*(undefined4 *)((int)param_1 + 0x6ec),1);
          }
          if ((uVar25 & 2) != 0) {
            uVar13 = (**(code **)((int)param_1 + 0xc78))
                               (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x748),4,iVar26);
            if ((int)uVar13 != 0) {
              return uVar13;
            }
            (**(code **)((int)param_1 + 0xc8c))(iVar16,8,*(undefined4 *)((int)param_1 + 0x6ec),2);
          }
          if ((uVar25 & 1) != 0) {
            uVar13 = (**(code **)((int)param_1 + 0xc78))
                               (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x748),4,iVar26);
            if ((int)uVar13 != 0) {
              return uVar13;
            }
            pcVar27 = *(code **)((int)param_1 + 0xc8c);
            uVar19 = 3;
            goto LAB_82c98fc8;
          }
        }
        if (*(code **)((int)param_1 + 0xc80) == fn_82C7AA08) {
          puVar23 = (undefined2 *)(iVar16 + -2);
          puVar28 = (undefined4 *)(iVar16 + -4);
          lVar20 = 0x40;
          do {
            puVar28 = puVar28 + 1;
            puVar23 = puVar23 + 1;
            *puVar23 = (short)*puVar28;
            lVar20 = lVar20 + -1;
          } while (lVar20 != 0);
        }
        (**(code **)((int)param_1 + 0xc70))
                  (param_3,param_3,iVar16,*(undefined4 *)((int)param_1 + 0xcc),
                   *(undefined4 *)((int)param_1 + 0x108));
        bVar38 = false;
        param_7 = (ulonglong)uStack00000044;
        param_6 = iStack0000003c;
      }
    }
    else {
      iVar16 = *(int *)((int)param_1 + 0x6ec);
      iVar35 = (*(int *)((int)param_1 + 0x88) * (int)lVar20 * 2 + iVar15) * 0x20 +
               *(int *)((int)param_1 + 0x1d0);
      puVar33 = (undefined1 *)0x0;
      iVar14 = fn_82C94500(param_1,puStack0000001c,iVar35,uVar31,iVar15,lVar20,&uStack_d4,&uStack_d0
                          );
      if (iVar14 != 0) {
        puVar33 = auStack_c0;
      }
      uVar13 = fn_82CB2190(param_1,pvVar37,uVar31,bVar6,puVar33,uStack_d0,uStack_d4,iVar35);
      if ((int)uVar13 != 0) {
        return uVar13;
      }
      if ((*(uint *)((int)param_1 + 0xbbc) & 1) != 0) {
        uVar32 = *(uint *)((int)param_1 + 0x88);
        lVar20 = 8;
        iVar35 = ((uVar31 & 2) + 0x2f2) * 4;
        iVar14 = iVar15 * 8;
        puVar23 = (undefined2 *)(iVar16 + -2);
        puVar21 = (undefined2 *)(iVar15 * 0x10 + *(int *)(iVar35 + (int)param_1) + -2);
        do {
          puVar23 = puVar23 + 1;
          puVar21 = puVar21 + 1;
          *puVar21 = *puVar23;
          lVar20 = lVar20 + -1;
        } while (lVar20 != 0);
        lVar20 = 8;
        puVar23 = (undefined2 *)(iVar16 + 0xe);
        puVar21 = (undefined2 *)
                  ((iVar14 + uVar32 * 0x10) * 2 + *(int *)(iVar35 + (int)param_1) + -2);
        do {
          puVar23 = puVar23 + 1;
          puVar21 = puVar21 + 1;
          *puVar21 = *puVar23;
          lVar20 = lVar20 + -1;
        } while (lVar20 != 0);
        lVar20 = 8;
        puVar23 = (undefined2 *)(iVar16 + 0x1e);
        puVar21 = (undefined2 *)
                  ((uVar32 * 0x20 + iVar14) * 2 + *(int *)(iVar35 + (int)param_1) + -2);
        do {
          puVar23 = puVar23 + 1;
          puVar21 = puVar21 + 1;
          *puVar21 = *puVar23;
          lVar20 = lVar20 + -1;
        } while (lVar20 != 0);
        lVar20 = 8;
        puVar23 = (undefined2 *)(iVar16 + 0x2e);
        puVar21 = (undefined2 *)
                  ((uVar32 * 0x30 + iVar14) * 2 + *(int *)(iVar35 + (int)param_1) + -2);
        do {
          puVar23 = puVar23 + 1;
          puVar21 = puVar21 + 1;
          *puVar21 = *puVar23;
          lVar20 = lVar20 + -1;
        } while (lVar20 != 0);
        lVar20 = 8;
        puVar23 = (undefined2 *)(iVar16 + 0x3e);
        puVar21 = (undefined2 *)
                  ((uVar32 * 0x40 + iVar14) * 2 + *(int *)(iVar35 + (int)param_1) + -2);
        do {
          puVar23 = puVar23 + 1;
          puVar21 = puVar21 + 1;
          *puVar21 = *puVar23;
          lVar20 = lVar20 + -1;
        } while (lVar20 != 0);
        lVar20 = 8;
        puVar23 = (undefined2 *)(iVar16 + 0x4e);
        puVar21 = (undefined2 *)
                  ((uVar32 * 0x50 + iVar14) * 2 + *(int *)(iVar35 + (int)param_1) + -2);
        do {
          puVar23 = puVar23 + 1;
          puVar21 = puVar21 + 1;
          *puVar21 = *puVar23;
          lVar20 = lVar20 + -1;
        } while (lVar20 != 0);
        lVar20 = 8;
        puVar23 = (undefined2 *)(iVar16 + 0x5e);
        puVar21 = (undefined2 *)
                  ((uVar32 * 0x60 + iVar14) * 2 + *(int *)(iVar35 + (int)param_1) + -2);
        do {
          puVar23 = puVar23 + 1;
          puVar21 = puVar21 + 1;
          *puVar21 = *puVar23;
          lVar20 = lVar20 + -1;
        } while (lVar20 != 0);
        lVar20 = 8;
        puVar23 = (undefined2 *)(iVar16 + 0x6e);
        puVar21 = (undefined2 *)
                  ((uVar32 * 0x80 + (uVar32 & 0xfffffff) * -0x10 + iVar14) * 2 +
                   *(int *)(iVar35 + (int)param_1) + -2);
        do {
          puVar23 = puVar23 + 1;
          puVar21 = puVar21 + 1;
          *puVar21 = *puVar23;
          lVar20 = lVar20 + -1;
        } while (lVar20 != 0);
      }
      (**(code **)((int)param_1 + 0xc70))
                (param_3,param_3,iVar16,*(undefined4 *)((int)param_1 + 0xcc),
                 *(undefined4 *)((int)param_1 + 0x108));
      param_7 = (ulonglong)uStack00000044;
      *(undefined1 *)((int)puStack0000001c + uVar31 + 8) = 0;
      param_6 = iStack0000003c;
    }
    puVar12 = puStack0000001c;
    if ((uVar31 & 1) == 0) {
      uVar25 = 8;
    }
    else {
      uVar25 = (ulonglong)*(uint *)((int)param_1 + 0xec);
    }
    uVar32 = uVar31 + 1;
    param_3 = uVar25 + param_3;
  } while ((int)uVar32 < 4);
  if (uStack_cc == 0) {
    if (*(char *)((int)param_2 + 0x12) == '\0') {
      *(undefined1 *)(puStack0000001c + 3) = 0;
    }
    else {
      uVar34 = 0;
      uStack_d8 = 0;
      if (((*puStack0000001c & 0x10000000) != 0) && (!bVar38)) {
        piVar8 = *(int **)((int)param_1 + 0xa00);
        puVar9 = *(ulonglong **)((int)param_1 + 0x54);
        if (piVar8 == (int *)0x0) {
          *(undefined4 *)((int)puVar9 + 0x14) = 3;
        }
        else {
          iVar17 = *piVar8;
          sVar7 = *(short *)((int)((*puVar9 >> (0x40 - (ulonglong)*(byte *)(piVar8 + 2) & 0x7f) &
                                   0xffffffff) << 1) + iVar17);
          uVar34 = (ulonglong)sVar7;
          if (sVar7 < 0) {
            fn_82C4E470(puVar9,(uint)*(byte *)(piVar8 + 2));
            do {
              uVar25 = *puVar9;
              fn_82C4E470(puVar9,1);
              sVar7 = *(short *)((int)(((uVar34 - ((longlong)uVar25 >> 0x3f)) + 0x8000 & 0xffffffff)
                                      << 1) + iVar17);
              uVar34 = (ulonglong)sVar7;
            } while (sVar7 < 0);
          }
          else {
            iVar17 = *(int *)(puVar9 + 1);
            iVar15 = (int)(uVar34 & 0xf);
            *puVar9 = *puVar9 << (uVar34 & 0xf);
            *(int *)(puVar9 + 1) = iVar17 - iVar15;
            if (iVar17 < iVar15) {
              do {
                pbVar11 = *(byte **)((int)puVar9 + 0xc);
                if (pbVar11 < (byte *)(*(int *)(puVar9 + 2) + -4)) {
                  bVar6 = *pbVar11;
                  bVar1 = pbVar11[1];
                  bVar2 = pbVar11[2];
                  bVar3 = pbVar11[3];
                  bVar4 = pbVar11[4];
                  bVar5 = pbVar11[5];
                  iVar17 = *(int *)(puVar9 + 1);
                  *(byte **)((int)puVar9 + 0xc) = pbVar11 + 6;
                  *(int *)(puVar9 + 1) = iVar17 + 0x30;
                  *puVar9 = ((((((ulonglong)bVar1 + (ulonglong)bVar6 * 0x100) * 0x100 +
                               (ulonglong)bVar2) * 0x100 + (ulonglong)bVar3) * 0x100 +
                             (ulonglong)bVar4) * 0x100 + (ulonglong)bVar5 <<
                            ((longlong)-iVar17 & 0x7fU)) + *puVar9;
                  goto LAB_82c9941c;
                }
                iVar17 = fn_82C4E3B0(puVar9);
              } while (iVar17 == 1);
              uVar34 = (ulonglong)((int)sVar7 >> 4);
            }
            else {
LAB_82c9941c:
              uVar34 = (ulonglong)((int)sVar7 >> 4);
            }
          }
        }
        if (*(int *)(*(int *)((int)param_1 + 0x54) + 0x14) != 0) {
          return 1;
        }
        if (7 < (uVar34 & 0xffffffff)) {
          return 1;
        }
        iVar17 = (int)((uVar34 & 0xffffffff) << 2);
        uVar30 = *(uint *)(iVar17 + (int)puStack_c8);
        uVar29 = *(uint *)((int)puStack_c8 + iVar17 + -0x20);
      }
      *(char *)(puStack0000001c + 3) = (char)uVar29;
      if (uVar29 == 0) {
        iVar16 = *(int *)((int)param_1 + 0x6ec);
        uVar13 = (**(code **)((int)param_1 + 0xc78))
                           (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x72c),0,iVar26);
        if ((int)uVar13 != 0) {
          return uVar13;
        }
        pcVar27 = *(code **)((int)param_1 + 0xc80);
        uVar18 = 8;
        uVar19 = *(undefined4 *)((int)param_1 + 0x798);
        iVar17 = iVar16;
LAB_82c99b5c:
        (*pcVar27)(iVar16,iVar17,uVar18,uVar19);
      }
      else if (uVar29 == 1) {
        iVar16 = *(int *)((int)param_1 + 0x6e8);
        lVar20 = 1;
        uVar32 = 1;
        memset(iVar16,0,0x100);
        if (*(int *)((int)param_1 + 0xd50) == 0) {
          if (!bVar38) {
            plVar10 = *(longlong **)((int)param_1 + 0x54);
            lVar22 = *plVar10;
            uVar36 = *(uint *)(plVar10 + 1);
            *plVar10 = lVar22 << 1;
            *(int *)(plVar10 + 1) = (int)((ulonglong)uVar36 - 1);
            if ((longlong)((ulonglong)uVar36 - 1) < 0) {
              fn_82C4E5E8();
            }
            if (lVar22 < 0) {
              plVar10 = *(longlong **)((int)param_1 + 0x54);
              lVar22 = *plVar10;
              uVar36 = *(uint *)(plVar10 + 1);
              *plVar10 = lVar22 << 1;
              *(int *)(plVar10 + 1) = (int)((ulonglong)uVar36 - 1);
              if ((longlong)((ulonglong)uVar36 - 1) < 0) {
                fn_82C4E5E8();
              }
              if (-1 < lVar22) goto LAB_82c99628;
              uVar32 = 0;
            }
            goto LAB_82c9962c;
          }
          uVar32 = *puStack0000001c >> 0x14;
          *(byte *)((int)param_2 + uVar31 + 0xf) = (byte)uVar32 & 3;
          uVar36 = uVar32 & 2;
          uVar32 = uVar32 & 1;
        }
        else if ((bVar38) || ((*puStack0000001c & 0x10000000) != 0)) {
          uVar36 = uVar30 & 2;
          *(char *)((int)param_2 + uVar31 + 0xf) = (char)uVar30;
          uVar32 = uVar30 & 1;
        }
        else {
          plVar10 = *(longlong **)((int)param_1 + 0x54);
          lVar22 = *plVar10;
          uVar36 = *(uint *)(plVar10 + 1);
          *plVar10 = lVar22 << 1;
          *(int *)(plVar10 + 1) = (int)((ulonglong)uVar36 - 1);
          if ((longlong)((ulonglong)uVar36 - 1) < 0) {
            fn_82C4E5E8();
          }
          if (lVar22 < 0) {
            plVar10 = *(longlong **)((int)param_1 + 0x54);
            lVar22 = *plVar10;
            uVar36 = *(uint *)(plVar10 + 1);
            *plVar10 = lVar22 << 1;
            *(int *)(plVar10 + 1) = (int)((ulonglong)uVar36 - 1);
            if ((longlong)((ulonglong)uVar36 - 1) < 0) {
              fn_82C4E5E8();
            }
            if (lVar22 < 0) {
              uVar32 = 0;
            }
            else {
LAB_82c99628:
              lVar20 = 0;
            }
          }
LAB_82c9962c:
          uVar36 = (uint)lVar20;
          *(byte *)((int)param_2 + uVar31 + 0xf) = (byte)(lVar20 << 1) | (byte)uVar32;
        }
        if (uVar36 != 0) {
          uVar13 = (**(code **)((int)param_1 + 0xc78))
                             (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x740),1,iVar26);
          if ((int)uVar13 != 0) {
            return uVar13;
          }
          (**(code **)((int)param_1 + 0xc84))(iVar16,8,*(undefined4 *)((int)param_1 + 0x6ec),0);
        }
        if (uVar32 != 0) {
          uVar13 = (**(code **)((int)param_1 + 0xc78))
                             (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x740),1,iVar26);
          if ((int)uVar13 != 0) {
            return uVar13;
          }
          pcVar27 = *(code **)((int)param_1 + 0xc84);
          uVar19 = 1;
LAB_82c99b54:
          uVar18 = *(undefined4 *)((int)param_1 + 0x6ec);
          iVar17 = 8;
          goto LAB_82c99b5c;
        }
      }
      else if (uVar29 == 2) {
        iVar16 = *(int *)((int)param_1 + 0x6e8);
        lVar20 = 1;
        uVar32 = 1;
        memset(iVar16,0,0x100);
        if (*(int *)((int)param_1 + 0xd50) == 0) {
          if (!bVar38) {
            plVar10 = *(longlong **)((int)param_1 + 0x54);
            lVar22 = *plVar10;
            uVar36 = *(uint *)(plVar10 + 1);
            *plVar10 = lVar22 << 1;
            *(int *)(plVar10 + 1) = (int)((ulonglong)uVar36 - 1);
            if ((longlong)((ulonglong)uVar36 - 1) < 0) {
              fn_82C4E5E8();
            }
            if (lVar22 < 0) {
              plVar10 = *(longlong **)((int)param_1 + 0x54);
              lVar22 = *plVar10;
              uVar36 = *(uint *)(plVar10 + 1);
              *plVar10 = lVar22 << 1;
              *(int *)(plVar10 + 1) = (int)((ulonglong)uVar36 - 1);
              if ((longlong)((ulonglong)uVar36 - 1) < 0) {
                fn_82C4E5E8();
              }
              if (-1 < lVar22) goto LAB_82c99810;
              uVar32 = 0;
            }
            goto LAB_82c99814;
          }
          uVar32 = *puStack0000001c >> 0x14;
          *(byte *)((int)param_2 + uVar31 + 0xf) = (byte)uVar32 & 3;
          uVar36 = uVar32 & 2;
          uVar32 = uVar32 & 1;
        }
        else if ((bVar38) || ((*puStack0000001c & 0x10000000) != 0)) {
          uVar36 = uVar30 & 2;
          *(char *)((int)param_2 + uVar31 + 0xf) = (char)uVar30;
          uVar32 = uVar30 & 1;
        }
        else {
          plVar10 = *(longlong **)((int)param_1 + 0x54);
          lVar22 = *plVar10;
          uVar36 = *(uint *)(plVar10 + 1);
          *plVar10 = lVar22 << 1;
          *(int *)(plVar10 + 1) = (int)((ulonglong)uVar36 - 1);
          if ((longlong)((ulonglong)uVar36 - 1) < 0) {
            fn_82C4E5E8();
          }
          if (lVar22 < 0) {
            plVar10 = *(longlong **)((int)param_1 + 0x54);
            lVar22 = *plVar10;
            uVar36 = *(uint *)(plVar10 + 1);
            *plVar10 = lVar22 << 1;
            *(int *)(plVar10 + 1) = (int)((ulonglong)uVar36 - 1);
            if ((longlong)((ulonglong)uVar36 - 1) < 0) {
              fn_82C4E5E8();
            }
            if (lVar22 < 0) {
              uVar32 = 0;
            }
            else {
LAB_82c99810:
              lVar20 = 0;
            }
          }
LAB_82c99814:
          uVar36 = (uint)lVar20;
          *(byte *)((int)param_2 + uVar31 + 0xf) = (byte)(lVar20 << 1) | (byte)uVar32;
        }
        if (uVar36 != 0) {
          uVar13 = (**(code **)((int)param_1 + 0xc78))
                             (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x744),2,iVar26);
          if ((int)uVar13 != 0) {
            return uVar13;
          }
          (**(code **)((int)param_1 + 0xc88))(iVar16,8,*(undefined4 *)((int)param_1 + 0x6ec),0);
        }
        if (uVar32 != 0) {
          uVar13 = (**(code **)((int)param_1 + 0xc78))
                             (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x744),2,iVar26);
          if ((int)uVar13 != 0) {
            return uVar13;
          }
          pcVar27 = *(code **)((int)param_1 + 0xc88);
          uVar19 = 1;
          goto LAB_82c99b54;
        }
      }
      else if (uVar29 == 4) {
        iVar16 = *(int *)((int)param_1 + 0x6e8);
        memset(iVar16,0,0x100);
        piVar8 = *(int **)((int)param_1 + 0x9b0);
        puVar9 = *(ulonglong **)((int)param_1 + 0x54);
        if (piVar8 == (int *)0x0) {
          uVar34 = 0;
          *(undefined4 *)((int)puVar9 + 0x14) = 3;
        }
        else {
          iVar17 = *piVar8;
          sVar7 = *(short *)((int)((*puVar9 >> (0x40 - (ulonglong)*(byte *)(piVar8 + 2) & 0x7f) &
                                   0xffffffff) << 1) + iVar17);
          uVar34 = (ulonglong)sVar7;
          if (sVar7 < 0) {
            fn_82C4E470(puVar9,(uint)*(byte *)(piVar8 + 2));
            do {
              uVar25 = *puVar9;
              fn_82C4E470(puVar9,1);
              sVar7 = *(short *)((int)(((uVar34 - ((longlong)uVar25 >> 0x3f)) + 0x8000 & 0xffffffff)
                                      << 1) + iVar17);
              uVar34 = (ulonglong)sVar7;
            } while (sVar7 < 0);
          }
          else {
            iVar17 = *(int *)(puVar9 + 1);
            iVar15 = (int)(uVar34 & 0xf);
            *puVar9 = *puVar9 << (uVar34 & 0xf);
            *(int *)(puVar9 + 1) = iVar17 - iVar15;
            if (iVar17 < iVar15) {
              do {
                pbVar11 = *(byte **)((int)puVar9 + 0xc);
                if (pbVar11 < (byte *)(*(int *)(puVar9 + 2) + -4)) {
                  bVar6 = *pbVar11;
                  bVar1 = pbVar11[1];
                  bVar2 = pbVar11[2];
                  bVar3 = pbVar11[3];
                  bVar4 = pbVar11[4];
                  bVar5 = pbVar11[5];
                  iVar17 = *(int *)(puVar9 + 1);
                  *(byte **)((int)puVar9 + 0xc) = pbVar11 + 6;
                  *(int *)(puVar9 + 1) = iVar17 + 0x30;
                  *puVar9 = ((((((ulonglong)bVar1 + (ulonglong)bVar6 * 0x100) * 0x100 +
                               (ulonglong)bVar2) * 0x100 + (ulonglong)bVar3) * 0x100 +
                             (ulonglong)bVar4) * 0x100 + (ulonglong)bVar5 <<
                            ((longlong)-iVar17 & 0x7fU)) + *puVar9;
                  goto LAB_82c999c8;
                }
                iVar17 = fn_82C4E3B0(puVar9);
              } while (iVar17 == 1);
              uVar34 = (ulonglong)((int)sVar7 >> 4);
            }
            else {
LAB_82c999c8:
              uVar34 = (ulonglong)((int)sVar7 >> 4);
            }
          }
        }
        uVar34 = uVar34 + 1;
        if (*(int *)(*(int *)((int)param_1 + 0x54) + 0x14) != 0) {
          return 1;
        }
        *(char *)((int)param_2 + uVar31 + 0xf) = (char)uVar34;
        if ((uVar34 & 8) != 0) {
          uVar13 = (**(code **)((int)param_1 + 0xc78))
                             (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x748),4,iVar26);
          if ((int)uVar13 != 0) {
            return uVar13;
          }
          (**(code **)((int)param_1 + 0xc8c))(iVar16,8,*(undefined4 *)((int)param_1 + 0x6ec),0);
        }
        if ((uVar34 & 4) != 0) {
          uVar13 = (**(code **)((int)param_1 + 0xc78))
                             (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x748),4,iVar26);
          if ((int)uVar13 != 0) {
            return uVar13;
          }
          (**(code **)((int)param_1 + 0xc8c))(iVar16,8,*(undefined4 *)((int)param_1 + 0x6ec),1);
        }
        if ((uVar34 & 2) != 0) {
          uVar13 = (**(code **)((int)param_1 + 0xc78))
                             (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x748),4,iVar26);
          if ((int)uVar13 != 0) {
            return uVar13;
          }
          (**(code **)((int)param_1 + 0xc8c))(iVar16,8,*(undefined4 *)((int)param_1 + 0x6ec),2);
        }
        if ((uVar34 & 1) != 0) {
          uVar13 = (**(code **)((int)param_1 + 0xc78))
                             (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x748),4,iVar26);
          if ((int)uVar13 != 0) {
            return uVar13;
          }
          pcVar27 = *(code **)((int)param_1 + 0xc8c);
          uVar19 = 3;
          goto LAB_82c99b54;
        }
      }
      if (*(code **)((int)param_1 + 0xc80) == fn_82C7AA08) {
        puVar23 = (undefined2 *)(iVar16 + -2);
        puVar28 = (undefined4 *)(iVar16 + -4);
        lVar20 = 0x40;
        do {
          puVar28 = puVar28 + 1;
          puVar23 = puVar23 + 1;
          *puVar23 = (short)*puVar28;
          lVar20 = lVar20 + -1;
        } while (lVar20 != 0);
      }
      (**(code **)((int)param_1 + 0xc70))
                (uStack0000002c,uStack0000002c,iVar16,*(undefined4 *)((int)param_1 + 0xd0),
                 *(undefined4 *)((int)param_1 + 0x108));
      bVar38 = false;
    }
  }
  else {
    pvVar37 = (void *)((*(int *)((int)param_1 + 0x88) * (int)param_7 + param_6) * 0x20 +
                      *(int *)((int)param_1 + 0x1d4));
    puVar33 = (undefined1 *)0x0;
    iVar16 = fn_82C948D8(param_1,puStack0000001c,pvVar37,param_6,(int)param_7,&uStack_d4,&uStack_d0,
                         auStack_c0);
    if (iVar16 != 0) {
      puVar33 = auStack_c0;
    }
    iVar16 = *(int *)((int)param_1 + 0x6ec);
    uStack_d8 = 0;
    uVar13 = fn_82CB2190(param_1,pvStack_dc,uVar32,*(undefined1 *)((int)param_2 + 0x12),puVar33,
                         uStack_d0,uStack_d4,pvVar37);
    if ((int)uVar13 != 0) {
      return uVar13;
    }
    if ((*(uint *)((int)param_1 + 0xbbc) & 1) != 0) {
      uVar32 = *(uint *)((int)param_1 + 0x88);
      lVar20 = 8;
      puVar23 = (undefined2 *)(iVar16 + -2);
      iVar17 = param_6 * 8;
      puVar21 = (undefined2 *)(param_6 * 0x10 + *(int *)((int)param_1 + 0xbd4) + -2);
      do {
        puVar23 = puVar23 + 1;
        puVar21 = puVar21 + 1;
        *puVar21 = *puVar23;
        lVar20 = lVar20 + -1;
      } while (lVar20 != 0);
      lVar20 = 8;
      puVar23 = (undefined2 *)(iVar16 + 0xe);
      puVar21 = (undefined2 *)((iVar17 + uVar32 * 8) * 2 + *(int *)((int)param_1 + 0xbd4) + -2);
      do {
        puVar23 = puVar23 + 1;
        puVar21 = puVar21 + 1;
        *puVar21 = *puVar23;
        lVar20 = lVar20 + -1;
      } while (lVar20 != 0);
      lVar20 = 8;
      puVar23 = (undefined2 *)(iVar16 + 0x1e);
      puVar21 = (undefined2 *)((uVar32 * 0x10 + iVar17) * 2 + *(int *)((int)param_1 + 0xbd4) + -2);
      do {
        puVar23 = puVar23 + 1;
        puVar21 = puVar21 + 1;
        *puVar21 = *puVar23;
        lVar20 = lVar20 + -1;
      } while (lVar20 != 0);
      lVar20 = 8;
      puVar23 = (undefined2 *)(iVar16 + 0x2e);
      puVar21 = (undefined2 *)((uVar32 * 0x18 + iVar17) * 2 + *(int *)((int)param_1 + 0xbd4) + -2);
      do {
        puVar23 = puVar23 + 1;
        puVar21 = puVar21 + 1;
        *puVar21 = *puVar23;
        lVar20 = lVar20 + -1;
      } while (lVar20 != 0);
      lVar20 = 8;
      puVar23 = (undefined2 *)(iVar16 + 0x3e);
      puVar21 = (undefined2 *)((uVar32 * 0x20 + iVar17) * 2 + *(int *)((int)param_1 + 0xbd4) + -2);
      do {
        puVar23 = puVar23 + 1;
        puVar21 = puVar21 + 1;
        *puVar21 = *puVar23;
        lVar20 = lVar20 + -1;
      } while (lVar20 != 0);
      lVar20 = 8;
      puVar23 = (undefined2 *)(iVar16 + 0x4e);
      puVar21 = (undefined2 *)((uVar32 * 0x28 + iVar17) * 2 + *(int *)((int)param_1 + 0xbd4) + -2);
      do {
        puVar23 = puVar23 + 1;
        puVar21 = puVar21 + 1;
        *puVar21 = *puVar23;
        lVar20 = lVar20 + -1;
      } while (lVar20 != 0);
      lVar20 = 8;
      puVar23 = (undefined2 *)(iVar16 + 0x5e);
      puVar21 = (undefined2 *)((uVar32 * 0x30 + iVar17) * 2 + *(int *)((int)param_1 + 0xbd4) + -2);
      do {
        puVar23 = puVar23 + 1;
        puVar21 = puVar21 + 1;
        *puVar21 = *puVar23;
        lVar20 = lVar20 + -1;
      } while (lVar20 != 0);
      lVar20 = 8;
      puVar23 = (undefined2 *)(iVar16 + 0x6e);
      puVar21 = (undefined2 *)
                ((uVar32 * 0x40 + (uVar32 & 0x1fffffff) * -8 + iVar17) * 2 +
                 *(int *)((int)param_1 + 0xbd4) + -2);
      do {
        puVar23 = puVar23 + 1;
        puVar21 = puVar21 + 1;
        *puVar21 = *puVar23;
        lVar20 = lVar20 + -1;
      } while (lVar20 != 0);
    }
    (**(code **)((int)param_1 + 0xc70))
              (uStack0000002c,uStack0000002c,iVar16,*(undefined4 *)((int)param_1 + 0xd0),
               *(undefined4 *)((int)param_1 + 0x108));
    *(undefined1 *)(puVar12 + 3) = 0;
  }
  iVar17 = iStack0000003c;
  puVar12 = puStack0000001c;
  if (uStack_cc != 0) {
    lVar20 = ((ulonglong)(*(int *)((int)param_1 + 0x88) * uStack00000044 + iStack0000003c) &
             0x7ffffff) * 0x20 + (ulonglong)*(uint *)((int)param_1 + 0x1d8);
    puVar33 = (undefined1 *)0x0;
    iVar16 = fn_82C948D8(param_1,puStack0000001c,(void *)lVar20,iStack0000003c,uStack00000044,
                         &uStack_d4,&uStack_d0,auStack_c0);
    if (iVar16 != 0) {
      puVar33 = auStack_c0;
    }
    iVar16 = *(int *)((int)param_1 + 0x6ec);
    uStack_d8 = 0;
    uVar13 = fn_82CB2190(param_1,pvStack_dc,uVar31 + 2,*(undefined1 *)((int)param_2 + 0x13),puVar33,
                         uStack_d0,uStack_d4,lVar20);
    if ((int)uVar13 != 0) {
      return uVar13;
    }
    if ((*(uint *)((int)param_1 + 0xbbc) & 1) != 0) {
      uVar32 = *(uint *)((int)param_1 + 0x88);
      lVar20 = 8;
      puVar23 = (undefined2 *)(iVar16 + -2);
      iVar26 = iVar17 * 8;
      puVar21 = (undefined2 *)(iVar17 * 0x10 + *(int *)((int)param_1 + 0xbdc) + -2);
      do {
        puVar23 = puVar23 + 1;
        puVar21 = puVar21 + 1;
        *puVar21 = *puVar23;
        lVar20 = lVar20 + -1;
      } while (lVar20 != 0);
      lVar20 = 8;
      puVar23 = (undefined2 *)(iVar16 + 0xe);
      puVar21 = (undefined2 *)((iVar26 + uVar32 * 8) * 2 + *(int *)((int)param_1 + 0xbdc) + -2);
      do {
        puVar23 = puVar23 + 1;
        puVar21 = puVar21 + 1;
        *puVar21 = *puVar23;
        lVar20 = lVar20 + -1;
      } while (lVar20 != 0);
      lVar20 = 8;
      puVar23 = (undefined2 *)(iVar16 + 0x1e);
      puVar21 = (undefined2 *)((uVar32 * 0x10 + iVar26) * 2 + *(int *)((int)param_1 + 0xbdc) + -2);
      do {
        puVar23 = puVar23 + 1;
        puVar21 = puVar21 + 1;
        *puVar21 = *puVar23;
        lVar20 = lVar20 + -1;
      } while (lVar20 != 0);
      lVar20 = 8;
      puVar23 = (undefined2 *)(iVar16 + 0x2e);
      puVar21 = (undefined2 *)((uVar32 * 0x18 + iVar26) * 2 + *(int *)((int)param_1 + 0xbdc) + -2);
      do {
        puVar23 = puVar23 + 1;
        puVar21 = puVar21 + 1;
        *puVar21 = *puVar23;
        lVar20 = lVar20 + -1;
      } while (lVar20 != 0);
      lVar20 = 8;
      puVar23 = (undefined2 *)(iVar16 + 0x3e);
      puVar21 = (undefined2 *)((uVar32 * 0x20 + iVar26) * 2 + *(int *)((int)param_1 + 0xbdc) + -2);
      do {
        puVar23 = puVar23 + 1;
        puVar21 = puVar21 + 1;
        *puVar21 = *puVar23;
        lVar20 = lVar20 + -1;
      } while (lVar20 != 0);
      lVar20 = 8;
      puVar23 = (undefined2 *)(iVar16 + 0x4e);
      puVar21 = (undefined2 *)((uVar32 * 0x28 + iVar26) * 2 + *(int *)((int)param_1 + 0xbdc) + -2);
      do {
        puVar23 = puVar23 + 1;
        puVar21 = puVar21 + 1;
        *puVar21 = *puVar23;
        lVar20 = lVar20 + -1;
      } while (lVar20 != 0);
      lVar20 = 8;
      puVar23 = (undefined2 *)(iVar16 + 0x5e);
      puVar21 = (undefined2 *)((uVar32 * 0x30 + iVar26) * 2 + *(int *)((int)param_1 + 0xbdc) + -2);
      do {
        puVar23 = puVar23 + 1;
        puVar21 = puVar21 + 1;
        *puVar21 = *puVar23;
        lVar20 = lVar20 + -1;
      } while (lVar20 != 0);
      lVar20 = 8;
      puVar23 = (undefined2 *)(iVar16 + 0x6e);
      puVar21 = (undefined2 *)
                ((uVar32 * 0x40 + (uVar32 & 0x1fffffff) * -8 + iVar26) * 2 +
                 *(int *)((int)param_1 + 0xbdc) + -2);
      do {
        puVar23 = puVar23 + 1;
        puVar21 = puVar21 + 1;
        *puVar21 = *puVar23;
        lVar20 = lVar20 + -1;
      } while (lVar20 != 0);
    }
    (**(code **)((int)param_1 + 0xc70))
              (uStack00000034,uStack00000034,iVar16,*(undefined4 *)((int)param_1 + 0xd0),
               *(undefined4 *)((int)param_1 + 0x108));
    *(undefined1 *)((int)puVar12 + 0xd) = 0;
    goto LAB_82c9a720;
  }
  if (*(char *)((int)param_2 + 0x13) == '\0') {
    *(undefined1 *)((int)puStack0000001c + 0xd) = 0;
    goto LAB_82c9a720;
  }
  uVar34 = 0;
  uStack_d8 = 0;
  if (((*puStack0000001c & 0x10000000) != 0) && (!bVar38)) {
    piVar8 = *(int **)((int)param_1 + 0xa00);
    puVar9 = *(ulonglong **)((int)param_1 + 0x54);
    if (piVar8 == (int *)0x0) {
      *(undefined4 *)((int)puVar9 + 0x14) = 3;
    }
    else {
      iVar17 = *piVar8;
      sVar7 = *(short *)((int)((*puVar9 >> (0x40 - (ulonglong)*(byte *)(piVar8 + 2) & 0x7f) &
                               0xffffffff) << 1) + iVar17);
      uVar34 = (ulonglong)sVar7;
      if (sVar7 < 0) {
        fn_82C4E470(puVar9,(uint)*(byte *)(piVar8 + 2));
        do {
          uVar25 = *puVar9;
          fn_82C4E470(puVar9,1);
          sVar7 = *(short *)((int)(((uVar34 - ((longlong)uVar25 >> 0x3f)) + 0x8000 & 0xffffffff) <<
                                  1) + iVar17);
          uVar34 = (ulonglong)sVar7;
        } while (sVar7 < 0);
      }
      else {
        iVar17 = *(int *)(puVar9 + 1);
        iVar15 = (int)(uVar34 & 0xf);
        *puVar9 = *puVar9 << (uVar34 & 0xf);
        *(int *)(puVar9 + 1) = iVar17 - iVar15;
        if (iVar17 < iVar15) {
          do {
            pbVar11 = *(byte **)((int)puVar9 + 0xc);
            if (pbVar11 < (byte *)(*(int *)(puVar9 + 2) + -4)) {
              bVar6 = *pbVar11;
              bVar1 = pbVar11[1];
              bVar2 = pbVar11[2];
              bVar3 = pbVar11[3];
              bVar4 = pbVar11[4];
              bVar5 = pbVar11[5];
              iVar17 = *(int *)(puVar9 + 1);
              *(byte **)((int)puVar9 + 0xc) = pbVar11 + 6;
              *(int *)(puVar9 + 1) = iVar17 + 0x30;
              *puVar9 = ((((((ulonglong)bVar1 + (ulonglong)bVar6 * 0x100) * 0x100 + (ulonglong)bVar2
                           ) * 0x100 + (ulonglong)bVar3) * 0x100 + (ulonglong)bVar4) * 0x100 +
                         (ulonglong)bVar5 << ((longlong)-iVar17 & 0x7fU)) + *puVar9;
              goto LAB_82c99f78;
            }
            iVar17 = fn_82C4E3B0(puVar9);
          } while (iVar17 == 1);
          uVar34 = (ulonglong)((int)sVar7 >> 4);
        }
        else {
LAB_82c99f78:
          uVar34 = (ulonglong)((int)sVar7 >> 4);
        }
      }
    }
    if (*(int *)(*(int *)((int)param_1 + 0x54) + 0x14) != 0) {
      return 1;
    }
    if (7 < (uVar34 & 0xffffffff)) {
      return 1;
    }
    iVar17 = (int)((uVar34 & 0xffffffff) << 2);
    uVar30 = *(uint *)(iVar17 + (int)puStack_c8);
    uVar29 = *(uint *)((int)puStack_c8 + iVar17 + -0x20);
  }
  *(char *)((int)puStack0000001c + 0xd) = (char)uVar29;
  if (uVar29 == 0) {
    iVar16 = *(int *)((int)param_1 + 0x6ec);
    uVar13 = (**(code **)((int)param_1 + 0xc78))
                       (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x72c),0,iVar26);
    if ((int)uVar13 != 0) {
      return uVar13;
    }
    pcVar27 = *(code **)((int)param_1 + 0xc80);
    uVar18 = 8;
    uVar19 = *(undefined4 *)((int)param_1 + 0x798);
    iVar26 = iVar16;
LAB_82c9a6b8:
    (*pcVar27)(iVar16,iVar26,uVar18,uVar19);
  }
  else if (uVar29 == 1) {
    iVar16 = *(int *)((int)param_1 + 0x6e8);
    lVar20 = 1;
    uVar32 = 1;
    memset(iVar16,0,0x100);
    if (*(int *)((int)param_1 + 0xd50) == 0) {
      if (!bVar38) {
        plVar10 = *(longlong **)((int)param_1 + 0x54);
        lVar22 = *plVar10;
        uVar29 = *(uint *)(plVar10 + 1);
        *plVar10 = lVar22 << 1;
        *(int *)(plVar10 + 1) = (int)((ulonglong)uVar29 - 1);
        if ((longlong)((ulonglong)uVar29 - 1) < 0) {
          fn_82C4E5E8();
        }
        if (lVar22 < 0) {
          plVar10 = *(longlong **)((int)param_1 + 0x54);
          lVar22 = *plVar10;
          uVar29 = *(uint *)(plVar10 + 1);
          *plVar10 = lVar22 << 1;
          *(int *)(plVar10 + 1) = (int)((ulonglong)uVar29 - 1);
          if ((longlong)((ulonglong)uVar29 - 1) < 0) {
            fn_82C4E5E8();
          }
          if (-1 < lVar22) goto LAB_82c9a184;
          uVar32 = 0;
        }
        goto LAB_82c9a188;
      }
      uVar32 = *puStack0000001c >> 0x14;
      *(byte *)((int)param_2 + uVar31 + 0x10) = (byte)uVar32 & 3;
      uVar29 = uVar32 & 2;
      uVar32 = uVar32 & 1;
    }
    else if ((bVar38) || ((*puStack0000001c & 0x10000000) != 0)) {
      uVar29 = uVar30 & 2;
      *(char *)((int)param_2 + uVar31 + 0x10) = (char)uVar30;
      uVar32 = uVar30 & 1;
    }
    else {
      plVar10 = *(longlong **)((int)param_1 + 0x54);
      lVar22 = *plVar10;
      uVar29 = *(uint *)(plVar10 + 1);
      *plVar10 = lVar22 << 1;
      *(int *)(plVar10 + 1) = (int)((ulonglong)uVar29 - 1);
      if ((longlong)((ulonglong)uVar29 - 1) < 0) {
        fn_82C4E5E8();
      }
      if (lVar22 < 0) {
        plVar10 = *(longlong **)((int)param_1 + 0x54);
        lVar22 = *plVar10;
        uVar29 = *(uint *)(plVar10 + 1);
        *plVar10 = lVar22 << 1;
        *(int *)(plVar10 + 1) = (int)((ulonglong)uVar29 - 1);
        if ((longlong)((ulonglong)uVar29 - 1) < 0) {
          fn_82C4E5E8();
        }
        if (lVar22 < 0) {
          uVar32 = 0;
        }
        else {
LAB_82c9a184:
          lVar20 = 0;
        }
      }
LAB_82c9a188:
      uVar29 = (uint)lVar20;
      *(byte *)((int)param_2 + uVar31 + 0x10) = (byte)(lVar20 << 1) | (byte)uVar32;
    }
    if (uVar29 != 0) {
      uVar13 = (**(code **)((int)param_1 + 0xc78))
                         (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x740),1,iVar26);
      if ((int)uVar13 != 0) {
        return uVar13;
      }
      (**(code **)((int)param_1 + 0xc84))(iVar16,8,*(undefined4 *)((int)param_1 + 0x6ec),0);
    }
    if (uVar32 != 0) {
      uVar13 = (**(code **)((int)param_1 + 0xc78))
                         (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x740),1,iVar26);
      if ((int)uVar13 != 0) {
        return uVar13;
      }
      pcVar27 = *(code **)((int)param_1 + 0xc84);
      uVar19 = 1;
LAB_82c9a6b0:
      uVar18 = *(undefined4 *)((int)param_1 + 0x6ec);
      iVar26 = 8;
      goto LAB_82c9a6b8;
    }
  }
  else if (uVar29 == 2) {
    iVar16 = *(int *)((int)param_1 + 0x6e8);
    lVar20 = 1;
    uVar32 = 1;
    memset(iVar16,0,0x100);
    if (*(int *)((int)param_1 + 0xd50) == 0) {
      if (!bVar38) {
        plVar10 = *(longlong **)((int)param_1 + 0x54);
        lVar22 = *plVar10;
        uVar29 = *(uint *)(plVar10 + 1);
        *plVar10 = lVar22 << 1;
        *(int *)(plVar10 + 1) = (int)((ulonglong)uVar29 - 1);
        if ((longlong)((ulonglong)uVar29 - 1) < 0) {
          fn_82C4E5E8();
        }
        if (lVar22 < 0) {
          plVar10 = *(longlong **)((int)param_1 + 0x54);
          lVar22 = *plVar10;
          uVar29 = *(uint *)(plVar10 + 1);
          *plVar10 = lVar22 << 1;
          *(int *)(plVar10 + 1) = (int)((ulonglong)uVar29 - 1);
          if ((longlong)((ulonglong)uVar29 - 1) < 0) {
            fn_82C4E5E8();
          }
          if (-1 < lVar22) goto LAB_82c9a36c;
          uVar32 = 0;
        }
        goto LAB_82c9a370;
      }
      uVar32 = *puStack0000001c >> 0x14;
      *(byte *)((int)param_2 + uVar31 + 0x10) = (byte)uVar32 & 3;
      uVar29 = uVar32 & 2;
      uVar32 = uVar32 & 1;
    }
    else if ((bVar38) || ((*puStack0000001c & 0x10000000) != 0)) {
      uVar29 = uVar30 & 2;
      *(char *)((int)param_2 + uVar31 + 0x10) = (char)uVar30;
      uVar32 = uVar30 & 1;
    }
    else {
      plVar10 = *(longlong **)((int)param_1 + 0x54);
      lVar22 = *plVar10;
      uVar29 = *(uint *)(plVar10 + 1);
      *plVar10 = lVar22 << 1;
      *(int *)(plVar10 + 1) = (int)((ulonglong)uVar29 - 1);
      if ((longlong)((ulonglong)uVar29 - 1) < 0) {
        fn_82C4E5E8();
      }
      if (lVar22 < 0) {
        plVar10 = *(longlong **)((int)param_1 + 0x54);
        lVar22 = *plVar10;
        uVar29 = *(uint *)(plVar10 + 1);
        *plVar10 = lVar22 << 1;
        *(int *)(plVar10 + 1) = (int)((ulonglong)uVar29 - 1);
        if ((longlong)((ulonglong)uVar29 - 1) < 0) {
          fn_82C4E5E8();
        }
        if (lVar22 < 0) {
          uVar32 = 0;
        }
        else {
LAB_82c9a36c:
          lVar20 = 0;
        }
      }
LAB_82c9a370:
      uVar29 = (uint)lVar20;
      *(byte *)((int)param_2 + uVar31 + 0x10) = (byte)(lVar20 << 1) | (byte)uVar32;
    }
    if (uVar29 != 0) {
      uVar13 = (**(code **)((int)param_1 + 0xc78))
                         (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x744),2,iVar26);
      if ((int)uVar13 != 0) {
        return uVar13;
      }
      (**(code **)((int)param_1 + 0xc88))(iVar16,8,*(undefined4 *)((int)param_1 + 0x6ec),0);
    }
    if (uVar32 != 0) {
      uVar13 = (**(code **)((int)param_1 + 0xc78))
                         (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x744),2,iVar26);
      if ((int)uVar13 != 0) {
        return uVar13;
      }
      pcVar27 = *(code **)((int)param_1 + 0xc88);
      uVar19 = 1;
      goto LAB_82c9a6b0;
    }
  }
  else if (uVar29 == 4) {
    iVar16 = *(int *)((int)param_1 + 0x6e8);
    memset(iVar16,0,0x100);
    piVar8 = *(int **)((int)param_1 + 0x9b0);
    puVar9 = *(ulonglong **)((int)param_1 + 0x54);
    if (piVar8 == (int *)0x0) {
      uVar34 = 0;
      *(undefined4 *)((int)puVar9 + 0x14) = 3;
    }
    else {
      iVar17 = *piVar8;
      sVar7 = *(short *)((int)((*puVar9 >> (0x40 - (ulonglong)*(byte *)(piVar8 + 2) & 0x7f) &
                               0xffffffff) << 1) + iVar17);
      uVar34 = (ulonglong)sVar7;
      if (sVar7 < 0) {
        fn_82C4E470(puVar9,(uint)*(byte *)(piVar8 + 2));
        do {
          uVar25 = *puVar9;
          fn_82C4E470(puVar9,1);
          sVar7 = *(short *)((int)(((uVar34 - ((longlong)uVar25 >> 0x3f)) + 0x8000 & 0xffffffff) <<
                                  1) + iVar17);
          uVar34 = (ulonglong)sVar7;
        } while (sVar7 < 0);
      }
      else {
        iVar17 = *(int *)(puVar9 + 1);
        iVar15 = (int)(uVar34 & 0xf);
        *puVar9 = *puVar9 << (uVar34 & 0xf);
        *(int *)(puVar9 + 1) = iVar17 - iVar15;
        if (iVar17 < iVar15) {
          do {
            pbVar11 = *(byte **)((int)puVar9 + 0xc);
            if (pbVar11 < (byte *)(*(int *)(puVar9 + 2) + -4)) {
              bVar6 = *pbVar11;
              bVar1 = pbVar11[1];
              bVar2 = pbVar11[2];
              bVar3 = pbVar11[3];
              bVar4 = pbVar11[4];
              bVar5 = pbVar11[5];
              iVar17 = *(int *)(puVar9 + 1);
              *(byte **)((int)puVar9 + 0xc) = pbVar11 + 6;
              *(int *)(puVar9 + 1) = iVar17 + 0x30;
              *puVar9 = ((((((ulonglong)bVar6 * 0x100 + (ulonglong)bVar1) * 0x100 + (ulonglong)bVar2
                           ) * 0x100 + (ulonglong)bVar3) * 0x100 + (ulonglong)bVar4) * 0x100 +
                         (ulonglong)bVar5 << ((longlong)-iVar17 & 0x7fU)) + *puVar9;
              goto LAB_82c9a524;
            }
            iVar17 = fn_82C4E3B0(puVar9);
          } while (iVar17 == 1);
          uVar34 = (ulonglong)((int)sVar7 >> 4);
        }
        else {
LAB_82c9a524:
          uVar34 = (ulonglong)((int)sVar7 >> 4);
        }
      }
    }
    uVar34 = uVar34 + 1;
    if (*(int *)(*(int *)((int)param_1 + 0x54) + 0x14) != 0) {
      return 1;
    }
    *(char *)((int)param_2 + uVar31 + 0x10) = (char)uVar34;
    if ((uVar34 & 8) != 0) {
      uVar13 = (**(code **)((int)param_1 + 0xc78))
                         (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x748),4,iVar26);
      if ((int)uVar13 != 0) {
        return uVar13;
      }
      (**(code **)((int)param_1 + 0xc8c))(iVar16,8,*(undefined4 *)((int)param_1 + 0x6ec),0);
    }
    if ((uVar34 & 4) != 0) {
      uVar13 = (**(code **)((int)param_1 + 0xc78))
                         (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x748),4,iVar26);
      if ((int)uVar13 != 0) {
        return uVar13;
      }
      (**(code **)((int)param_1 + 0xc8c))(iVar16,8,*(undefined4 *)((int)param_1 + 0x6ec),1);
    }
    if ((uVar34 & 2) != 0) {
      uVar13 = (**(code **)((int)param_1 + 0xc78))
                         (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x748),4,iVar26);
      if ((int)uVar13 != 0) {
        return uVar13;
      }
      (**(code **)((int)param_1 + 0xc8c))(iVar16,8,*(undefined4 *)((int)param_1 + 0x6ec),2);
    }
    if ((uVar34 & 1) != 0) {
      uVar13 = (**(code **)((int)param_1 + 0xc78))
                         (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x748),4,iVar26);
      if ((int)uVar13 != 0) {
        return uVar13;
      }
      pcVar27 = *(code **)((int)param_1 + 0xc8c);
      uVar19 = 3;
      goto LAB_82c9a6b0;
    }
  }
  if (*(code **)((int)param_1 + 0xc80) == fn_82C7AA08) {
    puVar23 = (undefined2 *)(iVar16 + -2);
    puVar28 = (undefined4 *)(iVar16 + -4);
    lVar20 = 0x40;
    do {
      puVar28 = puVar28 + 1;
      puVar23 = puVar23 + 1;
      *puVar23 = (short)*puVar28;
      lVar20 = lVar20 + -1;
    } while (lVar20 != 0);
  }
  (**(code **)((int)param_1 + 0xc70))
            (uStack00000034,uStack00000034,iVar16,*(undefined4 *)((int)param_1 + 0xd0),
             *(undefined4 *)((int)param_1 + 0x108));
LAB_82c9a720:
  *puStack0000001c = uStack_d8 << 0x1f | *puStack0000001c & 0x7fffffff;
  return 0;
}
