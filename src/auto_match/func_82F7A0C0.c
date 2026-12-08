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

extern unsigned int PTR_fn_82F86928_831bbfc0;
extern unsigned int PTR_fn_82F86928_831bbfc8;
extern unsigned int PTR_fn_82F86928_831bbfcc;
extern unsigned int ___C__06OJHGLDPL___CInull__CJ__AA_;
extern int __iob_func();
extern int _errno();
extern int _invalid_parameter_noinfo();
extern void fn_82A2B528();
extern unsigned short fn_82F66FA8();
extern unsigned char fn_82F6E8A0();
extern int fn_82F70238();
extern void fn_82F7AB20();
extern void fn_82F7AB88();
extern int fn_82F85C08();
extern int free();
extern unsigned int lbl_82169560;
extern unsigned int lbl_831BBCA8;
extern int malloc();
extern int trapDoubleWordImmediate();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

ulonglong fn_82F7A0C0(void *param_1,ushort *param_2,undefined8 param_3,ulonglong *param_4)

{
  unsigned int stack0x00000000 = 0;

  undefined4 uVar1;
  ushort *puVar2;
  int *piVar3;
  bool bVar4;
  undefined8 *puVar5;
  ulonglong *puVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  ulonglong uVar15;
  undefined4 *puVar17;
  ulonglong uVar16;
  int iVar18;
  ushort uVar19;
  uchar uVar20;
  ulonglong uVar21;
  uint uVar22;
  char *pcVar23;
  ulonglong uVar24;
  longlong lVar25;
  ushort *puVar26;
  undefined *puVar27;
  ulonglong uVar28;
  int iVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  longlong lVar33;
  ulonglong uVar34;
  longlong lVar35;
  uint uStack_8d0;
  undefined1 uStack_8cc;
  undefined1 uStack_8cb;
  undefined2 uStack_8c8;
  short sStack_8c6;
  ushort auStack_8c4 [2];
  int iStack_8c0;
  uint uStack_8bc;
  undefined *puStack_8b8;
  uint uStack_8b4;
  int iStack_8b0;
  undefined8 uStack_8a8;
  ushort auStack_8a0 [512];
  undefined1 auStack_4a0 [1022];
  undefined2 uStack_a2;
  
  uVar15 = ZEXT48(&stack0x00000000);
  uStack_8bc = 0;
  iStack_8c0 = 0;
  uVar30 = 0;
  bVar14 = false;
  bVar13 = false;
  bVar12 = false;
  bVar11 = false;
  bVar10 = false;
  bVar9 = false;
  bVar8 = false;
  bVar7 = false;
  uVar24 = 0;
  uVar28 = 0;
  lVar25 = 0;
  bVar4 = false;
  if ((param_1 == (void *)0x0) || (param_2 == (ushort *)0x0)) {
LAB_82f7a100:
    puVar17 = (undefined4 *)_errno();
    *puVar17 = 0x16;
    _invalid_parameter_noinfo();
    uVar16 = 0xffffffffffffffff;
  }
  else {
    iVar18 = __iob_func();
    if ((param_1 == (void *)(iVar18 + 0x20)) ||
       (iVar18 = __iob_func(), puVar27 = puStack_8b8, param_1 == (void *)(iVar18 + 0x40))) {
      iVar18 = fn_82F70238(auStack_4a0,0x200,param_2,param_4);
      uVar16 = (ulonglong)iVar18;
      if (iVar18 == -1) {
        uVar16 = 0x1ff;
        uStack_a2 = 0;
      }
      fn_82A2B528(auStack_4a0);
    }
    else {
      uVar34 = (ulonglong)*param_2;
      uVar16 = 0;
      uVar31 = 0;
      iStack_8b0 = 0;
      uStack_8d0 = 0;
      uStack_8b4 = 0;
      if (uVar34 != 0) {
        uVar32 = ZEXT48(puStack_8b8);
        puStack_8b8 = &lbl_82169560;
        while( true ) {
          puVar26 = param_2 + 1;
          if ((int)uVar16 < 0) break;
          iVar18 = (int)uVar34;
          if ((uVar34 < 0x20) || (0x78 < uVar34)) {
            uVar22 = 0;
          }
          else {
            uVar22 = (byte)puStack_8b8[iVar18 + -0x20] & 0xf;
          }
          uStack_8b4 = (int)(char)puStack_8b8[uVar22 * 8 + uStack_8b4] >> 4;
          if (7 < uStack_8b4) goto LAB_82f7aabc;
          if (uStack_8b4 == 0) {
LAB_82f7a3b8:
            bVar4 = true;
            fn_82F7AB20((ushort)uVar34,param_1,&uStack_8d0);
            uVar16 = (ulonglong)uStack_8d0;
            goto LAB_82f7aabc;
          }
          if (uStack_8b4 == 1) {
            bVar4 = false;
            uVar28 = 0xffffffffffffffff;
            puVar27 = (undefined *)0x0;
            iStack_8c0 = 0;
            uVar24 = 0;
            lVar25 = 0;
            uVar30 = 0;
            bVar14 = false;
            bVar13 = false;
            bVar12 = false;
            bVar11 = false;
            bVar10 = false;
            bVar9 = false;
            bVar8 = false;
            bVar7 = false;
            goto LAB_82f7aabc;
          }
          if (uStack_8b4 == 2) {
            if (iVar18 == 0x20) {
              bVar14 = true;
            }
            else if (iVar18 == 0x23) {
              bVar7 = true;
            }
            else if (iVar18 == 0x2b) {
              bVar13 = true;
            }
            else if (iVar18 == 0x2d) {
              uVar30 = uVar30 | 4;
            }
            else if (iVar18 == 0x30) {
              uVar30 = uVar30 | 8;
            }
            goto LAB_82f7aabc;
          }
          if (uStack_8b4 == 3) {
            if (uVar34 == 0x2a) {
              uVar22 = (int)param_4 + 7U & 0xfffffff8;
              param_4 = (ulonglong *)(uVar22 + 8);
              uVar22 = *(uint *)(uVar22 + 4);
              uVar24 = (ulonglong)uVar22;
              if ((int)uVar22 < 0) {
                uVar30 = uVar30 | 4;
                uVar24 = -uVar24;
              }
            }
            else {
              uVar24 = (uVar24 * 10 + uVar34) - 0x30;
            }
            goto LAB_82f7aabc;
          }
          if (uStack_8b4 == 4) {
            uVar28 = 0;
            goto LAB_82f7aabc;
          }
          if (uStack_8b4 == 5) {
            if (uVar34 == 0x2a) {
              uVar22 = (int)param_4 + 7U & 0xfffffff8;
              param_4 = (ulonglong *)(uVar22 + 8);
              uVar22 = *(uint *)(uVar22 + 4);
              uVar28 = (ulonglong)uVar22;
              if ((int)uVar22 < 0) {
                uVar28 = 0xffffffffffffffff;
              }
            }
            else {
              uVar28 = (uVar28 * 10 + uVar34) - 0x30;
            }
            goto LAB_82f7aabc;
          }
          if (uStack_8b4 == 6) {
            if (iVar18 == 0x49) {
              uVar19 = *puVar26;
              if ((uVar19 == 0x36) && (param_2[2] == 0x34)) {
                bVar8 = true;
                puVar26 = param_2 + 3;
              }
              else if ((uVar19 == 0x33) && (param_2[2] == 0x32)) {
                bVar8 = false;
                puVar26 = param_2 + 3;
              }
              else if (((((uVar19 != 100) && (uVar19 != 0x69)) && (uVar19 != 0x6f)) &&
                       ((uVar19 != 0x75 && (uVar19 != 0x78)))) && (uVar19 != 0x58)) {
                uStack_8b4 = 0;
                goto LAB_82f7a3b8;
              }
            }
            else if (iVar18 == 0x68) {
              uVar30 = uVar30 | 0x20;
            }
            else if (iVar18 == 0x6c) {
              if (*puVar26 == 0x6c) {
                bVar9 = true;
                puVar26 = param_2 + 2;
              }
              else {
                uVar30 = uVar30 | 0x10;
              }
            }
            else if (iVar18 == 0x77) {
              uVar30 = uVar30 | 0x800;
            }
            goto LAB_82f7aabc;
          }
          iVar29 = (int)uVar28;
          switch(iVar18 + -0x41) {
          case 0:
          case 4:
          case 6:
            puVar27 = (undefined *)0x1;
            uVar34 = uVar34 + 0x20 & 0xffff;
          case 0x20:
          case 0x24:
          case 0x25:
          case 0x26:
            uVar31 = uVar15 - 0x8a0;
            lVar33 = 0x200;
            uVar32 = uVar31;
            lVar35 = lVar33;
            if (iVar29 < 0) {
              uVar28 = 6;
            }
            else if (iVar29 == 0) {
              if (uVar34 == 0x67) {
                uVar28 = 1;
              }
            }
            else {
              if (0x200 < iVar29) {
                uVar28 = 0x200;
              }
              if (0xa3 < (int)uVar28) {
                lVar35 = uVar28 + 0x15d;
                uVar32 = malloc(lVar35);
                iStack_8b0 = (int)uVar32;
                if ((uVar32 & 0xffffffff) == 0) {
                  uVar28 = 0xa3;
                  uVar32 = uVar31;
                  lVar35 = lVar33;
                }
              }
            }
            puVar5 = (undefined8 *)((int)param_4 + 7U & 0xfffffff8);
            uStack_8a8 = *puVar5;
            param_4 = puVar5 + 1;
            (*(code *)PTR_fn_82F86928_831bbfc0)
                      (uVar15 - 0x8a8,uVar32,lVar35,(char)uVar34,uVar28,puVar27,0xffffffff831bbca8);
            if ((bVar7) && ((int)uVar28 == 0)) {
              (*(code *)PTR_fn_82F86928_831bbfcc)(uVar32,0xffffffff831bbca8);
            }
            if ((uVar34 == 0x67) && (!bVar7)) {
              (*(code *)PTR_fn_82F86928_831bbfc8)(uVar32,0xffffffff831bbca8);
            }
            if (*(char *)uVar32 == '-') {
              bVar12 = true;
              uVar32 = uVar32 + 1;
            }
            bVar10 = true;
            uVar31 = uVar32;
            do {
              pcVar23 = (char *)uVar31;
              uVar31 = uVar31 + 1;
            } while (*pcVar23 != '\0');
            lVar35 = uVar31 - uVar32;
LAB_82f7a4f8:
            uVar31 = lVar35 - 1U & 0xffffffff;
switchD_82f7a404_caseD_1:
            if (iStack_8c0 == 0) {
              if (bVar10) {
                if (bVar12) {
                  uStack_8c8 = 0x2d;
                }
                else if (bVar13) {
                  uStack_8c8 = 0x2b;
                }
                else {
                  if (!bVar14) goto LAB_82f7a944;
                  uStack_8c8 = 0x20;
                }
                lVar25 = 1;
              }
LAB_82f7a944:
              lVar33 = (uVar24 - uVar31) - lVar25;
              iVar29 = (int)lVar33;
              lVar35 = lVar33;
              iVar18 = iVar29;
              if ((uVar30 & 0xc) == 0) {
                while (0 < iVar18) {
                  lVar35 = lVar35 + -1;
                  fn_82F7AB20(0x20,param_1,&uStack_8d0);
                  if (uStack_8d0 == 0xffffffff) break;
                  iVar18 = (int)lVar35;
                }
              }
              fn_82F7AB88(&uStack_8c8,(int)lVar25,param_1,&uStack_8d0);
              if (((uVar30 & 8) != 0) && (lVar35 = lVar33, iVar18 = iVar29, (uVar30 & 4) == 0)) {
                while (0 < iVar18) {
                  lVar35 = lVar35 + -1;
                  fn_82F7AB20(0x30,param_1,&uStack_8d0);
                  if (uStack_8d0 == 0xffffffff) break;
                  iVar18 = (int)lVar35;
                }
              }
              if ((bVar4) || (uVar16 = uVar32, uVar34 = uVar31, (int)uVar31 < 1)) {
                fn_82F7AB88((void *)uVar32,(int)uVar31,param_1,&uStack_8d0);
              }
              else {
                do {
                  uVar34 = uVar34 - 1;
                  iVar18 = fn_82F85C08(auStack_8c4,(void *)uVar16,*(uint *)(lbl_831BBCA8 + 0xac));
                  if ((longlong)iVar18 < 1) {
                    uVar16 = 0xffffffffffffffff;
                    uStack_8d0 = 0xffffffff;
                    goto LAB_82f7aa60;
                  }
                  fn_82F7AB20(auStack_8c4[0],param_1,&uStack_8d0);
                  uVar16 = (longlong)iVar18 + uVar16;
                } while (0 < (int)uVar34);
              }
              uVar16 = (ulonglong)uStack_8d0;
LAB_82f7aa60:
              if ((-1 < (int)uVar16) && ((uVar30 & 4) != 0)) {
                while (0 < iVar29) {
                  lVar33 = lVar33 + -1;
                  fn_82F7AB20(0x20,param_1,&uStack_8d0);
                  uVar16 = (ulonglong)uStack_8d0;
                  if (uStack_8d0 == 0xffffffff) break;
                  iVar29 = (int)lVar33;
                }
              }
            }
LAB_82f7aaa4:
            if (iStack_8b0 != 0) {
              free();
              iStack_8b0 = 0;
            }
LAB_82f7aabc:
            param_2 = puVar26;
            uVar34 = (ulonglong)*param_2;
            if (uVar34 == 0) {
              return uVar16;
            }
            break;
          default:
            goto switchD_82f7a404_caseD_1;
          case 2:
            if ((uVar30 & 0x830) == 0) {
              uVar30 = uVar30 | 0x20;
            }
          case 0x22:
            uVar31 = 1;
            uVar22 = (int)param_4 + 7U & 0xfffffff8;
            param_4 = (ulonglong *)(uVar22 + 8);
            uVar1 = *(undefined4 *)(uVar22 + 4);
            bVar4 = true;
            auStack_8c4[0] = (ushort)uVar1;
            uVar19 = auStack_8c4[0];
            if ((uVar30 & 0x20) != 0) {
              uStack_8cb = 0;
              uStack_8cc = (char)uVar1;
              iVar18 = fn_82F85C08(auStack_8a0,&uStack_8cc,*(uint *)(lbl_831BBCA8 + 0xac));
              uVar19 = auStack_8a0[0];
              if (iVar18 < 0) {
                iStack_8c0 = 1;
              }
            }
            auStack_8a0[0] = uVar19;
            uVar32 = uVar15 - 0x8a0;
            goto switchD_82f7a404_caseD_1;
          case 0x12:
            if ((uVar30 & 0x830) == 0) {
              uVar30 = uVar30 | 0x20;
            }
          case 0x32:
            uVar34 = uVar28;
            if (iVar29 == -1) {
              uVar34 = 0x7fffffff;
            }
            uVar22 = (int)param_4 + 7U & 0xfffffff8;
            param_4 = (ulonglong *)(uVar22 + 8);
            uVar32 = (ulonglong)*(uint *)(uVar22 + 4);
            if ((uVar30 & 0x20) == 0) {
              if (uVar32 == 0) {
                uVar32 = ZEXT48(L"(null)");
              }
              bVar4 = true;
              for (uVar31 = uVar32;
                  ((int)uVar34 != 0 && (uVar34 = uVar34 - 1, *(short *)uVar31 != 0));
                  uVar31 = uVar31 + 2) {
              }
              uVar31 = (ulonglong)((int)(short *)uVar31 - (int)uVar32 >> 1);
            }
            else {
              if (uVar32 == 0) {
                uVar32 = ZEXT48(&___C__06OJHGLDPL___CInull__CJ__AA_);
              }
              uVar31 = 0;
              uVar21 = uVar32;
              if (0 < (int)uVar34) {
                do {
                  if (*(byte *)uVar21 == 0) break;
                  uVar19 = fn_82F66FA8((uint)*(byte *)uVar21);
                  if (uVar19 != 0) {
                    uVar21 = uVar21 + 1;
                  }
                  uVar31 = uVar31 + 1;
                  uVar21 = uVar21 + 1;
                } while ((int)uVar31 < (int)uVar34);
              }
            }
            goto switchD_82f7a404_caseD_1;
          case 0x17:
            goto switchD_82f7a404_caseD_17;
          case 0x19:
            uVar22 = (int)param_4 + 7U & 0xfffffff8;
            param_4 = (ulonglong *)(uVar22 + 8);
            puVar2 = *(ushort **)(uVar22 + 4);
            if ((puVar2 != (ushort *)0x0) &&
               (uVar32 = (ulonglong)*(uint *)(puVar2 + 2), uVar32 != 0)) {
              if ((uVar30 & 0x800) == 0) {
                uVar31 = (ulonglong)(short)*puVar2;
                bVar4 = false;
              }
              else {
                uVar19 = *puVar2;
                bVar4 = true;
                uVar31 = (longlong)((int)(short)uVar19 >> 1) +
                         (ulonglong)((short)uVar19 < 0 && (uVar19 & 1) != 0);
              }
              goto switchD_82f7a404_caseD_1;
            }
            uVar32 = ZEXT48(&___C__06OJHGLDPL___CInull__CJ__AA_);
            uVar31 = uVar32;
            do {
              uVar34 = uVar31;
              uVar31 = uVar34 + 1;
            } while (*(char *)uVar34 != '\0');
            lVar35 = uVar34 - 0x82025293;
            goto LAB_82f7a4f8;
          case 0x23:
          case 0x28:
            bVar10 = true;
          case 0x34:
            iVar18 = 10;
            goto LAB_82f7a7a0;
          case 0x2d:
            uVar22 = (int)param_4 + 7U & 0xfffffff8;
            param_4 = (ulonglong *)(uVar22 + 8);
            piVar3 = *(int **)(uVar22 + 4);
            uVar20 = fn_82F6E8A0();
            if (uVar20 != '\0') {
              if ((uVar30 & 0x20) == 0) {
                *piVar3 = (int)uVar16;
              }
              else {
                *(short *)piVar3 = (short)uVar16;
              }
              iStack_8c0 = 1;
              goto LAB_82f7aaa4;
            }
            goto LAB_82f7a100;
          case 0x2e:
            iVar18 = 8;
            if (bVar7) {
              bVar11 = true;
            }
            goto LAB_82f7a7a0;
          case 0x2f:
            uVar28 = 8;
            goto switchD_82f7a404_caseD_17;
          case 0x37:
            uStack_8bc = 0x27;
            goto LAB_82f7a768;
          }
        }
      }
    }
  }
  return uVar16;
switchD_82f7a404_caseD_17:
  uStack_8bc = 7;
LAB_82f7a768:
  iVar18 = 0x10;
  if (bVar7) {
    sStack_8c6 = (short)uStack_8bc + 0x51;
    lVar25 = 2;
    uStack_8c8 = 0x30;
  }
LAB_82f7a7a0:
  if ((bVar8) || (bVar9)) {
    puVar6 = (ulonglong *)((int)param_4 + 7U & 0xfffffff8);
    param_4 = puVar6 + 1;
    uVar31 = *puVar6;
  }
  else if ((uVar30 & 0x20) == 0) {
    uVar22 = (int)param_4 + 7U & 0xfffffff8;
    param_4 = (ulonglong *)(uVar22 + 8);
    if (bVar10) {
      uVar31 = (ulonglong)*(int *)(uVar22 + 4);
    }
    else {
      uVar31 = (ulonglong)*(uint *)(uVar22 + 4);
    }
  }
  else {
    uVar22 = (int)param_4 + 7U & 0xfffffff8;
    param_4 = (ulonglong *)(uVar22 + 8);
    uVar22 = *(uint *)(uVar22 + 4);
    if (bVar10) {
      uVar31 = (ulonglong)(short)uVar22;
    }
    else {
      uVar31 = (ulonglong)uVar22 & 0xffff;
    }
  }
  if ((bVar10) && ((longlong)uVar31 < 0)) {
    uVar31 = -uVar31;
    bVar12 = true;
  }
  if ((!bVar8) && (!bVar9)) {
    uVar31 = uVar31 & 0xffffffff;
  }
  if ((int)uVar28 < 0) {
    uVar28 = 1;
  }
  else {
    uVar30 = uVar30 & 0xfffffff7;
    if (0x200 < (int)uVar28) {
      uVar28 = 0x200;
    }
  }
  if (uVar31 == 0) {
    lVar25 = 0;
  }
  uVar34 = uVar15 - 0x6a1;
  while( true ) {
    iVar29 = (int)uVar28;
    uVar28 = uVar28 - 1;
    if ((iVar29 < 1) && (uVar31 == 0)) break;
    uVar21 = (ulonglong)iVar18;
    trapDoubleWordImmediate(6,uVar21,0);
    uVar32 = uVar31 - (uVar31 / uVar21) * uVar21;
    uVar31 = uVar31 / uVar21;
    trapDoubleWordImmediate(6,uVar21,0);
    lVar35 = (uVar32 & 0xffffffff) + 0x30;
    if (0x39 < (int)lVar35) {
      lVar35 = lVar35 + (ulonglong)uStack_8bc;
    }
    *(undefined1 *)uVar34 = (char)lVar35;
    uVar34 = uVar34 - 1;
  }
  uVar31 = (uVar15 - 0x6a1) - uVar34;
  uVar32 = uVar34 + 1;
  if ((bVar11) && (((int)uVar31 == 0 || (*(char *)uVar32 != '0')))) {
    uVar31 = uVar31 + 1;
    *(undefined1 *)uVar34 = 0x30;
    uVar32 = uVar34;
  }
  goto switchD_82f7a404_caseD_1;
}
