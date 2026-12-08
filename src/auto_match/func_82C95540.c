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
extern int fn_82C93890();
extern int fn_82C93DE0();
extern int fn_82C94500();
extern int fn_82C948D8();
extern int fn_82CB2190();
extern unsigned int lbl_820FDC70;
extern int memset();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

undefined8
fn_82C95540(void *param_1,uint *param_2,longlong param_3,undefined4 param_4,undefined4 param_5,
           uint param_6,int param_7,int param_8)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  short sVar8;
  int *piVar9;
  ulonglong *puVar10;
  longlong *plVar11;
  byte *pbVar12;
  uint *puVar13;
  int iVar15;
  undefined8 uVar14;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int iVar20;
  undefined2 *puVar21;
  undefined2 *puVar24;
  int iVar25;
  longlong lVar22;
  longlong lVar23;
  uint uVar28;
  code *pcVar29;
  undefined4 *puVar30;
  ulonglong uVar26;
  ulonglong uVar27;
  uint uVar31;
  uint uVar32;
  void *pvVar33;
  uint uVar34;
  uint *puVar35;
  longlong lVar36;
  uint uVar37;
  undefined1 *puVar38;
  uint uVar39;
  int iVar40;
  bool bVar41;
  longlong lVar42;
  uint *puStack0000001c;
  undefined4 uStack0000002c;
  undefined4 uStack00000034;
  uint uStack0000003c;
  int iStack00000044;
  int in_stack_00000054;
  int in_stack_0000005c;
  int in_stack_00000064;
  void *pvStack_dc;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined1 auStack_c0 [40];
  
  uVar37 = *param_2;
  bVar41 = *(int *)((int)param_1 + 0x14c) != 0;
  uVar31 = *(uint *)((int)param_1 + 0x154);
  iVar20 = (uint)*(byte *)(param_2 + 1) * 0x14 + *(int *)((int)param_1 + 0x19d0);
  iStack_d4 = 1;
  uVar32 = uVar37 >> 0x14 & 3;
  if (*(int *)((int)param_1 + 0x14c) != 0) {
    uVar31 = uVar37 >> 0x18 & 7;
  }
  if (*(int *)((int)param_1 + 0x18c) == 0) {
    pvStack_dc = (void *)((int)param_1 + 0xb64);
    pvVar33 = (void *)((int)param_1 + 0xb70);
  }
  else {
    uVar37 = uVar37 >> 0x16 & 3;
    pvStack_dc = (void *)((uVar37 + 0x2df) * 4 + (int)param_1);
    pvVar33 = (void *)((uVar37 + 0x2e2) * 4 + (int)param_1);
  }
  iVar16 = *(int *)((int)param_1 + 0x6ec);
  lVar36 = (longlong)(int)((in_stack_00000054 >> 1) + *(uint *)((int)param_1 + 0x4fb0)) *
           (longlong)*(int *)((int)param_1 + 0xcc) + (ulonglong)*(uint *)((int)param_1 + 0xecc) +
           (longlong)(param_8 >> 1) + (ulonglong)*(uint *)((int)param_1 + 0x4fb0);
  puStack_c8 = &lbl_820FDC70;
  puStack0000001c = param_2;
  uStack0000002c = param_4;
  uStack00000034 = param_5;
  uStack0000003c = param_6;
  iStack00000044 = param_7;
  uVar37 = 0;
  do {
    uVar34 = uVar37;
    uVar37 = uVar34 & 1;
    iVar25 = param_6 * 2 + uVar37;
    iVar17 = ((int)uVar34 >> 1 & 1U) + param_7 * 2;
    cVar7 = *(char *)((int)param_2 + uVar34 + 0xe);
    uVar28 = *(uint *)(uVar34 * 4 + *(int *)((int)param_1 + 0x164)) >> 2 & 1;
    if (((((iVar25 == 0) && (iVar17 == 0)) && (uVar28 == 0)) && (cVar7 == '\0')) ||
       (iStack_d4 = 0, uVar28 == 0)) {
      if (cVar7 == '\0') {
        fn_82C93890(param_1,param_3,0,iVar25,iVar17,lVar36);
        *(undefined1 *)((int)puStack0000001c + uVar34 + 8) = 0;
      }
      else {
        if (((*puStack0000001c & 0x10000000) != 0) && (!bVar41)) {
          piVar9 = *(int **)((int)param_1 + 0xa00);
          puVar10 = *(ulonglong **)((int)param_1 + 0x54);
          if (piVar9 == (int *)0x0) {
            uVar26 = 0;
            *(undefined4 *)((int)puVar10 + 0x14) = 3;
          }
          else {
            iVar15 = *piVar9;
            sVar8 = *(short *)((int)((*puVar10 >> (0x40 - (ulonglong)*(byte *)(piVar9 + 2) & 0x7f) &
                                     0xffffffff) << 1) + iVar15);
            uVar26 = (ulonglong)sVar8;
            if (sVar8 < 0) {
              fn_82C4E470(puVar10,(uint)*(byte *)(piVar9 + 2));
              do {
                uVar27 = *puVar10;
                fn_82C4E470(puVar10,1);
                sVar8 = *(short *)((int)(((uVar26 - ((longlong)uVar27 >> 0x3f)) + 0x8000 &
                                         0xffffffff) << 1) + iVar15);
                uVar26 = (ulonglong)sVar8;
              } while (sVar8 < 0);
            }
            else {
              iVar15 = *(int *)(puVar10 + 1);
              iVar40 = (int)(uVar26 & 0xf);
              *puVar10 = *puVar10 << (uVar26 & 0xf);
              *(int *)(puVar10 + 1) = iVar15 - iVar40;
              if (iVar15 < iVar40) {
                do {
                  pbVar12 = *(byte **)((int)puVar10 + 0xc);
                  if (pbVar12 < (byte *)(*(int *)(puVar10 + 2) + -4)) {
                    bVar1 = *pbVar12;
                    bVar2 = pbVar12[1];
                    bVar3 = pbVar12[2];
                    bVar4 = pbVar12[3];
                    bVar5 = pbVar12[4];
                    bVar6 = pbVar12[5];
                    iVar15 = *(int *)(puVar10 + 1);
                    *(byte **)((int)puVar10 + 0xc) = pbVar12 + 6;
                    *(int *)(puVar10 + 1) = iVar15 + 0x30;
                    *puVar10 = ((((((ulonglong)bVar1 * 0x100 + (ulonglong)bVar2) * 0x100 +
                                  (ulonglong)bVar3) * 0x100 + (ulonglong)bVar4) * 0x100 +
                                (ulonglong)bVar5) * 0x100 + (ulonglong)bVar6 <<
                               ((longlong)-iVar15 & 0x7fU)) + *puVar10;
                    goto LAB_82c95a4c;
                  }
                  iVar15 = fn_82C4E3B0(puVar10);
                } while (iVar15 == 1);
                uVar26 = (ulonglong)((int)sVar8 >> 4);
              }
              else {
LAB_82c95a4c:
                uVar26 = (ulonglong)((int)sVar8 >> 4);
              }
            }
          }
          if (*(int *)(*(int *)((int)param_1 + 0x54) + 0x14) != 0) {
            return 1;
          }
          if (7 < (uVar26 & 0xffffffff)) {
            return 1;
          }
          iVar15 = (int)((uVar26 & 0xffffffff) << 2);
          uVar32 = *(uint *)(iVar15 + (int)puStack_c8);
          uVar31 = *(uint *)((int)puStack_c8 + iVar15 + -0x20);
        }
        *(char *)((int)puStack0000001c + uVar34 + 8) = (char)uVar31;
        if (uVar31 == 0) {
          iVar16 = *(int *)((int)param_1 + 0x6ec);
          uVar14 = (**(code **)((int)param_1 + 0xc78))
                             (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x72c),0,iVar20);
          if ((int)uVar14 != 0) {
            return uVar14;
          }
          pcVar29 = *(code **)((int)param_1 + 0xc80);
          uVar18 = 8;
          uVar19 = *(undefined4 *)((int)param_1 + 0x798);
          iVar15 = iVar16;
LAB_82c961bc:
          (*pcVar29)(iVar16,iVar15,uVar18,uVar19);
        }
        else if (uVar31 == 1) {
          iVar16 = *(int *)((int)param_1 + 0x6e8);
          lVar42 = 1;
          uVar28 = 1;
          memset(iVar16,0,0x100);
          if (*(int *)((int)param_1 + 0xd50) == 0) {
            if (!bVar41) {
              plVar11 = *(longlong **)((int)param_1 + 0x54);
              lVar23 = *plVar11;
              uVar39 = *(uint *)(plVar11 + 1);
              *plVar11 = lVar23 << 1;
              *(int *)(plVar11 + 1) = (int)((ulonglong)uVar39 - 1);
              if ((longlong)((ulonglong)uVar39 - 1) < 0) {
                fn_82C4E5E8();
              }
              if (lVar23 < 0) {
                plVar11 = *(longlong **)((int)param_1 + 0x54);
                lVar23 = *plVar11;
                uVar39 = *(uint *)(plVar11 + 1);
                *plVar11 = lVar23 << 1;
                *(int *)(plVar11 + 1) = (int)((ulonglong)uVar39 - 1);
                if ((longlong)((ulonglong)uVar39 - 1) < 0) {
                  fn_82C4E5E8();
                }
                if (-1 < lVar23) goto LAB_82c95c6c;
                uVar28 = 0;
              }
              goto LAB_82c95c70;
            }
            uVar28 = *puStack0000001c >> 0x14;
            *(byte *)((int)param_2 + uVar34 + 0xe) = (byte)uVar28 & 3;
            uVar39 = uVar28 & 2;
            uVar28 = uVar28 & 1;
          }
          else if ((bVar41) || ((*puStack0000001c & 0x10000000) != 0)) {
            uVar39 = uVar32 & 2;
            uVar28 = uVar32 & 1;
            *(char *)((int)param_2 + uVar34 + 0xe) = (char)uVar32;
          }
          else {
            plVar11 = *(longlong **)((int)param_1 + 0x54);
            lVar23 = *plVar11;
            uVar39 = *(uint *)(plVar11 + 1);
            *plVar11 = lVar23 << 1;
            *(int *)(plVar11 + 1) = (int)((ulonglong)uVar39 - 1);
            if ((longlong)((ulonglong)uVar39 - 1) < 0) {
              fn_82C4E5E8();
            }
            if (lVar23 < 0) {
              plVar11 = *(longlong **)((int)param_1 + 0x54);
              lVar23 = *plVar11;
              uVar39 = *(uint *)(plVar11 + 1);
              *plVar11 = lVar23 << 1;
              *(int *)(plVar11 + 1) = (int)((ulonglong)uVar39 - 1);
              if ((longlong)((ulonglong)uVar39 - 1) < 0) {
                fn_82C4E5E8();
              }
              if (lVar23 < 0) {
                uVar28 = 0;
              }
              else {
LAB_82c95c6c:
                lVar42 = 0;
              }
            }
LAB_82c95c70:
            uVar39 = (uint)lVar42;
            *(byte *)((int)param_2 + uVar34 + 0xe) = (byte)(lVar42 << 1) | (byte)uVar28;
          }
          if (uVar39 != 0) {
            uVar14 = (**(code **)((int)param_1 + 0xc78))
                               (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x740),1,iVar20);
            if ((int)uVar14 != 0) {
              return uVar14;
            }
            (**(code **)((int)param_1 + 0xc84))(iVar16,8,*(undefined4 *)((int)param_1 + 0x6ec),0);
          }
          if (uVar28 != 0) {
            uVar14 = (**(code **)((int)param_1 + 0xc78))
                               (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x740),1,iVar20);
            if ((int)uVar14 != 0) {
              return uVar14;
            }
            pcVar29 = *(code **)((int)param_1 + 0xc84);
            uVar19 = 1;
LAB_82c961b4:
            uVar18 = *(undefined4 *)((int)param_1 + 0x6ec);
            iVar15 = 8;
            goto LAB_82c961bc;
          }
        }
        else if (uVar31 == 2) {
          iVar16 = *(int *)((int)param_1 + 0x6e8);
          lVar42 = 1;
          uVar28 = 1;
          memset(iVar16,0,0x100);
          if (*(int *)((int)param_1 + 0xd50) == 0) {
            if (!bVar41) {
              plVar11 = *(longlong **)((int)param_1 + 0x54);
              lVar23 = *plVar11;
              uVar39 = *(uint *)(plVar11 + 1);
              *plVar11 = lVar23 << 1;
              *(int *)(plVar11 + 1) = (int)((ulonglong)uVar39 - 1);
              if ((longlong)((ulonglong)uVar39 - 1) < 0) {
                fn_82C4E5E8();
              }
              if (lVar23 < 0) {
                plVar11 = *(longlong **)((int)param_1 + 0x54);
                lVar23 = *plVar11;
                uVar39 = *(uint *)(plVar11 + 1);
                *plVar11 = lVar23 << 1;
                *(int *)(plVar11 + 1) = (int)((ulonglong)uVar39 - 1);
                if ((longlong)((ulonglong)uVar39 - 1) < 0) {
                  fn_82C4E5E8();
                }
                if (-1 < lVar23) goto LAB_82c95e60;
                uVar28 = 0;
              }
              goto LAB_82c95e64;
            }
            uVar28 = *puStack0000001c >> 0x14;
            *(byte *)((int)param_2 + uVar34 + 0xe) = (byte)uVar28 & 3;
            uVar39 = uVar28 & 2;
            uVar28 = uVar28 & 1;
          }
          else if ((bVar41) || ((*puStack0000001c & 0x10000000) != 0)) {
            uVar39 = uVar32 & 2;
            uVar28 = uVar32 & 1;
            *(char *)((int)param_2 + uVar34 + 0xe) = (char)uVar32;
          }
          else {
            plVar11 = *(longlong **)((int)param_1 + 0x54);
            lVar23 = *plVar11;
            uVar39 = *(uint *)(plVar11 + 1);
            *plVar11 = lVar23 << 1;
            *(int *)(plVar11 + 1) = (int)((ulonglong)uVar39 - 1);
            if ((longlong)((ulonglong)uVar39 - 1) < 0) {
              fn_82C4E5E8();
            }
            if (lVar23 < 0) {
              plVar11 = *(longlong **)((int)param_1 + 0x54);
              lVar23 = *plVar11;
              uVar39 = *(uint *)(plVar11 + 1);
              *plVar11 = lVar23 << 1;
              *(int *)(plVar11 + 1) = (int)((ulonglong)uVar39 - 1);
              if ((longlong)((ulonglong)uVar39 - 1) < 0) {
                fn_82C4E5E8();
              }
              if (lVar23 < 0) {
                uVar28 = 0;
              }
              else {
LAB_82c95e60:
                lVar42 = 0;
              }
            }
LAB_82c95e64:
            uVar39 = (uint)lVar42;
            *(byte *)((int)param_2 + uVar34 + 0xe) = (byte)(lVar42 << 1) | (byte)uVar28;
          }
          if (uVar39 != 0) {
            uVar14 = (**(code **)((int)param_1 + 0xc78))
                               (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x744),2,iVar20);
            if ((int)uVar14 != 0) {
              return uVar14;
            }
            (**(code **)((int)param_1 + 0xc88))(iVar16,8,*(undefined4 *)((int)param_1 + 0x6ec),0);
          }
          if (uVar28 != 0) {
            uVar14 = (**(code **)((int)param_1 + 0xc78))
                               (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x744),2,iVar20);
            if ((int)uVar14 != 0) {
              return uVar14;
            }
            pcVar29 = *(code **)((int)param_1 + 0xc88);
            uVar19 = 1;
            goto LAB_82c961b4;
          }
        }
        else if (uVar31 == 4) {
          iVar16 = *(int *)((int)param_1 + 0x6e8);
          memset(iVar16,0,0x100);
          piVar9 = *(int **)((int)param_1 + 0x9b0);
          puVar10 = *(ulonglong **)((int)param_1 + 0x54);
          if (piVar9 == (int *)0x0) {
            uVar26 = 0;
            *(undefined4 *)((int)puVar10 + 0x14) = 3;
          }
          else {
            iVar15 = *piVar9;
            sVar8 = *(short *)((int)((*puVar10 >> (0x40 - (ulonglong)*(byte *)(piVar9 + 2) & 0x7f) &
                                     0xffffffff) << 1) + iVar15);
            uVar26 = (ulonglong)sVar8;
            if (sVar8 < 0) {
              fn_82C4E470(puVar10,(uint)*(byte *)(piVar9 + 2));
              do {
                uVar27 = *puVar10;
                fn_82C4E470(puVar10,1);
                sVar8 = *(short *)((int)(((uVar26 - ((longlong)uVar27 >> 0x3f)) + 0x8000 &
                                         0xffffffff) << 1) + iVar15);
                uVar26 = (ulonglong)sVar8;
              } while (sVar8 < 0);
            }
            else {
              iVar15 = *(int *)(puVar10 + 1);
              iVar40 = (int)(uVar26 & 0xf);
              *puVar10 = *puVar10 << (uVar26 & 0xf);
              *(int *)(puVar10 + 1) = iVar15 - iVar40;
              if (iVar15 < iVar40) {
                do {
                  pbVar12 = *(byte **)((int)puVar10 + 0xc);
                  if (pbVar12 < (byte *)(*(int *)(puVar10 + 2) + -4)) {
                    bVar1 = *pbVar12;
                    bVar2 = pbVar12[1];
                    bVar3 = pbVar12[2];
                    bVar4 = pbVar12[3];
                    bVar5 = pbVar12[4];
                    bVar6 = pbVar12[5];
                    iVar15 = *(int *)(puVar10 + 1);
                    *(byte **)((int)puVar10 + 0xc) = pbVar12 + 6;
                    *(int *)(puVar10 + 1) = iVar15 + 0x30;
                    *puVar10 = ((((((ulonglong)bVar2 + (ulonglong)bVar1 * 0x100) * 0x100 +
                                  (ulonglong)bVar3) * 0x100 + (ulonglong)bVar4) * 0x100 +
                                (ulonglong)bVar5) * 0x100 + (ulonglong)bVar6 <<
                               ((longlong)-iVar15 & 0x7fU)) + *puVar10;
                    goto LAB_82c9601c;
                  }
                  iVar15 = fn_82C4E3B0(puVar10);
                } while (iVar15 == 1);
                uVar26 = (ulonglong)((int)sVar8 >> 4);
              }
              else {
LAB_82c9601c:
                uVar26 = (ulonglong)((int)sVar8 >> 4);
              }
            }
          }
          uVar26 = uVar26 + 1;
          if (*(int *)(*(int *)((int)param_1 + 0x54) + 0x14) != 0) {
            return 1;
          }
          *(char *)((int)param_2 + uVar34 + 0xe) = (char)uVar26;
          if ((uVar26 & 8) != 0) {
            uVar14 = (**(code **)((int)param_1 + 0xc78))
                               (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x748),4,iVar20);
            if ((int)uVar14 != 0) {
              return uVar14;
            }
            (**(code **)((int)param_1 + 0xc8c))(iVar16,8,*(undefined4 *)((int)param_1 + 0x6ec),0);
          }
          if ((uVar26 & 4) != 0) {
            uVar14 = (**(code **)((int)param_1 + 0xc78))
                               (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x748),4,iVar20);
            if ((int)uVar14 != 0) {
              return uVar14;
            }
            (**(code **)((int)param_1 + 0xc8c))(iVar16,8,*(undefined4 *)((int)param_1 + 0x6ec),1);
          }
          if ((uVar26 & 2) != 0) {
            uVar14 = (**(code **)((int)param_1 + 0xc78))
                               (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x748),4,iVar20);
            if ((int)uVar14 != 0) {
              return uVar14;
            }
            (**(code **)((int)param_1 + 0xc8c))(iVar16,8,*(undefined4 *)((int)param_1 + 0x6ec),2);
          }
          if ((uVar26 & 1) != 0) {
            uVar14 = (**(code **)((int)param_1 + 0xc78))
                               (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x748),4,iVar20);
            if ((int)uVar14 != 0) {
              return uVar14;
            }
            pcVar29 = *(code **)((int)param_1 + 0xc8c);
            uVar19 = 3;
            goto LAB_82c961b4;
          }
        }
        if (*(code **)((int)param_1 + 0xc80) == fn_82C7AA08) {
          puVar24 = (undefined2 *)(iVar16 + -2);
          puVar30 = (undefined4 *)(iVar16 + -4);
          lVar42 = 0x40;
          do {
            puVar30 = puVar30 + 1;
            puVar24 = puVar24 + 1;
            *puVar24 = (short)*puVar30;
            lVar42 = lVar42 + -1;
          } while (lVar42 != 0);
        }
        fn_82C93890(param_1,param_3,iVar16,iVar25,iVar17,lVar36);
        bVar41 = false;
      }
    }
    else {
      iVar16 = *(int *)((int)param_1 + 0x6ec);
      iVar40 = (*(int *)((int)param_1 + 0x88) * iVar17 * 2 + iVar25) * 0x20 +
               *(int *)((int)param_1 + 0x1d0);
      puVar38 = (undefined1 *)0x0;
      iVar15 = fn_82C94500(param_1,puStack0000001c,iVar40,uVar34,iVar25,iVar17,&uStack_d0,&uStack_cc
                          );
      puVar35 = puStack0000001c;
      if (iVar15 != 0) {
        puVar38 = auStack_c0;
      }
      uVar14 = fn_82CB2190(param_1,pvVar33,uVar34,cVar7,puVar38,uStack_cc,uStack_d0,iVar40);
      if ((int)uVar14 != 0) {
        return uVar14;
      }
      fn_82C93890(param_1,param_3,iVar16,iVar25,iVar17,lVar36);
      *(undefined1 *)((int)puVar35 + uVar34 + 8) = 0;
      if ((*(uint *)((int)param_1 + 0xbbc) & 1) != 0) {
        uVar28 = *(uint *)((int)param_1 + 0x88);
        lVar42 = 8;
        iVar15 = ((uVar34 & 2) + 0x2f2) * 4;
        iVar17 = iVar25 * 8;
        puVar24 = (undefined2 *)(iVar16 + -2);
        puVar21 = (undefined2 *)(iVar25 * 0x10 + *(int *)(iVar15 + (int)param_1) + -2);
        do {
          puVar24 = puVar24 + 1;
          puVar21 = puVar21 + 1;
          *puVar21 = *puVar24;
          lVar42 = lVar42 + -1;
        } while (lVar42 != 0);
        lVar42 = 8;
        puVar24 = (undefined2 *)(iVar16 + 0xe);
        puVar21 = (undefined2 *)
                  ((iVar17 + uVar28 * 0x10) * 2 + *(int *)(iVar15 + (int)param_1) + -2);
        do {
          puVar24 = puVar24 + 1;
          puVar21 = puVar21 + 1;
          *puVar21 = *puVar24;
          lVar42 = lVar42 + -1;
        } while (lVar42 != 0);
        lVar42 = 8;
        puVar24 = (undefined2 *)(iVar16 + 0x1e);
        puVar21 = (undefined2 *)
                  ((uVar28 * 0x20 + iVar17) * 2 + *(int *)(iVar15 + (int)param_1) + -2);
        do {
          puVar24 = puVar24 + 1;
          puVar21 = puVar21 + 1;
          *puVar21 = *puVar24;
          lVar42 = lVar42 + -1;
        } while (lVar42 != 0);
        lVar42 = 8;
        puVar24 = (undefined2 *)(iVar16 + 0x2e);
        puVar21 = (undefined2 *)
                  ((uVar28 * 0x30 + iVar17) * 2 + *(int *)(iVar15 + (int)param_1) + -2);
        do {
          puVar24 = puVar24 + 1;
          puVar21 = puVar21 + 1;
          *puVar21 = *puVar24;
          lVar42 = lVar42 + -1;
        } while (lVar42 != 0);
        lVar42 = 8;
        puVar24 = (undefined2 *)(iVar16 + 0x3e);
        puVar21 = (undefined2 *)
                  ((uVar28 * 0x40 + iVar17) * 2 + *(int *)(iVar15 + (int)param_1) + -2);
        do {
          puVar24 = puVar24 + 1;
          puVar21 = puVar21 + 1;
          *puVar21 = *puVar24;
          lVar42 = lVar42 + -1;
        } while (lVar42 != 0);
        lVar42 = 8;
        puVar24 = (undefined2 *)(iVar16 + 0x4e);
        puVar21 = (undefined2 *)
                  ((uVar28 * 0x50 + iVar17) * 2 + *(int *)(iVar15 + (int)param_1) + -2);
        do {
          puVar24 = puVar24 + 1;
          puVar21 = puVar21 + 1;
          *puVar21 = *puVar24;
          lVar42 = lVar42 + -1;
        } while (lVar42 != 0);
        lVar42 = 8;
        puVar24 = (undefined2 *)(iVar16 + 0x5e);
        puVar21 = (undefined2 *)
                  ((uVar28 * 0x60 + iVar17) * 2 + *(int *)(iVar15 + (int)param_1) + -2);
        do {
          puVar24 = puVar24 + 1;
          puVar21 = puVar21 + 1;
          *puVar21 = *puVar24;
          lVar42 = lVar42 + -1;
        } while (lVar42 != 0);
        lVar42 = 8;
        puVar24 = (undefined2 *)(iVar16 + 0x6e);
        puVar21 = (undefined2 *)
                  ((uVar28 * 0x80 + (uVar28 & 0xfffffff) * -0x10 + iVar17) * 2 +
                   *(int *)(iVar15 + (int)param_1) + -2);
        do {
          puVar24 = puVar24 + 1;
          puVar21 = puVar21 + 1;
          *puVar21 = *puVar24;
          lVar42 = lVar42 + -1;
        } while (lVar42 != 0);
      }
    }
    iVar17 = iStack00000044;
    uVar28 = uStack0000003c;
    puVar35 = puStack0000001c;
    if (uVar37 == 0) {
      uVar26 = 8;
    }
    else {
      uVar26 = (ulonglong)*(uint *)((int)param_1 + 0xec);
    }
    param_3 = uVar26 + param_3;
    if (uVar37 == 0) {
      uVar26 = 8;
    }
    else {
      uVar26 = (ulonglong)*(uint *)((int)param_1 + 0xec);
    }
    uVar37 = uVar34 + 1;
    lVar36 = uVar26 + lVar36;
  } while ((int)uVar37 < 4);
  iVar25 = *(int *)((int)param_1 + 0x88) * iStack00000044 + uStack0000003c;
  lVar36 = (longlong)(int)((in_stack_00000064 >> 1) + *(uint *)((int)param_1 + 0x4fb4)) *
           (longlong)*(int *)((int)param_1 + 0xd0) + (longlong)(in_stack_0000005c >> 1) +
           (ulonglong)*(uint *)((int)param_1 + 0x4fb4);
  lVar42 = (ulonglong)*(uint *)((int)param_1 + 0xed0) + lVar36;
  lVar36 = (ulonglong)*(uint *)((int)param_1 + 0xed4) + lVar36;
  uVar39 = (uint)LZCOUNT(*(ushort *)(iVar25 * 2 + *(int *)((int)param_1 + 0x6f8)) - 0x4000) >> 5;
  if (uVar39 == 0) {
    if (*(char *)((int)param_2 + 0x12) == '\0') {
      fn_82C93DE0(param_1,uStack0000002c,0,uStack0000003c,iStack00000044,lVar42);
      *(undefined1 *)(puStack0000001c + 3) = 0;
      puVar35 = puStack0000001c;
    }
    else {
      uVar26 = 0;
      iStack_d4 = 0;
      if (((*puStack0000001c & 0x10000000) != 0) && (!bVar41)) {
        piVar9 = *(int **)((int)param_1 + 0xa00);
        puVar10 = *(ulonglong **)((int)param_1 + 0x54);
        if (piVar9 == (int *)0x0) {
          *(undefined4 *)((int)puVar10 + 0x14) = 3;
        }
        else {
          iVar17 = *piVar9;
          sVar8 = *(short *)((int)((*puVar10 >> (0x40 - (ulonglong)*(byte *)(piVar9 + 2) & 0x7f) &
                                   0xffffffff) << 1) + iVar17);
          uVar26 = (ulonglong)sVar8;
          if (sVar8 < 0) {
            fn_82C4E470(puVar10,(uint)*(byte *)(piVar9 + 2));
            do {
              uVar27 = *puVar10;
              fn_82C4E470(puVar10,1);
              sVar8 = *(short *)((int)(((uVar26 - ((longlong)uVar27 >> 0x3f)) + 0x8000 & 0xffffffff)
                                      << 1) + iVar17);
              uVar26 = (ulonglong)sVar8;
            } while (sVar8 < 0);
          }
          else {
            iVar17 = *(int *)(puVar10 + 1);
            iVar25 = (int)(uVar26 & 0xf);
            *puVar10 = *puVar10 << (uVar26 & 0xf);
            *(int *)(puVar10 + 1) = iVar17 - iVar25;
            if (iVar17 < iVar25) {
              do {
                pbVar12 = *(byte **)((int)puVar10 + 0xc);
                if (pbVar12 < (byte *)(*(int *)(puVar10 + 2) + -4)) {
                  bVar1 = *pbVar12;
                  bVar2 = pbVar12[1];
                  bVar3 = pbVar12[2];
                  bVar4 = pbVar12[3];
                  bVar5 = pbVar12[4];
                  bVar6 = pbVar12[5];
                  iVar17 = *(int *)(puVar10 + 1);
                  *(byte **)((int)puVar10 + 0xc) = pbVar12 + 6;
                  *(int *)(puVar10 + 1) = iVar17 + 0x30;
                  *puVar10 = ((((((ulonglong)bVar2 + (ulonglong)bVar1 * 0x100) * 0x100 +
                                (ulonglong)bVar3) * 0x100 + (ulonglong)bVar4) * 0x100 +
                              (ulonglong)bVar5) * 0x100 + (ulonglong)bVar6 <<
                             ((longlong)-iVar17 & 0x7fU)) + *puVar10;
                  goto LAB_82c96690;
                }
                iVar17 = fn_82C4E3B0(puVar10);
              } while (iVar17 == 1);
              uVar26 = (ulonglong)((int)sVar8 >> 4);
            }
            else {
LAB_82c96690:
              uVar26 = (ulonglong)((int)sVar8 >> 4);
            }
          }
        }
        if (*(int *)(*(int *)((int)param_1 + 0x54) + 0x14) != 0) {
          return 1;
        }
        if (7 < (uVar26 & 0xffffffff)) {
          return 1;
        }
        iVar17 = (int)((uVar26 & 0xffffffff) << 2);
        uVar32 = *(uint *)(iVar17 + (int)puStack_c8);
        uVar31 = *(uint *)((int)puStack_c8 + iVar17 + -0x20);
      }
      *(char *)(puStack0000001c + 3) = (char)uVar31;
      if (uVar31 == 0) {
        iVar16 = *(int *)((int)param_1 + 0x6ec);
        uVar14 = (**(code **)((int)param_1 + 0xc78))
                           (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x72c),0,iVar20);
        if ((int)uVar14 != 0) {
          return uVar14;
        }
        pcVar29 = *(code **)((int)param_1 + 0xc80);
        uVar18 = 8;
        uVar19 = *(undefined4 *)((int)param_1 + 0x798);
        iVar17 = iVar16;
LAB_82c96dfc:
        (*pcVar29)(iVar16,iVar17,uVar18,uVar19);
      }
      else if (uVar31 == 1) {
        iVar16 = *(int *)((int)param_1 + 0x6e8);
        lVar23 = 1;
        uVar37 = 1;
        memset(iVar16,0,0x100);
        if (*(int *)((int)param_1 + 0xd50) == 0) {
          if (!bVar41) {
            plVar11 = *(longlong **)((int)param_1 + 0x54);
            lVar22 = *plVar11;
            uVar28 = *(uint *)(plVar11 + 1);
            *plVar11 = lVar22 << 1;
            *(int *)(plVar11 + 1) = (int)((ulonglong)uVar28 - 1);
            if ((longlong)((ulonglong)uVar28 - 1) < 0) {
              fn_82C4E5E8();
            }
            if (lVar22 < 0) {
              plVar11 = *(longlong **)((int)param_1 + 0x54);
              lVar22 = *plVar11;
              uVar28 = *(uint *)(plVar11 + 1);
              *plVar11 = lVar22 << 1;
              *(int *)(plVar11 + 1) = (int)((ulonglong)uVar28 - 1);
              if ((longlong)((ulonglong)uVar28 - 1) < 0) {
                fn_82C4E5E8();
              }
              if (-1 < lVar22) goto LAB_82c968ac;
              uVar37 = 0;
            }
            goto LAB_82c968b0;
          }
          uVar37 = *puStack0000001c >> 0x14;
          *(byte *)((int)param_2 + uVar34 + 0xf) = (byte)uVar37 & 3;
          uVar28 = uVar37 & 2;
          uVar37 = uVar37 & 1;
        }
        else if ((bVar41) || ((*puStack0000001c & 0x10000000) != 0)) {
          uVar28 = uVar32 & 2;
          uVar37 = uVar32 & 1;
          *(char *)((int)param_2 + 0x12) = (char)uVar32;
        }
        else {
          plVar11 = *(longlong **)((int)param_1 + 0x54);
          lVar22 = *plVar11;
          uVar28 = *(uint *)(plVar11 + 1);
          *plVar11 = lVar22 << 1;
          *(int *)(plVar11 + 1) = (int)((ulonglong)uVar28 - 1);
          if ((longlong)((ulonglong)uVar28 - 1) < 0) {
            fn_82C4E5E8();
          }
          if (lVar22 < 0) {
            plVar11 = *(longlong **)((int)param_1 + 0x54);
            lVar22 = *plVar11;
            uVar28 = *(uint *)(plVar11 + 1);
            *plVar11 = lVar22 << 1;
            *(int *)(plVar11 + 1) = (int)((ulonglong)uVar28 - 1);
            if ((longlong)((ulonglong)uVar28 - 1) < 0) {
              fn_82C4E5E8();
            }
            if (lVar22 < 0) {
              uVar37 = 0;
            }
            else {
LAB_82c968ac:
              lVar23 = 0;
            }
          }
LAB_82c968b0:
          uVar28 = (uint)lVar23;
          *(byte *)((int)param_2 + 0x12) = (byte)(lVar23 << 1) | (byte)uVar37;
        }
        if (uVar28 != 0) {
          uVar14 = (**(code **)((int)param_1 + 0xc78))
                             (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x740),1,iVar20);
          if ((int)uVar14 != 0) {
            return uVar14;
          }
          (**(code **)((int)param_1 + 0xc84))(iVar16,8,*(undefined4 *)((int)param_1 + 0x6ec),0);
        }
        if (uVar37 != 0) {
          uVar14 = (**(code **)((int)param_1 + 0xc78))
                             (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x740),1,iVar20);
          if ((int)uVar14 != 0) {
            return uVar14;
          }
          pcVar29 = *(code **)((int)param_1 + 0xc84);
          uVar19 = 1;
LAB_82c96df4:
          uVar18 = *(undefined4 *)((int)param_1 + 0x6ec);
          iVar17 = 8;
          goto LAB_82c96dfc;
        }
      }
      else if (uVar31 == 2) {
        iVar16 = *(int *)((int)param_1 + 0x6e8);
        lVar23 = 1;
        uVar37 = 1;
        memset(iVar16,0,0x100);
        if (*(int *)((int)param_1 + 0xd50) == 0) {
          if (!bVar41) {
            plVar11 = *(longlong **)((int)param_1 + 0x54);
            lVar22 = *plVar11;
            uVar28 = *(uint *)(plVar11 + 1);
            *plVar11 = lVar22 << 1;
            *(int *)(plVar11 + 1) = (int)((ulonglong)uVar28 - 1);
            if ((longlong)((ulonglong)uVar28 - 1) < 0) {
              fn_82C4E5E8();
            }
            if (lVar22 < 0) {
              plVar11 = *(longlong **)((int)param_1 + 0x54);
              lVar22 = *plVar11;
              uVar28 = *(uint *)(plVar11 + 1);
              *plVar11 = lVar22 << 1;
              *(int *)(plVar11 + 1) = (int)((ulonglong)uVar28 - 1);
              if ((longlong)((ulonglong)uVar28 - 1) < 0) {
                fn_82C4E5E8();
              }
              if (-1 < lVar22) goto LAB_82c96aa0;
              uVar37 = 0;
            }
            goto LAB_82c96aa4;
          }
          uVar37 = *puStack0000001c >> 0x14;
          *(byte *)((int)param_2 + uVar34 + 0xf) = (byte)uVar37 & 3;
          uVar28 = uVar37 & 2;
          uVar37 = uVar37 & 1;
        }
        else if ((bVar41) || ((*puStack0000001c & 0x10000000) != 0)) {
          uVar28 = uVar32 & 2;
          uVar37 = uVar32 & 1;
          *(char *)((int)param_2 + 0x12) = (char)uVar32;
        }
        else {
          plVar11 = *(longlong **)((int)param_1 + 0x54);
          lVar22 = *plVar11;
          uVar28 = *(uint *)(plVar11 + 1);
          *plVar11 = lVar22 << 1;
          *(int *)(plVar11 + 1) = (int)((ulonglong)uVar28 - 1);
          if ((longlong)((ulonglong)uVar28 - 1) < 0) {
            fn_82C4E5E8();
          }
          if (lVar22 < 0) {
            plVar11 = *(longlong **)((int)param_1 + 0x54);
            lVar22 = *plVar11;
            uVar28 = *(uint *)(plVar11 + 1);
            *plVar11 = lVar22 << 1;
            *(int *)(plVar11 + 1) = (int)((ulonglong)uVar28 - 1);
            if ((longlong)((ulonglong)uVar28 - 1) < 0) {
              fn_82C4E5E8();
            }
            if (lVar22 < 0) {
              uVar37 = 0;
            }
            else {
LAB_82c96aa0:
              lVar23 = 0;
            }
          }
LAB_82c96aa4:
          uVar28 = (uint)lVar23;
          *(byte *)((int)param_2 + 0x12) = (byte)(lVar23 << 1) | (byte)uVar37;
        }
        if (uVar28 != 0) {
          uVar14 = (**(code **)((int)param_1 + 0xc78))
                             (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x744),2,iVar20);
          if ((int)uVar14 != 0) {
            return uVar14;
          }
          (**(code **)((int)param_1 + 0xc88))(iVar16,8,*(undefined4 *)((int)param_1 + 0x6ec),0);
        }
        if (uVar37 != 0) {
          uVar14 = (**(code **)((int)param_1 + 0xc78))
                             (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x744),2,iVar20);
          if ((int)uVar14 != 0) {
            return uVar14;
          }
          pcVar29 = *(code **)((int)param_1 + 0xc88);
          uVar19 = 1;
          goto LAB_82c96df4;
        }
      }
      else if (uVar31 == 4) {
        iVar16 = *(int *)((int)param_1 + 0x6e8);
        memset(iVar16,0,0x100);
        piVar9 = *(int **)((int)param_1 + 0x9b0);
        puVar10 = *(ulonglong **)((int)param_1 + 0x54);
        if (piVar9 == (int *)0x0) {
          uVar26 = 0;
          *(undefined4 *)((int)puVar10 + 0x14) = 3;
        }
        else {
          iVar17 = *piVar9;
          sVar8 = *(short *)((int)((*puVar10 >> (0x40 - (ulonglong)*(byte *)(piVar9 + 2) & 0x7f) &
                                   0xffffffff) << 1) + iVar17);
          uVar26 = (ulonglong)sVar8;
          if (sVar8 < 0) {
            fn_82C4E470(puVar10,(uint)*(byte *)(piVar9 + 2));
            do {
              uVar27 = *puVar10;
              fn_82C4E470(puVar10,1);
              sVar8 = *(short *)((int)(((uVar26 - ((longlong)uVar27 >> 0x3f)) + 0x8000 & 0xffffffff)
                                      << 1) + iVar17);
              uVar26 = (ulonglong)sVar8;
            } while (sVar8 < 0);
          }
          else {
            iVar17 = *(int *)(puVar10 + 1);
            iVar25 = (int)(uVar26 & 0xf);
            *puVar10 = *puVar10 << (uVar26 & 0xf);
            *(int *)(puVar10 + 1) = iVar17 - iVar25;
            if (iVar17 < iVar25) {
              do {
                pbVar12 = *(byte **)((int)puVar10 + 0xc);
                if (pbVar12 < (byte *)(*(int *)(puVar10 + 2) + -4)) {
                  bVar1 = *pbVar12;
                  bVar2 = pbVar12[1];
                  bVar3 = pbVar12[2];
                  bVar4 = pbVar12[3];
                  bVar5 = pbVar12[4];
                  bVar6 = pbVar12[5];
                  iVar17 = *(int *)(puVar10 + 1);
                  *(byte **)((int)puVar10 + 0xc) = pbVar12 + 6;
                  *(int *)(puVar10 + 1) = iVar17 + 0x30;
                  *puVar10 = ((((((ulonglong)bVar2 + (ulonglong)bVar1 * 0x100) * 0x100 +
                                (ulonglong)bVar3) * 0x100 + (ulonglong)bVar4) * 0x100 +
                              (ulonglong)bVar5) * 0x100 + (ulonglong)bVar6 <<
                             ((longlong)-iVar17 & 0x7fU)) + *puVar10;
                  goto LAB_82c96c5c;
                }
                iVar17 = fn_82C4E3B0(puVar10);
              } while (iVar17 == 1);
              uVar26 = (ulonglong)((int)sVar8 >> 4);
            }
            else {
LAB_82c96c5c:
              uVar26 = (ulonglong)((int)sVar8 >> 4);
            }
          }
        }
        uVar26 = uVar26 + 1;
        if (*(int *)(*(int *)((int)param_1 + 0x54) + 0x14) != 0) {
          return 1;
        }
        *(char *)((int)param_2 + 0x12) = (char)uVar26;
        if ((uVar26 & 8) != 0) {
          uVar14 = (**(code **)((int)param_1 + 0xc78))
                             (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x748),4,iVar20);
          if ((int)uVar14 != 0) {
            return uVar14;
          }
          (**(code **)((int)param_1 + 0xc8c))(iVar16,8,*(undefined4 *)((int)param_1 + 0x6ec),0);
        }
        if ((uVar26 & 4) != 0) {
          uVar14 = (**(code **)((int)param_1 + 0xc78))
                             (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x748),4,iVar20);
          if ((int)uVar14 != 0) {
            return uVar14;
          }
          (**(code **)((int)param_1 + 0xc8c))(iVar16,8,*(undefined4 *)((int)param_1 + 0x6ec),1);
        }
        if ((uVar26 & 2) != 0) {
          uVar14 = (**(code **)((int)param_1 + 0xc78))
                             (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x748),4,iVar20);
          if ((int)uVar14 != 0) {
            return uVar14;
          }
          (**(code **)((int)param_1 + 0xc8c))(iVar16,8,*(undefined4 *)((int)param_1 + 0x6ec),2);
        }
        if ((uVar26 & 1) != 0) {
          uVar14 = (**(code **)((int)param_1 + 0xc78))
                             (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x748),4,iVar20);
          if ((int)uVar14 != 0) {
            return uVar14;
          }
          pcVar29 = *(code **)((int)param_1 + 0xc8c);
          uVar19 = 3;
          goto LAB_82c96df4;
        }
      }
      iVar17 = iStack00000044;
      uVar28 = uStack0000003c;
      if (*(code **)((int)param_1 + 0xc80) == fn_82C7AA08) {
        puVar24 = (undefined2 *)(iVar16 + -2);
        puVar30 = (undefined4 *)(iVar16 + -4);
        lVar23 = 0x40;
        do {
          puVar30 = puVar30 + 1;
          puVar24 = puVar24 + 1;
          *puVar24 = (short)*puVar30;
          lVar23 = lVar23 + -1;
        } while (lVar23 != 0);
      }
      fn_82C93DE0(param_1,uStack0000002c,iVar16,uStack0000003c,iStack00000044,lVar42);
      bVar41 = false;
      puVar35 = puStack0000001c;
    }
  }
  else {
    pvVar33 = (void *)(iVar25 * 0x20 + *(int *)((int)param_1 + 0x1d4));
    puVar38 = (undefined1 *)0x0;
    iVar16 = fn_82C948D8(param_1,puStack0000001c,pvVar33,uStack0000003c,iStack00000044,&uStack_d0,
                         &uStack_cc,auStack_c0);
    if (iVar16 != 0) {
      puVar38 = auStack_c0;
    }
    iVar16 = *(int *)((int)param_1 + 0x6ec);
    iStack_d4 = 0;
    uVar14 = fn_82CB2190(param_1,pvStack_dc,uVar37,*(undefined1 *)((int)param_2 + 0x12),puVar38,
                         uStack_cc,uStack_d0,pvVar33);
    if ((int)uVar14 != 0) {
      return uVar14;
    }
    fn_82C93DE0(param_1,uStack0000002c,iVar16,uVar28,iVar17,lVar42);
    *(undefined1 *)(puVar35 + 3) = 0;
    if ((*(uint *)((int)param_1 + 0xbbc) & 1) != 0) {
      uVar37 = *(uint *)((int)param_1 + 0x88);
      lVar42 = 8;
      puVar24 = (undefined2 *)(iVar16 + -2);
      iVar25 = uVar28 * 8;
      puVar21 = (undefined2 *)(uVar28 * 0x10 + *(int *)((int)param_1 + 0xbd4) + -2);
      do {
        puVar24 = puVar24 + 1;
        puVar21 = puVar21 + 1;
        *puVar21 = *puVar24;
        lVar42 = lVar42 + -1;
      } while (lVar42 != 0);
      lVar42 = 8;
      puVar24 = (undefined2 *)(iVar16 + 0xe);
      puVar21 = (undefined2 *)((iVar25 + uVar37 * 8) * 2 + *(int *)((int)param_1 + 0xbd4) + -2);
      do {
        puVar24 = puVar24 + 1;
        puVar21 = puVar21 + 1;
        *puVar21 = *puVar24;
        lVar42 = lVar42 + -1;
      } while (lVar42 != 0);
      lVar42 = 8;
      puVar24 = (undefined2 *)(iVar16 + 0x1e);
      puVar21 = (undefined2 *)((uVar37 * 0x10 + iVar25) * 2 + *(int *)((int)param_1 + 0xbd4) + -2);
      do {
        puVar24 = puVar24 + 1;
        puVar21 = puVar21 + 1;
        *puVar21 = *puVar24;
        lVar42 = lVar42 + -1;
      } while (lVar42 != 0);
      lVar42 = 8;
      puVar24 = (undefined2 *)(iVar16 + 0x2e);
      puVar21 = (undefined2 *)((uVar37 * 0x18 + iVar25) * 2 + *(int *)((int)param_1 + 0xbd4) + -2);
      do {
        puVar24 = puVar24 + 1;
        puVar21 = puVar21 + 1;
        *puVar21 = *puVar24;
        lVar42 = lVar42 + -1;
      } while (lVar42 != 0);
      lVar42 = 8;
      puVar24 = (undefined2 *)(iVar16 + 0x3e);
      puVar21 = (undefined2 *)((uVar37 * 0x20 + iVar25) * 2 + *(int *)((int)param_1 + 0xbd4) + -2);
      do {
        puVar24 = puVar24 + 1;
        puVar21 = puVar21 + 1;
        *puVar21 = *puVar24;
        lVar42 = lVar42 + -1;
      } while (lVar42 != 0);
      lVar42 = 8;
      puVar24 = (undefined2 *)(iVar16 + 0x4e);
      puVar21 = (undefined2 *)((uVar37 * 0x28 + iVar25) * 2 + *(int *)((int)param_1 + 0xbd4) + -2);
      do {
        puVar24 = puVar24 + 1;
        puVar21 = puVar21 + 1;
        *puVar21 = *puVar24;
        lVar42 = lVar42 + -1;
      } while (lVar42 != 0);
      lVar42 = 8;
      puVar24 = (undefined2 *)(iVar16 + 0x5e);
      puVar21 = (undefined2 *)((uVar37 * 0x30 + iVar25) * 2 + *(int *)((int)param_1 + 0xbd4) + -2);
      do {
        puVar24 = puVar24 + 1;
        puVar21 = puVar21 + 1;
        *puVar21 = *puVar24;
        lVar42 = lVar42 + -1;
      } while (lVar42 != 0);
      lVar42 = 8;
      puVar24 = (undefined2 *)(iVar16 + 0x6e);
      puVar21 = (undefined2 *)
                ((uVar37 * 0x40 + (uVar37 & 0x1fffffff) * -8 + iVar25) * 2 +
                 *(int *)((int)param_1 + 0xbd4) + -2);
      do {
        puVar24 = puVar24 + 1;
        puVar21 = puVar21 + 1;
        *puVar21 = *puVar24;
        lVar42 = lVar42 + -1;
      } while (lVar42 != 0);
    }
  }
  iVar25 = iStack00000044;
  puVar13 = puStack0000001c;
  if (uVar39 != 0) {
    uVar26 = (ulonglong)uStack0000003c;
    lVar42 = ((longlong)*(int *)((int)param_1 + 0x88) * (longlong)iStack00000044 + uVar26 &
             0x7ffffff) * 0x20 + (ulonglong)*(uint *)((int)param_1 + 0x1d8);
    puVar38 = (undefined1 *)0x0;
    iVar20 = fn_82C948D8(param_1,puStack0000001c,(void *)lVar42,uStack0000003c,iStack00000044,
                         &uStack_d0,&uStack_cc,auStack_c0);
    if (iVar20 != 0) {
      puVar38 = auStack_c0;
    }
    iVar20 = *(int *)((int)param_1 + 0x6ec);
    iStack_d4 = 0;
    uVar14 = fn_82CB2190(param_1,pvStack_dc,uVar34 + 2,*(undefined1 *)((int)param_2 + 0x13),puVar38,
                         uStack_cc,uStack_d0,lVar42);
    if ((int)uVar14 != 0) {
      return uVar14;
    }
    fn_82C93DE0(param_1,uStack00000034,iVar20,uVar26,iVar25,lVar36);
    *(undefined1 *)((int)puVar13 + 0xd) = 0;
    if ((*(uint *)((int)param_1 + 0xbbc) & 1) != 0) {
      lVar36 = 8;
      uVar37 = *(uint *)((int)param_1 + 0x88);
      iVar16 = uStack0000003c * 8;
      puVar24 = (undefined2 *)(iVar20 + -2);
      puVar21 = (undefined2 *)(uStack0000003c * 0x10 + *(int *)((int)param_1 + 0xbdc) + -2);
      do {
        puVar24 = puVar24 + 1;
        puVar21 = puVar21 + 1;
        *puVar21 = *puVar24;
        lVar36 = lVar36 + -1;
      } while (lVar36 != 0);
      lVar36 = 8;
      puVar24 = (undefined2 *)(iVar20 + 0xe);
      puVar21 = (undefined2 *)((iVar16 + uVar37 * 8) * 2 + *(int *)((int)param_1 + 0xbdc) + -2);
      do {
        puVar24 = puVar24 + 1;
        puVar21 = puVar21 + 1;
        *puVar21 = *puVar24;
        lVar36 = lVar36 + -1;
      } while (lVar36 != 0);
      lVar36 = 8;
      puVar24 = (undefined2 *)(iVar20 + 0x1e);
      puVar21 = (undefined2 *)((uVar37 * 0x10 + iVar16) * 2 + *(int *)((int)param_1 + 0xbdc) + -2);
      do {
        puVar24 = puVar24 + 1;
        puVar21 = puVar21 + 1;
        *puVar21 = *puVar24;
        lVar36 = lVar36 + -1;
      } while (lVar36 != 0);
      lVar36 = 8;
      puVar24 = (undefined2 *)(iVar20 + 0x2e);
      puVar21 = (undefined2 *)((uVar37 * 0x18 + iVar16) * 2 + *(int *)((int)param_1 + 0xbdc) + -2);
      do {
        puVar24 = puVar24 + 1;
        puVar21 = puVar21 + 1;
        *puVar21 = *puVar24;
        lVar36 = lVar36 + -1;
      } while (lVar36 != 0);
      lVar36 = 8;
      puVar24 = (undefined2 *)(iVar20 + 0x3e);
      puVar21 = (undefined2 *)((uVar37 * 0x20 + iVar16) * 2 + *(int *)((int)param_1 + 0xbdc) + -2);
      do {
        puVar24 = puVar24 + 1;
        puVar21 = puVar21 + 1;
        *puVar21 = *puVar24;
        lVar36 = lVar36 + -1;
      } while (lVar36 != 0);
      lVar36 = 8;
      puVar24 = (undefined2 *)(iVar20 + 0x4e);
      puVar21 = (undefined2 *)((uVar37 * 0x28 + iVar16) * 2 + *(int *)((int)param_1 + 0xbdc) + -2);
      do {
        puVar24 = puVar24 + 1;
        puVar21 = puVar21 + 1;
        *puVar21 = *puVar24;
        lVar36 = lVar36 + -1;
      } while (lVar36 != 0);
      lVar36 = 8;
      puVar24 = (undefined2 *)(iVar20 + 0x5e);
      puVar21 = (undefined2 *)((uVar37 * 0x30 + iVar16) * 2 + *(int *)((int)param_1 + 0xbdc) + -2);
      do {
        puVar24 = puVar24 + 1;
        puVar21 = puVar21 + 1;
        *puVar21 = *puVar24;
        lVar36 = lVar36 + -1;
      } while (lVar36 != 0);
      lVar36 = 8;
      puVar24 = (undefined2 *)(iVar20 + 0x6e);
      puVar21 = (undefined2 *)
                ((uVar37 * 0x40 + (uVar37 & 0x1fffffff) * -8 + iVar16) * 2 +
                 *(int *)((int)param_1 + 0xbdc) + -2);
      do {
        puVar24 = puVar24 + 1;
        puVar21 = puVar21 + 1;
        *puVar21 = *puVar24;
        lVar36 = lVar36 + -1;
      } while (lVar36 != 0);
    }
    goto LAB_82c97a40;
  }
  if (*(char *)((int)param_2 + 0x13) == '\0') {
    fn_82C93DE0(param_1,uStack00000034,0,uVar28,iVar17,lVar36);
    *(undefined1 *)((int)puVar35 + 0xd) = 0;
    goto LAB_82c97a40;
  }
  iStack_d4 = 0;
  if (((*puVar35 & 0x10000000) != 0) && (!bVar41)) {
    piVar9 = *(int **)((int)param_1 + 0xa00);
    puVar10 = *(ulonglong **)((int)param_1 + 0x54);
    if (piVar9 == (int *)0x0) {
      uVar26 = 0;
      *(undefined4 *)((int)puVar10 + 0x14) = 3;
    }
    else {
      iVar17 = *piVar9;
      sVar8 = *(short *)((int)((*puVar10 >> (0x40 - (ulonglong)*(byte *)(piVar9 + 2) & 0x7f) &
                               0xffffffff) << 1) + iVar17);
      uVar26 = (ulonglong)sVar8;
      if (sVar8 < 0) {
        fn_82C4E470(puVar10,(uint)*(byte *)(piVar9 + 2));
        do {
          uVar27 = *puVar10;
          fn_82C4E470(puVar10,1);
          sVar8 = *(short *)((int)(((uVar26 - ((longlong)uVar27 >> 0x3f)) + 0x8000 & 0xffffffff) <<
                                  1) + iVar17);
          uVar26 = (ulonglong)sVar8;
          puVar35 = puStack0000001c;
        } while (sVar8 < 0);
      }
      else {
        iVar17 = *(int *)(puVar10 + 1);
        iVar25 = (int)(uVar26 & 0xf);
        *puVar10 = *puVar10 << (uVar26 & 0xf);
        *(int *)(puVar10 + 1) = iVar17 - iVar25;
        if (iVar17 < iVar25) {
          do {
            pbVar12 = *(byte **)((int)puVar10 + 0xc);
            if (pbVar12 < (byte *)(*(int *)(puVar10 + 2) + -4)) {
              bVar1 = *pbVar12;
              bVar2 = pbVar12[1];
              bVar3 = pbVar12[2];
              bVar4 = pbVar12[3];
              bVar5 = pbVar12[4];
              bVar6 = pbVar12[5];
              iVar17 = *(int *)(puVar10 + 1);
              *(byte **)((int)puVar10 + 0xc) = pbVar12 + 6;
              *(int *)(puVar10 + 1) = iVar17 + 0x30;
              *puVar10 = ((((((ulonglong)bVar2 + (ulonglong)bVar1 * 0x100) * 0x100 +
                            (ulonglong)bVar3) * 0x100 + (ulonglong)bVar4) * 0x100 + (ulonglong)bVar5
                          ) * 0x100 + (ulonglong)bVar6 << ((longlong)-iVar17 & 0x7fU)) + *puVar10;
              goto LAB_82c9724c;
            }
            iVar17 = fn_82C4E3B0(puVar10);
          } while (iVar17 == 1);
          uVar26 = (ulonglong)((int)sVar8 >> 4);
          puVar35 = puStack0000001c;
        }
        else {
LAB_82c9724c:
          uVar26 = (ulonglong)((int)sVar8 >> 4);
          puVar35 = puStack0000001c;
        }
      }
    }
    if (*(int *)(*(int *)((int)param_1 + 0x54) + 0x14) != 0) {
      return 1;
    }
    if (7 < (uVar26 & 0xffffffff)) {
      return 1;
    }
    iVar17 = (int)((uVar26 & 0xffffffff) << 2);
    uVar32 = *(uint *)(iVar17 + (int)puStack_c8);
    uVar31 = *(uint *)((int)puStack_c8 + iVar17 + -0x20);
  }
  *(char *)((int)puVar35 + 0xd) = (char)uVar31;
  if (uVar31 == 0) {
    iVar16 = *(int *)((int)param_1 + 0x6ec);
    uVar14 = (**(code **)((int)param_1 + 0xc78))
                       (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x72c),0,iVar20);
    if ((int)uVar14 != 0) {
      return uVar14;
    }
    pcVar29 = *(code **)((int)param_1 + 0xc80);
    uVar18 = 8;
    uVar19 = *(undefined4 *)((int)param_1 + 0x798);
    iVar20 = iVar16;
LAB_82c979c4:
    (*pcVar29)(iVar16,iVar20,uVar18,uVar19);
  }
  else if (uVar31 == 1) {
    iVar16 = *(int *)((int)param_1 + 0x6e8);
    lVar42 = 1;
    uVar37 = 1;
    memset(iVar16,0,0x100);
    if (*(int *)((int)param_1 + 0xd50) == 0) {
      if (!bVar41) {
        plVar11 = *(longlong **)((int)param_1 + 0x54);
        lVar23 = *plVar11;
        uVar31 = *(uint *)(plVar11 + 1);
        *plVar11 = lVar23 << 1;
        *(int *)(plVar11 + 1) = (int)((ulonglong)uVar31 - 1);
        if ((longlong)((ulonglong)uVar31 - 1) < 0) {
          fn_82C4E5E8();
        }
        if (lVar23 < 0) {
          plVar11 = *(longlong **)((int)param_1 + 0x54);
          lVar23 = *plVar11;
          uVar31 = *(uint *)(plVar11 + 1);
          *plVar11 = lVar23 << 1;
          *(int *)(plVar11 + 1) = (int)((ulonglong)uVar31 - 1);
          if ((longlong)((ulonglong)uVar31 - 1) < 0) {
            fn_82C4E5E8();
          }
          if (-1 < lVar23) goto LAB_82c97474;
          uVar37 = 0;
        }
        goto LAB_82c97478;
      }
      uVar37 = *puStack0000001c >> 0x14;
      *(byte *)((int)param_2 + uVar34 + 0x10) = (byte)uVar37 & 3;
      uVar31 = uVar37 & 2;
      uVar37 = uVar37 & 1;
    }
    else if ((bVar41) || ((*puStack0000001c & 0x10000000) != 0)) {
      uVar31 = uVar32 & 2;
      uVar37 = uVar32 & 1;
      *(char *)((int)param_2 + 0x13) = (char)uVar32;
    }
    else {
      plVar11 = *(longlong **)((int)param_1 + 0x54);
      lVar23 = *plVar11;
      uVar31 = *(uint *)(plVar11 + 1);
      *plVar11 = lVar23 << 1;
      *(int *)(plVar11 + 1) = (int)((ulonglong)uVar31 - 1);
      if ((longlong)((ulonglong)uVar31 - 1) < 0) {
        fn_82C4E5E8();
      }
      if (lVar23 < 0) {
        plVar11 = *(longlong **)((int)param_1 + 0x54);
        lVar23 = *plVar11;
        uVar31 = *(uint *)(plVar11 + 1);
        *plVar11 = lVar23 << 1;
        *(int *)(plVar11 + 1) = (int)((ulonglong)uVar31 - 1);
        if ((longlong)((ulonglong)uVar31 - 1) < 0) {
          fn_82C4E5E8();
        }
        if (lVar23 < 0) {
          uVar37 = 0;
        }
        else {
LAB_82c97474:
          lVar42 = 0;
        }
      }
LAB_82c97478:
      uVar31 = (uint)lVar42;
      *(byte *)((int)param_2 + 0x13) = (byte)(lVar42 << 1) | (byte)uVar37;
    }
    if (uVar31 != 0) {
      uVar14 = (**(code **)((int)param_1 + 0xc78))
                         (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x740),1,iVar20);
      if ((int)uVar14 != 0) {
        return uVar14;
      }
      (**(code **)((int)param_1 + 0xc84))(iVar16,8,*(undefined4 *)((int)param_1 + 0x6ec),0);
    }
    if (uVar37 != 0) {
      uVar14 = (**(code **)((int)param_1 + 0xc78))
                         (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x740),1,iVar20);
      if ((int)uVar14 != 0) {
        return uVar14;
      }
      pcVar29 = *(code **)((int)param_1 + 0xc84);
      uVar19 = 1;
LAB_82c979bc:
      uVar18 = *(undefined4 *)((int)param_1 + 0x6ec);
      iVar20 = 8;
      goto LAB_82c979c4;
    }
  }
  else if (uVar31 == 2) {
    iVar16 = *(int *)((int)param_1 + 0x6e8);
    lVar42 = 1;
    uVar37 = 1;
    memset(iVar16,0,0x100);
    if (*(int *)((int)param_1 + 0xd50) == 0) {
      if (!bVar41) {
        plVar11 = *(longlong **)((int)param_1 + 0x54);
        lVar23 = *plVar11;
        uVar31 = *(uint *)(plVar11 + 1);
        *plVar11 = lVar23 << 1;
        *(int *)(plVar11 + 1) = (int)((ulonglong)uVar31 - 1);
        if ((longlong)((ulonglong)uVar31 - 1) < 0) {
          fn_82C4E5E8();
        }
        if (lVar23 < 0) {
          plVar11 = *(longlong **)((int)param_1 + 0x54);
          lVar23 = *plVar11;
          uVar31 = *(uint *)(plVar11 + 1);
          *plVar11 = lVar23 << 1;
          *(int *)(plVar11 + 1) = (int)((ulonglong)uVar31 - 1);
          if ((longlong)((ulonglong)uVar31 - 1) < 0) {
            fn_82C4E5E8();
          }
          if (-1 < lVar23) goto LAB_82c97668;
          uVar37 = 0;
        }
        goto LAB_82c9766c;
      }
      uVar37 = *puStack0000001c >> 0x14;
      *(byte *)((int)param_2 + uVar34 + 0x10) = (byte)uVar37 & 3;
      uVar31 = uVar37 & 2;
      uVar37 = uVar37 & 1;
    }
    else if ((bVar41) || ((*puStack0000001c & 0x10000000) != 0)) {
      uVar31 = uVar32 & 2;
      uVar37 = uVar32 & 1;
      *(char *)((int)param_2 + 0x13) = (char)uVar32;
    }
    else {
      plVar11 = *(longlong **)((int)param_1 + 0x54);
      lVar23 = *plVar11;
      uVar31 = *(uint *)(plVar11 + 1);
      *plVar11 = lVar23 << 1;
      *(int *)(plVar11 + 1) = (int)((ulonglong)uVar31 - 1);
      if ((longlong)((ulonglong)uVar31 - 1) < 0) {
        fn_82C4E5E8();
      }
      if (lVar23 < 0) {
        plVar11 = *(longlong **)((int)param_1 + 0x54);
        lVar23 = *plVar11;
        uVar31 = *(uint *)(plVar11 + 1);
        *plVar11 = lVar23 << 1;
        *(int *)(plVar11 + 1) = (int)((ulonglong)uVar31 - 1);
        if ((longlong)((ulonglong)uVar31 - 1) < 0) {
          fn_82C4E5E8();
        }
        if (lVar23 < 0) {
          uVar37 = 0;
        }
        else {
LAB_82c97668:
          lVar42 = 0;
        }
      }
LAB_82c9766c:
      uVar31 = (uint)lVar42;
      *(byte *)((int)param_2 + 0x13) = (byte)(lVar42 << 1) | (byte)uVar37;
    }
    if (uVar31 != 0) {
      uVar14 = (**(code **)((int)param_1 + 0xc78))
                         (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x744),2,iVar20);
      if ((int)uVar14 != 0) {
        return uVar14;
      }
      (**(code **)((int)param_1 + 0xc88))(iVar16,8,*(undefined4 *)((int)param_1 + 0x6ec),0);
    }
    if (uVar37 != 0) {
      uVar14 = (**(code **)((int)param_1 + 0xc78))
                         (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x744),2,iVar20);
      if ((int)uVar14 != 0) {
        return uVar14;
      }
      pcVar29 = *(code **)((int)param_1 + 0xc88);
      uVar19 = 1;
      goto LAB_82c979bc;
    }
  }
  else if (uVar31 == 4) {
    iVar16 = *(int *)((int)param_1 + 0x6e8);
    memset(iVar16,0,0x100);
    piVar9 = *(int **)((int)param_1 + 0x9b0);
    puVar10 = *(ulonglong **)((int)param_1 + 0x54);
    if (piVar9 == (int *)0x0) {
      uVar26 = 0;
      *(undefined4 *)((int)puVar10 + 0x14) = 3;
    }
    else {
      iVar17 = *piVar9;
      sVar8 = *(short *)((int)((*puVar10 >> (0x40 - (ulonglong)*(byte *)(piVar9 + 2) & 0x7f) &
                               0xffffffff) << 1) + iVar17);
      uVar26 = (ulonglong)sVar8;
      if (sVar8 < 0) {
        fn_82C4E470(puVar10,(uint)*(byte *)(piVar9 + 2));
        do {
          uVar27 = *puVar10;
          fn_82C4E470(puVar10,1);
          sVar8 = *(short *)((int)(((uVar26 - ((longlong)uVar27 >> 0x3f)) + 0x8000 & 0xffffffff) <<
                                  1) + iVar17);
          uVar26 = (ulonglong)sVar8;
        } while (sVar8 < 0);
      }
      else {
        iVar17 = *(int *)(puVar10 + 1);
        iVar25 = (int)(uVar26 & 0xf);
        *puVar10 = *puVar10 << (uVar26 & 0xf);
        *(int *)(puVar10 + 1) = iVar17 - iVar25;
        if (iVar17 < iVar25) {
          do {
            pbVar12 = *(byte **)((int)puVar10 + 0xc);
            if (pbVar12 < (byte *)(*(int *)(puVar10 + 2) + -4)) {
              bVar1 = *pbVar12;
              bVar2 = pbVar12[1];
              bVar3 = pbVar12[2];
              bVar4 = pbVar12[3];
              bVar5 = pbVar12[4];
              bVar6 = pbVar12[5];
              iVar17 = *(int *)(puVar10 + 1);
              *(byte **)((int)puVar10 + 0xc) = pbVar12 + 6;
              *(int *)(puVar10 + 1) = iVar17 + 0x30;
              *puVar10 = ((((((ulonglong)bVar1 * 0x100 + (ulonglong)bVar2) * 0x100 +
                            (ulonglong)bVar3) * 0x100 + (ulonglong)bVar4) * 0x100 + (ulonglong)bVar5
                          ) * 0x100 + (ulonglong)bVar6 << ((longlong)-iVar17 & 0x7fU)) + *puVar10;
              goto LAB_82c97824;
            }
            iVar17 = fn_82C4E3B0(puVar10);
          } while (iVar17 == 1);
          uVar26 = (ulonglong)((int)sVar8 >> 4);
        }
        else {
LAB_82c97824:
          uVar26 = (ulonglong)((int)sVar8 >> 4);
        }
      }
    }
    uVar26 = uVar26 + 1;
    if (*(int *)(*(int *)((int)param_1 + 0x54) + 0x14) != 0) {
      return 1;
    }
    *(char *)((int)param_2 + 0x13) = (char)uVar26;
    if ((uVar26 & 8) != 0) {
      uVar14 = (**(code **)((int)param_1 + 0xc78))
                         (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x748),4,iVar20);
      if ((int)uVar14 != 0) {
        return uVar14;
      }
      (**(code **)((int)param_1 + 0xc8c))(iVar16,8,*(undefined4 *)((int)param_1 + 0x6ec),0);
    }
    if ((uVar26 & 4) != 0) {
      uVar14 = (**(code **)((int)param_1 + 0xc78))
                         (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x748),4,iVar20);
      if ((int)uVar14 != 0) {
        return uVar14;
      }
      (**(code **)((int)param_1 + 0xc8c))(iVar16,8,*(undefined4 *)((int)param_1 + 0x6ec),1);
    }
    if ((uVar26 & 2) != 0) {
      uVar14 = (**(code **)((int)param_1 + 0xc78))
                         (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x748),4,iVar20);
      if ((int)uVar14 != 0) {
        return uVar14;
      }
      (**(code **)((int)param_1 + 0xc8c))(iVar16,8,*(undefined4 *)((int)param_1 + 0x6ec),2);
    }
    if ((uVar26 & 1) != 0) {
      uVar14 = (**(code **)((int)param_1 + 0xc78))
                         (param_1,pvStack_dc,*(undefined4 *)((int)param_1 + 0x748),4,iVar20);
      if ((int)uVar14 != 0) {
        return uVar14;
      }
      pcVar29 = *(code **)((int)param_1 + 0xc8c);
      uVar19 = 3;
      goto LAB_82c979bc;
    }
  }
  if (*(code **)((int)param_1 + 0xc80) == fn_82C7AA08) {
    puVar24 = (undefined2 *)(iVar16 + -2);
    puVar30 = (undefined4 *)(iVar16 + -4);
    lVar42 = 0x40;
    do {
      puVar30 = puVar30 + 1;
      puVar24 = puVar24 + 1;
      *puVar24 = (short)*puVar30;
      lVar42 = lVar42 + -1;
    } while (lVar42 != 0);
  }
  fn_82C93DE0(param_1,uStack00000034,iVar16,uStack0000003c,iStack00000044,lVar36);
LAB_82c97a40:
  *puStack0000001c = iStack_d4 << 0x1f | *puStack0000001c & 0x7fffffff;
  return 0;
}
