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
extern unsigned int lbl_8216A3B0;
extern unsigned int lbl_831BBCA8;
extern int malloc();
extern int trapDoubleWordImmediate();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

ulonglong fn_82F7AC58(void *param_1,ushort *param_2,undefined8 param_3,ulonglong *param_4)

{
  unsigned int stack0x00000000 = 0;

  undefined4 uVar1;
  ushort *puVar2;
  int *piVar3;
  bool bVar4;
  undefined8 *puVar5;
  ulonglong *puVar6;
  byte bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  ulonglong uVar16;
  undefined4 *puVar17;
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
  ulonglong uVar29;
  int iVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  longlong lVar34;
  ulonglong uVar35;
  longlong lVar36;
  uint uStack_8d0;
  undefined1 uStack_8cc;
  undefined1 uStack_8cb;
  undefined2 uStack_8c8;
  short sStack_8c6;
  ushort auStack_8c4 [2];
  uint uStack_8c0;
  int iStack_8bc;
  undefined *puStack_8b8;
  int iStack_8b4;
  uint uStack_8b0;
  undefined8 uStack_8a8;
  ushort auStack_8a0 [512];
  undefined1 auStack_4a0 [1022];
  undefined2 uStack_a2;
  
  uVar16 = ZEXT48(&stack0x00000000);
  uStack_8b0 = 0;
  iStack_8bc = 0;
  uVar31 = 0;
  bVar15 = false;
  bVar14 = false;
  bVar13 = false;
  bVar12 = false;
  bVar11 = false;
  bVar10 = false;
  bVar9 = false;
  bVar8 = false;
  uVar24 = 0;
  uVar29 = 0;
  lVar25 = 0;
  bVar4 = false;
  if ((param_1 != (void *)0x0) && (param_2 != (ushort *)0x0)) {
    iVar18 = __iob_func();
    if ((param_1 == (void *)(iVar18 + 0x20)) ||
       (iVar18 = __iob_func(), puVar27 = puStack_8b8, param_1 == (void *)(iVar18 + 0x40))) {
      iVar18 = fn_82F70238(auStack_4a0,0x200,param_2,param_4);
      uVar31 = (ulonglong)iVar18;
      if (iVar18 == -1) {
        uVar31 = 0x1ff;
        uStack_a2 = 0;
      }
      fn_82A2B528(auStack_4a0);
      return uVar31;
    }
    uVar35 = (ulonglong)*param_2;
    uVar28 = 0;
    uVar32 = 0;
    uStack_8c0 = 0;
    uStack_8d0 = 0;
    iStack_8b4 = 0;
    if (uVar35 == 0) {
      return 0;
    }
    uVar33 = ZEXT48(puStack_8b8);
    puStack_8b8 = &lbl_8216A3B0;
LAB_82f7ad1c:
    puVar26 = param_2 + 1;
    if (-1 < (int)uVar28) {
      iVar18 = (int)uVar35;
      if ((uVar35 < 0x20) || (0x78 < uVar35)) {
        uVar22 = 0;
      }
      else {
        uVar22 = (byte)puStack_8b8[iVar18 + -0x20] & 0xf;
      }
      bVar7 = (byte)puStack_8b8[uVar22 * 9 + uStack_8c0] >> 4;
      uStack_8c0 = (uint)bVar7;
      if (uStack_8c0 == 8) goto LAB_82f7ac98;
      if (7 < bVar7) goto LAB_82f7b65c;
      if (uStack_8c0 == 0) {
LAB_82f7af58:
        bVar4 = true;
        fn_82F7AB20((ushort)uVar35,param_1,&uStack_8d0);
        uVar28 = (ulonglong)uStack_8d0;
        goto LAB_82f7b65c;
      }
      if (bVar7 == 1) {
        bVar4 = false;
        uVar29 = 0xffffffffffffffff;
        puVar27 = (undefined *)0x0;
        iStack_8bc = 0;
        uVar24 = 0;
        lVar25 = 0;
        uVar31 = 0;
        bVar15 = false;
        bVar14 = false;
        bVar13 = false;
        bVar12 = false;
        bVar11 = false;
        bVar10 = false;
        bVar9 = false;
        bVar8 = false;
        goto LAB_82f7b65c;
      }
      if (bVar7 == 2) {
        if (iVar18 == 0x20) {
          bVar15 = true;
        }
        else if (iVar18 == 0x23) {
          bVar8 = true;
        }
        else if (iVar18 == 0x2b) {
          bVar14 = true;
        }
        else if (iVar18 == 0x2d) {
          uVar31 = uVar31 | 4;
        }
        else if (iVar18 == 0x30) {
          uVar31 = uVar31 | 8;
        }
        goto LAB_82f7b65c;
      }
      if (bVar7 == 3) {
        if (uVar35 == 0x2a) {
          uVar22 = (int)param_4 + 7U & 0xfffffff8;
          param_4 = (ulonglong *)(uVar22 + 8);
          uVar22 = *(uint *)(uVar22 + 4);
          uVar24 = (ulonglong)uVar22;
          if ((int)uVar22 < 0) {
            uVar31 = uVar31 | 4;
            uVar24 = -uVar24;
          }
        }
        else {
          uVar24 = (uVar24 * 10 + uVar35) - 0x30;
        }
        goto LAB_82f7b65c;
      }
      if (bVar7 == 4) {
        uVar29 = 0;
        goto LAB_82f7b65c;
      }
      if (bVar7 == 5) {
        if (uVar35 == 0x2a) {
          uVar22 = (int)param_4 + 7U & 0xfffffff8;
          param_4 = (ulonglong *)(uVar22 + 8);
          uVar22 = *(uint *)(uVar22 + 4);
          uVar29 = (ulonglong)uVar22;
          if ((int)uVar22 < 0) {
            uVar29 = 0xffffffffffffffff;
          }
        }
        else {
          uVar29 = (uVar29 * 10 + uVar35) - 0x30;
        }
        goto LAB_82f7b65c;
      }
      if (bVar7 == 6) {
        if (iVar18 == 0x49) {
          uVar19 = *puVar26;
          if ((uVar19 == 0x36) && (param_2[2] == 0x34)) {
            bVar9 = true;
            puVar26 = param_2 + 3;
          }
          else if ((uVar19 == 0x33) && (param_2[2] == 0x32)) {
            bVar9 = false;
            puVar26 = param_2 + 3;
          }
          else if (((((uVar19 != 100) && (uVar19 != 0x69)) && (uVar19 != 0x6f)) &&
                   ((uVar19 != 0x75 && (uVar19 != 0x78)))) && (uVar19 != 0x58)) {
            uStack_8c0 = 0;
            goto LAB_82f7af58;
          }
        }
        else if (iVar18 == 0x68) {
          uVar31 = uVar31 | 0x20;
        }
        else if (iVar18 == 0x6c) {
          if (*puVar26 == 0x6c) {
            bVar10 = true;
            puVar26 = param_2 + 2;
          }
          else {
            uVar31 = uVar31 | 0x10;
          }
        }
        else if (iVar18 == 0x77) {
          uVar31 = uVar31 | 0x800;
        }
        goto LAB_82f7b65c;
      }
      iVar30 = (int)uVar29;
      switch(iVar18 + -0x41) {
      case 0:
      case 4:
      case 6:
        puVar27 = (undefined *)0x1;
        uVar35 = uVar35 + 0x20 & 0xffff;
        goto switchD_82f7afa4_caseD_20;
      default:
        goto switchD_82f7afa4_caseD_1;
      case 2:
        if ((uVar31 & 0x830) == 0) {
          uVar31 = uVar31 | 0x20;
        }
      case 0x22:
        uVar32 = 1;
        uVar22 = (int)param_4 + 7U & 0xfffffff8;
        param_4 = (ulonglong *)(uVar22 + 8);
        uVar1 = *(undefined4 *)(uVar22 + 4);
        bVar4 = true;
        auStack_8c4[0] = (ushort)uVar1;
        uVar19 = auStack_8c4[0];
        if ((uVar31 & 0x20) != 0) {
          uStack_8cb = 0;
          uStack_8cc = (char)uVar1;
          iVar18 = fn_82F85C08(auStack_8a0,&uStack_8cc,*(uint *)(lbl_831BBCA8 + 0xac));
          uVar19 = auStack_8a0[0];
          if (iVar18 < 0) {
            iStack_8bc = 1;
          }
        }
        auStack_8a0[0] = uVar19;
        uVar33 = uVar16 - 0x8a0;
        goto switchD_82f7afa4_caseD_1;
      case 0x12:
        if ((uVar31 & 0x830) == 0) {
          uVar31 = uVar31 | 0x20;
        }
      case 0x32:
        uVar35 = uVar29;
        if (iVar30 == -1) {
          uVar35 = 0x7fffffff;
        }
        uVar22 = (int)param_4 + 7U & 0xfffffff8;
        param_4 = (ulonglong *)(uVar22 + 8);
        uVar33 = (ulonglong)*(uint *)(uVar22 + 4);
        if ((uVar31 & 0x20) == 0) {
          if (uVar33 == 0) {
            uVar33 = ZEXT48(L"(null)");
          }
          bVar4 = true;
          for (uVar32 = uVar33; ((int)uVar35 != 0 && (uVar35 = uVar35 - 1, *(short *)uVar32 != 0));
              uVar32 = uVar32 + 2) {
          }
          uVar32 = (ulonglong)((int)(short *)uVar32 - (int)uVar33 >> 1);
        }
        else {
          if (uVar33 == 0) {
            uVar33 = ZEXT48(&___C__06OJHGLDPL___CInull__CJ__AA_);
          }
          uVar32 = 0;
          uVar21 = uVar33;
          if (0 < (int)uVar35) {
            do {
              if (*(byte *)uVar21 == 0) break;
              uVar19 = fn_82F66FA8((uint)*(byte *)uVar21);
              if (uVar19 != 0) {
                uVar21 = uVar21 + 1;
              }
              uVar32 = uVar32 + 1;
              uVar21 = uVar21 + 1;
            } while ((int)uVar32 < (int)uVar35);
          }
        }
        goto switchD_82f7afa4_caseD_1;
      case 0x17:
        goto switchD_82f7afa4_caseD_17;
      case 0x19:
        uVar22 = (int)param_4 + 7U & 0xfffffff8;
        param_4 = (ulonglong *)(uVar22 + 8);
        puVar2 = *(ushort **)(uVar22 + 4);
        if ((puVar2 != (ushort *)0x0) && (uVar33 = (ulonglong)*(uint *)(puVar2 + 2), uVar33 != 0)) {
          if ((uVar31 & 0x800) == 0) {
            uVar32 = (ulonglong)(short)*puVar2;
            bVar4 = false;
          }
          else {
            uVar19 = *puVar2;
            bVar4 = true;
            uVar32 = (longlong)((int)(short)uVar19 >> 1) +
                     (ulonglong)((short)uVar19 < 0 && (uVar19 & 1) != 0);
          }
          goto switchD_82f7afa4_caseD_1;
        }
        uVar33 = ZEXT48(&___C__06OJHGLDPL___CInull__CJ__AA_);
        uVar32 = uVar33;
        do {
          uVar35 = uVar32;
          uVar32 = uVar35 + 1;
        } while (*(char *)uVar35 != '\0');
        lVar36 = uVar35 - 0x82025293;
        goto LAB_82f7b098;
      case 0x20:
      case 0x24:
      case 0x25:
      case 0x26:
        goto switchD_82f7afa4_caseD_20;
      case 0x23:
      case 0x28:
        bVar11 = true;
      case 0x34:
        iVar18 = 10;
        goto LAB_82f7b340;
      case 0x2d:
        uVar22 = (int)param_4 + 7U & 0xfffffff8;
        param_4 = (ulonglong *)(uVar22 + 8);
        piVar3 = *(int **)(uVar22 + 4);
        uVar20 = fn_82F6E8A0();
        if (uVar20 != '\0') {
          if ((uVar31 & 0x20) == 0) {
            *piVar3 = (int)uVar28;
          }
          else {
            *(short *)piVar3 = (short)uVar28;
          }
          iStack_8bc = 1;
          goto LAB_82f7b644;
        }
        goto LAB_82f7ac98;
      case 0x2e:
        iVar18 = 8;
        if (bVar8) {
          bVar12 = true;
        }
        goto LAB_82f7b340;
      case 0x2f:
        uVar29 = 8;
        goto switchD_82f7afa4_caseD_17;
      case 0x37:
        uStack_8b0 = 0x27;
        goto LAB_82f7b308;
      }
    }
    goto LAB_82f7b674;
  }
LAB_82f7ac98:
  puVar17 = (undefined4 *)_errno();
  *puVar17 = 0x16;
  _invalid_parameter_noinfo();
  return 0xffffffffffffffff;
switchD_82f7afa4_caseD_17:
  uStack_8b0 = 7;
LAB_82f7b308:
  iVar18 = 0x10;
  if (bVar8) {
    sStack_8c6 = (short)uStack_8b0 + 0x51;
    lVar25 = 2;
    uStack_8c8 = 0x30;
  }
LAB_82f7b340:
  if ((bVar9) || (bVar10)) {
    puVar6 = (ulonglong *)((int)param_4 + 7U & 0xfffffff8);
    param_4 = puVar6 + 1;
    uVar32 = *puVar6;
  }
  else if ((uVar31 & 0x20) == 0) {
    uVar22 = (int)param_4 + 7U & 0xfffffff8;
    param_4 = (ulonglong *)(uVar22 + 8);
    if (bVar11) {
      uVar32 = (ulonglong)*(int *)(uVar22 + 4);
    }
    else {
      uVar32 = (ulonglong)*(uint *)(uVar22 + 4);
    }
  }
  else {
    uVar22 = (int)param_4 + 7U & 0xfffffff8;
    param_4 = (ulonglong *)(uVar22 + 8);
    uVar22 = *(uint *)(uVar22 + 4);
    if (bVar11) {
      uVar32 = (ulonglong)(short)uVar22;
    }
    else {
      uVar32 = (ulonglong)uVar22 & 0xffff;
    }
  }
  if ((bVar11) && ((longlong)uVar32 < 0)) {
    uVar32 = -uVar32;
    bVar13 = true;
  }
  if ((!bVar9) && (!bVar10)) {
    uVar32 = uVar32 & 0xffffffff;
  }
  if ((int)uVar29 < 0) {
    uVar29 = 1;
  }
  else {
    uVar31 = uVar31 & 0xfffffff7;
    if (0x200 < (int)uVar29) {
      uVar29 = 0x200;
    }
  }
  if (uVar32 == 0) {
    lVar25 = 0;
  }
  uVar35 = uVar16 - 0x6a1;
  while( true ) {
    iVar30 = (int)uVar29;
    uVar29 = uVar29 - 1;
    if ((iVar30 < 1) && (uVar32 == 0)) break;
    uVar21 = (ulonglong)iVar18;
    trapDoubleWordImmediate(6,uVar21,0);
    uVar33 = uVar32 - (uVar32 / uVar21) * uVar21;
    uVar32 = uVar32 / uVar21;
    trapDoubleWordImmediate(6,uVar21,0);
    lVar36 = (uVar33 & 0xffffffff) + 0x30;
    if (0x39 < (int)lVar36) {
      lVar36 = lVar36 + (ulonglong)uStack_8b0;
    }
    *(undefined1 *)uVar35 = (char)lVar36;
    uVar35 = uVar35 - 1;
  }
  uVar32 = (uVar16 - 0x6a1) - uVar35;
  uVar33 = uVar35 + 1;
  if ((bVar12) && (((int)uVar32 == 0 || (*(char *)uVar33 != '0')))) {
    uVar32 = uVar32 + 1;
    *(undefined1 *)uVar35 = 0x30;
    uVar33 = uVar35;
  }
  goto switchD_82f7afa4_caseD_1;
switchD_82f7afa4_caseD_20:
  uVar32 = uVar16 - 0x8a0;
  lVar34 = 0x200;
  uVar33 = uVar32;
  lVar36 = lVar34;
  if (iVar30 < 0) {
    uVar29 = 6;
  }
  else if (iVar30 == 0) {
    if (uVar35 == 0x67) {
      uVar29 = 1;
    }
  }
  else {
    if (0x200 < iVar30) {
      uVar29 = 0x200;
    }
    if (0xa3 < (int)uVar29) {
      lVar36 = uVar29 + 0x15d;
      uVar33 = malloc(lVar36);
      iStack_8b4 = (int)uVar33;
      if ((uVar33 & 0xffffffff) == 0) {
        uVar29 = 0xa3;
        uVar33 = uVar32;
        lVar36 = lVar34;
      }
    }
  }
  puVar5 = (undefined8 *)((int)param_4 + 7U & 0xfffffff8);
  uStack_8a8 = *puVar5;
  param_4 = puVar5 + 1;
  (*(code *)PTR_fn_82F86928_831bbfc0)
            (uVar16 - 0x8a8,uVar33,lVar36,(char)uVar35,uVar29,puVar27,0xffffffff831bbca8);
  if ((bVar8) && ((int)uVar29 == 0)) {
    (*(code *)PTR_fn_82F86928_831bbfcc)(uVar33,0xffffffff831bbca8);
  }
  if ((uVar35 == 0x67) && (!bVar8)) {
    (*(code *)PTR_fn_82F86928_831bbfc8)(uVar33,0xffffffff831bbca8);
  }
  if (*(char *)uVar33 == '-') {
    bVar13 = true;
    uVar33 = uVar33 + 1;
  }
  bVar11 = true;
  uVar32 = uVar33;
  do {
    pcVar23 = (char *)uVar32;
    uVar32 = uVar32 + 1;
  } while (*pcVar23 != '\0');
  lVar36 = uVar32 - uVar33;
LAB_82f7b098:
  uVar32 = lVar36 - 1U & 0xffffffff;
switchD_82f7afa4_caseD_1:
  if (iStack_8bc == 0) {
    if (bVar11) {
      if (bVar13) {
        uStack_8c8 = 0x2d;
      }
      else if (bVar14) {
        uStack_8c8 = 0x2b;
      }
      else {
        if (!bVar15) goto LAB_82f7b4e4;
        uStack_8c8 = 0x20;
      }
      lVar25 = 1;
    }
LAB_82f7b4e4:
    lVar34 = (uVar24 - uVar32) - lVar25;
    iVar30 = (int)lVar34;
    lVar36 = lVar34;
    iVar18 = iVar30;
    if ((uVar31 & 0xc) == 0) {
      while (0 < iVar18) {
        lVar36 = lVar36 + -1;
        fn_82F7AB20(0x20,param_1,&uStack_8d0);
        if (uStack_8d0 == 0xffffffff) break;
        iVar18 = (int)lVar36;
      }
    }
    fn_82F7AB88(&uStack_8c8,(int)lVar25,param_1,&uStack_8d0);
    if (((uVar31 & 8) != 0) && (lVar36 = lVar34, iVar18 = iVar30, (uVar31 & 4) == 0)) {
      while (0 < iVar18) {
        lVar36 = lVar36 + -1;
        fn_82F7AB20(0x30,param_1,&uStack_8d0);
        if (uStack_8d0 == 0xffffffff) break;
        iVar18 = (int)lVar36;
      }
    }
    if ((bVar4) || (uVar35 = uVar33, uVar28 = uVar32, (int)uVar32 < 1)) {
      fn_82F7AB88((void *)uVar33,(int)uVar32,param_1,&uStack_8d0);
    }
    else {
      do {
        uVar28 = uVar28 - 1;
        iVar18 = fn_82F85C08(auStack_8c4,(void *)uVar35,*(uint *)(lbl_831BBCA8 + 0xac));
        if ((longlong)iVar18 < 1) {
          uVar28 = 0xffffffffffffffff;
          uStack_8d0 = 0xffffffff;
          goto LAB_82f7b600;
        }
        fn_82F7AB20(auStack_8c4[0],param_1,&uStack_8d0);
        uVar35 = (longlong)iVar18 + uVar35;
      } while (0 < (int)uVar28);
    }
    uVar28 = (ulonglong)uStack_8d0;
LAB_82f7b600:
    if ((-1 < (int)uVar28) && ((uVar31 & 4) != 0)) {
      while (0 < iVar30) {
        lVar34 = lVar34 + -1;
        fn_82F7AB20(0x20,param_1,&uStack_8d0);
        uVar28 = (ulonglong)uStack_8d0;
        if (uStack_8d0 == 0xffffffff) break;
        iVar30 = (int)lVar34;
      }
    }
  }
LAB_82f7b644:
  if (iStack_8b4 != 0) {
    free();
    iStack_8b4 = 0;
  }
LAB_82f7b65c:
  param_2 = puVar26;
  uVar35 = (ulonglong)*param_2;
  if (uVar35 == 0) goto LAB_82f7b674;
  goto LAB_82f7ad1c;
LAB_82f7b674:
  if (uStack_8c0 == 0) {
    return uVar28;
  }
  if (uStack_8c0 == 7) {
    return uVar28;
  }
  goto LAB_82f7ac98;
}
