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

extern unsigned __int64 fn_82952048();
extern unsigned __int64 fn_82952090();
extern int fn_829520D8();
extern int fn_829632A0();
extern unsigned __int64 fn_829632F0();
extern int fn_82963998();
extern void fn_829639F0();
extern int fn_82963A30();
extern int fn_82963D50();
extern int fn_82963FA8();
extern unsigned __int64 fn_829640A0();
extern int fn_829644B8();
extern int fn_82964628();
extern int fn_82964868();
extern int fn_82975B00();
extern void fn_82BA02A8();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */
/* WARNING: Type propagation algorithm not settling */

ulonglong fn_82952740(void *param_1,int param_2,ulonglong param_3,uint *param_4,int param_5,
                     int param_6,uint *param_7,ulonglong param_8)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  uint uVar7;
  undefined4 *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  int iVar12;
  ulonglong uVar11;
  void *pvVar13;
  uint *puVar14;
  int iVar15;
  bool bVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  longlong lVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  double dVar27;
  uint *puStack0000002c;
  uint in_stack_00000054;
  int in_stack_0000005c;
  undefined4 in_stack_00000064;
  undefined4 in_stack_0000006c;
  uint uStack_8c0;
  uint uStack_8bc;
  uint uStack_8b8;
  uint uStack_8b4;
  uint auStack_8b0 [4];
  undefined1 auStack_8a0 [512];
  int aiStack_6a0 [128];
  int aiStack_4a0 [128];
  undefined1 auStack_2a0 [520];
  
  uVar24 = *param_4;
  if ((ulonglong)uVar24 < (param_8 & 0xffffffff)) {
    dVar27 = 0.0;
    puStack0000002c = param_4;
    do {
      puVar3 = *(uint **)(uVar24 * 4 + *(int *)((int)param_1 + 0x18));
      uVar23 = *puVar3;
      uVar17 = (ulonglong)puVar3[3];
      uVar26 = uVar23 & 0xfff00000;
      uVar11 = (ulonglong)uVar23 & 0xfffff;
      if (uVar17 == 0) {
        uVar18 = 0x12df;
        uVar19 = 0xffffffff82037998;
        goto LAB_82953314;
      }
      piVar1 = (int *)puVar3[4];
      iVar15 = *(int *)(*piVar1 * 4 + *(int *)((int)param_1 + 0x14));
      uVar7 = (uint)uVar11;
      if (*(int *)(iVar15 + 0x14) == param_2) {
        if ((in_stack_0000005c != 0) && (uVar26 != 0x11200000)) goto LAB_829532f8;
        uVar25 = 0;
        if (in_stack_00000054 != 0) {
          uVar25 = -(uint)(param_3 == *(uint *)(iVar15 + 0x18)) & in_stack_00000054;
        }
        iVar12 = in_stack_0000005c;
        uVar22 = in_stack_00000054;
        uVar9 = fn_82952048(uVar26);
        if ((int)uVar9 == 0) {
          uVar9 = fn_82952090(uVar26);
          if ((int)uVar9 == 0) {
            if ((uVar26 != 0x11100000) && (uVar26 != 0x74100000)) {
              if (uVar26 == 0x11200000) {
                if ((uVar25 != 0) && (iVar12 != 0)) {
                  if ((uVar23 & 0xfffff) != 0) {
                    iVar15 = 0;
                    do {
                      piVar1 = (int *)(iVar15 + puVar3[4]);
                      iVar15 = iVar15 + 4;
                      iVar12 = *(int *)(*piVar1 * 4 + *(int *)((int)param_1 + 0x14));
                      *(undefined4 *)(iVar12 + 0x34) = in_stack_0000006c;
                      *(undefined4 *)(iVar12 + 0x30) = in_stack_00000064;
                      uVar11 = uVar11 - 1;
                    } while (uVar11 != 0);
                  }
LAB_82952d00:
                  iVar15 = fn_82964868((int)param_1,(int)puVar3);
                  if (iVar15 < 0) {
                    return (longlong)iVar15;
                  }
                }
              }
              else if (uVar26 == 0x10000000) {
                if ((uVar22 != 0) && ((ulonglong)*(uint *)(iVar15 + 0x18) == (param_3 & 0xffffffff))
                   ) {
                  uVar11 = 0;
                  if ((uVar17 & 0xffffffff) != 0) {
                    iVar15 = 0;
                    do {
                      iVar12 = *(int *)(*(int *)(iVar15 + puVar3[2]) * 4 +
                                       *(int *)((int)param_1 + 0x14));
                      iVar21 = *(int *)(*(int *)(iVar15 + (int)piVar1) * 4 +
                                       *(int *)((int)param_1 + 0x14));
                      if (((((*(int *)(iVar21 + 4) != *(int *)(iVar12 + 4)) ||
                            (*(int *)(iVar21 + 8) != *(int *)(iVar12 + 8))) ||
                           (*(int *)(iVar21 + 0xc) != *(int *)(iVar12 + 0xc))) ||
                          ((*(int *)(iVar21 + 0x10) != *(int *)(iVar12 + 0x10) ||
                           (*(int *)(iVar21 + 0x3c) != *(int *)(iVar12 + 0x3c))))) ||
                         (((*(uint *)((int)param_1 + 0xcc) & 4) != 0 &&
                          (*(int *)(iVar21 + 0x60) != 0)))) break;
                      uVar11 = uVar11 + 1;
                      iVar15 = iVar15 + 4;
                    } while ((uVar11 & 0xffffffff) < (ulonglong)puVar3[3]);
                  }
                  if ((uVar11 & 0xffffffff) != (uVar17 & 0xffffffff)) goto LAB_82952d00;
                }
              }
              else if ((uVar22 != 0) &&
                      ((ulonglong)*(uint *)(iVar15 + 0x18) == (param_3 & 0xffffffff)))
              goto LAB_82952d00;
              goto LAB_829532f8;
            }
            uStack_8c0 = 0;
            uStack_8b4 = uVar24 + 1;
            uVar11 = fn_82952740(param_1,*(undefined4 *)puVar3[4],1,&uStack_8b4,auStack_8a0,
                                 aiStack_6a0,&uStack_8c0,param_8);
            if ((int)uVar11 < 0) {
              return uVar11;
            }
            if (uVar25 != 0) {
              if (uVar26 == 0x11100000) {
                *puVar3 = uVar7 | 0x74200000;
                iVar12 = fn_82964868((int)param_1,(int)puVar3);
                if (iVar12 < 0) {
                  return (longlong)iVar12;
                }
                *puVar3 = uVar7 | 0x11100000;
              }
              else {
                iVar12 = fn_82964868((int)param_1,(int)puVar3);
                if (iVar12 < 0) {
                  return (longlong)iVar12;
                }
              }
              *(undefined4 *)(iVar15 + 4) = *(undefined4 *)((int)param_1 + 0x74);
            }
            uStack_8b4 = uVar24 + 1;
            uVar11 = fn_82952740(param_1,*(undefined4 *)puVar3[4],1,&uStack_8b4,auStack_8a0,
                                 aiStack_6a0,&uStack_8c0,param_8);
            if ((int)uVar11 < 0) {
              return uVar11;
            }
            uVar24 = uStack_8b4;
            if (uVar25 != 0) {
              iVar15 = fn_82964628((int)param_1,*(int *)((int)param_1 + 0xa8),0,0,dVar27);
              if (iVar15 == -1) {
                return 0xffffffff8007000e;
              }
              iVar12 = fn_82963998(0x74);
              if (iVar12 == 0) {
                pvVar13 = (void *)0x0;
              }
              else {
                pvVar13 = (void *)fn_829632A0();
              }
              if (pvVar13 == (void *)0x0) {
                return 0xffffffff8007000e;
              }
              uVar24 = 0x74b00000;
              if (uVar26 != 0x11100000) {
                uVar24 = 0x74a00000;
              }
              iVar12 = fn_82963A30(pvVar13,uVar24 | 1,0,1,0);
              uVar11 = (ulonglong)iVar12;
              if ((iVar12 < 0) ||
                 (uVar11 = fn_829632F0((int)pvVar13,(uint)puVar3), (longlong)uVar11 < 0))
              goto LAB_8295335c;
              **(int **)((int)pvVar13 + 0x10) = iVar15;
              iVar15 = fn_829644B8(param_1,pvVar13);
              uVar24 = uStack_8b4;
              if (iVar15 < 0) {
                return (longlong)iVar15;
              }
            }
          }
          else {
            uStack_8c0 = 0;
            if (uVar25 != 0) {
              uStack_8b8 = uVar24 + 1;
              iVar12 = fn_82963998(0x74);
              if (iVar12 == 0) {
                puVar14 = (uint *)0x0;
              }
              else {
                puVar14 = (uint *)fn_829632A0();
              }
              if (puVar14 == (uint *)0x0) {
                return 0xffffffff8007000e;
              }
              iVar12 = fn_82963D50(puVar14,puVar3);
              if (iVar12 < 0) {
                return (longlong)iVar12;
              }
              uVar23 = *puVar3 & 0xfff00000;
              if (uVar23 == 0x74400000) {
                uVar23 = 0x73b00000;
LAB_82952af4:
                *puVar14 = uVar23 | 1;
              }
              else {
                if (uVar23 == 0x74500000) {
                  uVar23 = 0x73c00000;
                  goto LAB_82952af4;
                }
                if (uVar23 == 0x74600000) {
                  uVar23 = 0x73a00000;
                  goto LAB_82952af4;
                }
                if (uVar23 == 0x74700000) {
                  uVar23 = 0x73900000;
                  goto LAB_82952af4;
                }
              }
              fn_829632F0((int)puVar14,(uint)puVar3);
              iVar12 = fn_829644B8(param_1,puVar14);
              if (iVar12 < 0) {
                return (longlong)iVar12;
              }
              auStack_8b0[1] = 0;
              iVar12 = *(int *)((int)param_1 + 0xc);
              uVar11 = fn_82952740(param_1,*(undefined4 *)puVar3[4],0,&uStack_8b8,auStack_2a0,
                                   aiStack_4a0,auStack_8b0 + 1,param_8);
              if ((int)uVar11 < 0) {
                return uVar11;
              }
              if (*(int *)((int)param_1 + 0xc) == iVar12) {
                iVar12 = fn_82964868((int)param_1,(int)puVar3);
                if (iVar12 < 0) {
                  return (longlong)iVar12;
                }
                *puVar14 = 0;
              }
              else {
                iVar12 = fn_82963998(0x74);
                if (iVar12 == 0) {
                  pvVar13 = (void *)0x0;
                }
                else {
                  pvVar13 = (void *)fn_829632A0();
                }
                if (pvVar13 == (void *)0x0) {
                  return 0xffffffff8007000e;
                }
                iVar12 = fn_82963A30(pvVar13,0x73400001,0,0,0);
                uVar11 = (ulonglong)iVar12;
                if (((longlong)uVar11 < 0) ||
                   (uVar11 = fn_829632F0((int)pvVar13,(uint)puVar3), (longlong)uVar11 < 0)) {
LAB_8295335c:
                  fn_82BA02A8();
                  fn_829639F0((uint)pvVar13);
                  return uVar11;
                }
                **(undefined4 **)((int)pvVar13 + 0x10) = *(undefined4 *)puVar3[4];
                *puVar3 = 0x74300001;
                ((undefined4 *)puVar3[2])[1] = *(undefined4 *)puVar3[2];
                iVar12 = fn_82964868((int)param_1,(int)puVar3);
                if (iVar12 < 0) {
                  return (longlong)iVar12;
                }
                iVar12 = fn_829644B8(param_1,pvVar13);
                if (iVar12 < 0) {
                  return (longlong)iVar12;
                }
              }
              *(undefined4 *)(iVar15 + 4) = *(undefined4 *)((int)param_1 + 0x74);
            }
            uStack_8b8 = uVar24 + 1;
            uVar11 = fn_82952740(param_1,*(undefined4 *)puVar3[4],1,&uStack_8b8,auStack_8a0,
                                 aiStack_6a0,&uStack_8c0,param_8);
            uVar24 = uStack_8b8;
            if ((int)uVar11 < 0) {
              return uVar11;
            }
          }
        }
        else {
          if (uVar11 != 1) {
            uVar18 = 0x12e0;
            uVar19 = 0xffffffff82037964;
            goto LAB_82953314;
          }
          if (uVar25 != 0) {
            lVar10 = fn_829520D8(param_1,puVar3,1);
            if (lVar10 == 0) {
              return 0xffffffff8007000e;
            }
            iVar12 = fn_829644B8(param_1,(void *)lVar10);
            if (iVar12 < 0) {
              return (longlong)iVar12;
            }
          }
          auStack_8b0[0] = 0;
          uStack_8c0 = 0;
          uStack_8bc = uVar24 + 1;
          uVar11 = fn_82952740(param_1,*(undefined4 *)puVar3[4],1,&uStack_8bc,auStack_8a0,
                               aiStack_6a0,&uStack_8c0,param_8);
          if ((int)uVar11 < 0) {
            return uVar11;
          }
          if (uVar25 != 0) {
            lVar10 = fn_829520D8(param_1,puVar3,0);
            if (lVar10 == 0) {
              return 0xffffffff8007000e;
            }
            iVar12 = fn_829644B8(param_1,(void *)lVar10);
            if (iVar12 < 0) {
              return (longlong)iVar12;
            }
          }
          uStack_8bc = uVar24 + 1;
          uVar11 = fn_82952740(param_1,*(undefined4 *)puVar3[4],0,&uStack_8bc,auStack_2a0,
                               aiStack_4a0,auStack_8b0,param_8);
          if ((int)uVar11 < 0) {
            return uVar11;
          }
          if (uVar25 != 0) {
            bVar16 = true;
            uVar11 = (ulonglong)auStack_8b0[0];
            if (uStack_8c0 != uVar11) {
LAB_82953348:
              uVar18 = 0x12e1;
              uVar19 = 0xffffffff82037944;
LAB_82953314:
              fn_82975B00(param_1,puVar3[0xf],uVar18,uVar19);
              return 0xffffffff80004005;
            }
            if (uVar11 != 0) {
              iVar12 = 0;
              do {
                piVar1 = (int *)((int)aiStack_4a0 + iVar12);
                piVar2 = (int *)((int)aiStack_6a0 + iVar12);
                iVar12 = iVar12 + 4;
                bVar16 = (bool)(*piVar2 == *piVar1 & bVar16);
                uVar11 = uVar11 - 1;
              } while (uVar11 != 0);
              if (!bVar16) goto LAB_82953348;
            }
            iVar12 = fn_82963998(0x74);
            if (iVar12 == 0) {
              pvVar13 = (void *)0x0;
            }
            else {
              pvVar13 = (void *)fn_829632A0();
            }
            if (pvVar13 == (void *)0x0) {
              return 0xffffffff8007000e;
            }
            iVar12 = fn_82963A30(pvVar13,auStack_8b0[0] & 0xfffff | 0x73400000,auStack_8b0[0] << 1,
                                 auStack_8b0[0],0);
            uVar11 = (ulonglong)iVar12;
            if (((longlong)uVar11 < 0) ||
               (uVar11 = fn_829632F0((int)pvVar13,(uint)puVar3), (longlong)uVar11 < 0))
            goto LAB_8295335c;
            memcpy(*(undefined4 *)((int)pvVar13 + 0x10),aiStack_4a0,uStack_8c0 << 2);
            memcpy(*(undefined4 *)((int)pvVar13 + 8),auStack_8a0,uStack_8c0 << 2);
            memcpy(((ulonglong)uStack_8c0 & 0x3fffffff) * 4 + (ulonglong)*(uint *)((int)pvVar13 + 8)
                   ,auStack_2a0);
            iVar12 = fn_829644B8(param_1,pvVar13);
            if (iVar12 < 0) {
              return (longlong)iVar12;
            }
          }
          *(undefined4 *)(iVar15 + 4) = *(undefined4 *)((int)param_1 + 0x74);
          uVar24 = uStack_8bc;
        }
      }
      else {
        if (uVar26 != 0x20700000) {
          *param_4 = uVar24;
          return 0;
        }
        if (in_stack_0000005c == 0) {
          piVar2 = (int *)puVar3[2];
          lVar10 = ((ulonglong)uVar23 & 0xfffff) * 4;
          iVar15 = *(int *)(*piVar2 * 4 + *(int *)((int)param_1 + 0x14));
          if (*(int *)(iVar15 + 0x14) !=
              *(int *)(*(int *)(*(int *)((int)lVar10 + (int)piVar2) * 4 +
                               *(int *)((int)param_1 + 0x14)) + 0x14)) {
            uVar18 = 0x12e0;
            uVar19 = 0xffffffff82037908;
            goto LAB_82953314;
          }
          if (((param_5 == 0) || (param_6 == 0)) || (param_7 == (uint *)0x0)) {
            uVar18 = 0x12e1;
            uVar19 = 0xffffffff820378c0;
            goto LAB_82953314;
          }
          if (*(int *)(iVar15 + 0x14) != param_2) {
            *puStack0000002c = uVar24;
            return 0;
          }
          param_4 = puStack0000002c;
          if (in_stack_00000054 != 0) {
            bVar16 = true;
            uVar17 = 0;
            if ((ulonglong)*(uint *)(iVar15 + 0x18) != (param_3 & 0xffffffff)) {
              uVar17 = uVar11;
            }
            if ((uVar23 & 0xfffff) != 0) {
              iVar12 = 0;
              lVar20 = uVar17 << 2;
              uVar9 = uVar11;
              do {
                iVar21 = *(int *)(*(int *)(iVar12 + (int)piVar1) * 4 + *(int *)((int)param_1 + 0x14)
                                 );
                iVar4 = *(int *)(*(int *)((int)lVar20 + (int)piVar2) * 4 +
                                *(int *)((int)param_1 + 0x14));
                if (((*(int *)(iVar21 + 0xc) != *(int *)(iVar4 + 0xc)) ||
                    (*(int *)(iVar21 + 0x10) != *(int *)(iVar4 + 0x10))) ||
                   ((*(int *)(iVar21 + 8) != *(int *)(iVar4 + 8) ||
                    ((*(int *)(iVar21 + 4) != *(int *)(iVar4 + 4) ||
                     (*(int *)(iVar21 + 0x3c) != *(int *)(iVar4 + 0x3c))))))) {
                  bVar16 = false;
                }
                iVar12 = iVar12 + 4;
                lVar20 = lVar20 + 4;
                uVar9 = uVar9 - 1;
              } while (uVar9 != 0);
            }
            if (0x7f < (*param_7 + uVar11 & 0xffffffff)) {
              uVar18 = 0x1194;
              uVar19 = 0xffffffff820378e8;
              goto LAB_82953314;
            }
            if (bVar16) {
              iVar15 = 0;
              if ((uVar23 & 0xfffff) != 0) {
                iVar12 = 0;
                lVar10 = uVar17 << 2;
                do {
                  iVar21 = (int)lVar10;
                  lVar10 = lVar10 + 4;
                  *(undefined4 *)((*param_7 + iVar15) * 4 + param_5) =
                       *(undefined4 *)(puVar3[2] + iVar21);
                  iVar21 = *param_7 + iVar15;
                  iVar15 = iVar15 + 1;
                  puVar8 = (undefined4 *)(iVar12 + puVar3[4]);
                  iVar12 = iVar12 + 4;
                  *(undefined4 *)(iVar21 * 4 + param_6) = *puVar8;
                  uVar11 = uVar11 - 1;
                } while (uVar11 != 0);
              }
            }
            else {
              iVar12 = fn_82963998(0x74);
              if (iVar12 == 0) {
                pvVar13 = (void *)0x0;
              }
              else {
                pvVar13 = (void *)fn_829632A0();
              }
              if (pvVar13 == (void *)0x0) {
                return 0xffffffff8007000e;
              }
              iVar12 = fn_82963A30(pvVar13,uVar7 | 0x10000000,uVar7,uVar7,0);
              uVar17 = (ulonglong)iVar12;
              if (((longlong)uVar17 < 0) ||
                 (uVar17 = fn_829632F0((int)pvVar13,(uint)puVar3), (longlong)uVar17 < 0)) {
LAB_829533a0:
                fn_82BA02A8();
                fn_829639F0((uint)pvVar13);
                return uVar17;
              }
              iVar12 = fn_829644B8(param_1,pvVar13);
              uVar17 = (ulonglong)iVar12;
              if (iVar12 < 0) goto LAB_829533a0;
              if ((ulonglong)*(uint *)(iVar15 + 0x18) == (param_3 & 0xffffffff)) {
                uVar17 = (ulonglong)puVar3[2];
              }
              else {
                uVar17 = (ulonglong)puVar3[2] + lVar10;
              }
              memcpy(*(undefined4 *)((int)pvVar13 + 8),uVar17,lVar10);
              uVar26 = 0;
              if ((uVar23 & 0xfffff) != 0) {
                iVar15 = 0;
                do {
                  iVar12 = fn_82964628((int)param_1,*(int *)((int)param_1 + 0x88),0,0,dVar27);
                  *(int *)((*param_7 + uVar26) * 4 + param_5) = iVar12;
                  iVar12 = *(int *)((*param_7 + uVar26) * 4 + param_5);
                  if (iVar12 == -1) {
LAB_829533bc:
                    uVar17 = 0xffffffff8007000e;
                    goto LAB_829533a0;
                  }
                  pvVar5 = *(void **)(iVar12 * 4 + *(int *)((int)param_1 + 0x14));
                  pvVar6 = *(void **)(*(int *)(puVar3[4] + iVar15) * 4 +
                                     *(int *)((int)param_1 + 0x14));
                  iVar12 = fn_82963FA8(pvVar5,pvVar6);
                  if ((iVar12 < 0) ||
                     (uVar17 = fn_829640A0((int)pvVar5,(uint)pvVar6), (int)uVar17 < 0))
                  goto LAB_829533bc;
                  *(undefined4 *)(*(int *)((int)pvVar13 + 0x10) + iVar15) =
                       *(undefined4 *)((*param_7 + uVar26) * 4 + param_5);
                  *(undefined4 *)((*param_7 + uVar26) * 4 + param_6) =
                       *(undefined4 *)(puVar3[4] + iVar15);
                  iVar12 = *(int *)(puVar3[2] + iVar15);
                  if ((ulonglong)
                      *(uint *)(*(int *)(iVar12 * 4 + *(int *)((int)param_1 + 0x14)) + 0x18) ==
                      (param_3 & 0xffffffff)) {
                    *(int *)(iVar15 + *(int *)((int)pvVar13 + 8)) = iVar12;
                  }
                  else {
                    *(undefined4 *)(iVar15 + *(int *)((int)pvVar13 + 8)) =
                         *(undefined4 *)(puVar3[2] + (int)lVar10);
                  }
                  uVar26 = uVar26 + 1;
                  iVar15 = iVar15 + 4;
                  lVar10 = lVar10 + 4;
                } while (uVar26 < uVar11);
              }
            }
            *param_7 = *param_7 + uVar7;
            param_4 = puStack0000002c;
          }
        }
LAB_829532f8:
        uVar24 = uVar24 + 1;
      }
    } while ((ulonglong)uVar24 < (param_8 & 0xffffffff));
  }
  return 0;
}
