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

/* WARNING: Inlined function: __savegprlr_23 */

void fn_82CC1AA8(double param_1,undefined1 *param_2,int param_3,int param_4,int param_5,int param_6,
                int param_7,undefined8 param_8,ulonglong param_9)

{
  longlong lVar1;
  uint uVar2;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  int iVar9;
  uint uVar10;
  uint in_stack_00000054;
  uint in_stack_0000005c;
  uint in_stack_00000064;
  uint in_stack_0000006c;
  uint uVar3;
  
  lVar8 = 0;
  iVar9 = 0;
  if ((int)in_stack_0000006c <= (int)in_stack_00000064) {
    in_stack_00000064 = in_stack_0000006c;
  }
  uVar10 = -(uint)(param_9 < 0xffffffff80000000) & (uint)param_9;
  uVar3 = 0;
  uVar2 = 0;
  in_stack_0000005c = -(uint)((ulonglong)in_stack_0000005c < 0xffffffff80000000) & in_stack_0000005c
  ;
  if ((int)in_stack_0000005c < (int)in_stack_00000064) {
    if ((int)in_stack_0000006c <= (int)in_stack_00000054) {
      in_stack_00000054 = in_stack_0000006c;
    }
    if ((int)uVar10 < (int)in_stack_00000054) {
      uVar2 = in_stack_0000005c;
      if ((int)in_stack_00000054 <= (int)in_stack_0000005c) {
        uVar2 = in_stack_00000054;
      }
      uVar7 = in_stack_00000064;
      if ((int)in_stack_00000064 <= (int)uVar10) {
        uVar7 = uVar10;
      }
      if ((int)uVar10 < (int)in_stack_0000005c) {
        uVar3 = 0;
        if (0 < (int)uVar10) {
          lVar8 = (longlong)param_7 * (longlong)(int)uVar10;
          iVar9 = 0;
          uVar3 = uVar10;
          if (0 < lVar8) {
            puVar4 = param_2;
            do {
              iVar9 = iVar9 + param_7;
              *puVar4 = puVar4[param_6 - (int)param_2];
              puVar4 = puVar4 + param_7;
            } while (iVar9 < (int)lVar8);
          }
        }
        if ((int)uVar3 < (int)uVar2) {
          iVar9 = param_3;
          if (param_1 < 0.0) {
            iVar9 = param_5;
          }
          iVar5 = 0;
          lVar1 = (longlong)(int)(uVar2 - uVar3) * (longlong)param_7;
          if (0 < lVar1) {
            do {
              param_2[iVar5 + (int)lVar8] = *(undefined1 *)((int)lVar8 + iVar9 + iVar5);
              iVar5 = iVar5 + param_7;
            } while (iVar5 < (int)lVar1);
          }
          lVar8 = lVar1 + lVar8;
          uVar3 = uVar2;
        }
        iVar9 = (int)lVar8;
        if ((int)uVar3 < (int)in_stack_0000005c) {
          iVar5 = 0;
          lVar1 = (longlong)(int)(in_stack_0000005c - uVar3) * (longlong)param_7;
          if (0 < lVar1) {
            do {
              param_2[iVar5 + iVar9] = *(undefined1 *)(iVar9 + param_6 + iVar5);
              iVar5 = iVar5 + param_7;
            } while (iVar5 < (int)lVar1);
          }
          lVar1 = lVar1 + lVar8;
LAB_82cc1c48:
          uVar3 = in_stack_0000005c;
          iVar9 = (int)lVar1;
        }
      }
      else {
        iVar9 = 0;
        if (0 < (int)in_stack_0000005c) {
          lVar1 = (longlong)param_7 * (longlong)(int)in_stack_0000005c;
          iVar9 = 0;
          if (0 < lVar1) {
            puVar4 = param_2;
            do {
              iVar9 = iVar9 + param_7;
              *puVar4 = puVar4[param_6 - (int)param_2];
              puVar4 = puVar4 + param_7;
            } while (iVar9 < (int)lVar1);
          }
          goto LAB_82cc1c48;
        }
      }
      uVar2 = uVar3;
      if ((int)uVar3 < (int)in_stack_00000064) {
        iVar6 = 0;
        lVar8 = (longlong)(int)(in_stack_00000064 - uVar3) * (longlong)param_7;
        iVar5 = (int)lVar8;
        if (0 < lVar8) {
          do {
            param_2[iVar6 + iVar9] = *(undefined1 *)(iVar9 + param_4 + iVar6);
            iVar6 = iVar6 + param_7;
          } while (iVar6 < iVar5);
        }
        iVar9 = iVar5 + iVar9;
        uVar2 = in_stack_00000064;
      }
      if ((int)in_stack_00000054 <= (int)in_stack_00000064) goto LAB_82cc1e38;
      if ((int)uVar2 < (int)uVar7) {
        iVar6 = 0;
        lVar8 = (longlong)(int)(uVar7 - uVar2) * (longlong)param_7;
        iVar5 = (int)lVar8;
        if (0 < lVar8) {
          do {
            param_2[iVar6 + iVar9] = *(undefined1 *)(iVar9 + param_6 + iVar6);
            iVar6 = iVar6 + param_7;
          } while (iVar6 < iVar5);
        }
        iVar9 = iVar5 + iVar9;
        uVar2 = uVar7;
      }
      if ((int)in_stack_00000054 <= (int)uVar2) goto LAB_82cc1e38;
      if (0.0 <= param_1) {
        param_5 = param_3;
      }
      iVar5 = 0;
      lVar8 = (longlong)(int)(in_stack_00000054 - uVar2) * (longlong)param_7;
      uVar2 = in_stack_00000054;
      if (0 < lVar8) {
        do {
          param_2[iVar5 + iVar9] = *(undefined1 *)(iVar5 + iVar9 + param_5);
          iVar5 = iVar5 + param_7;
        } while (iVar5 < (int)lVar8);
      }
    }
    else {
      uVar2 = 0;
      if (0 < (int)in_stack_0000005c) {
        lVar8 = (longlong)param_7 * (longlong)(int)in_stack_0000005c;
        iVar9 = 0;
        uVar2 = in_stack_0000005c;
        if (0 < lVar8) {
          puVar4 = param_2;
          do {
            iVar9 = iVar9 + param_7;
            *puVar4 = puVar4[param_6 - (int)param_2];
            puVar4 = puVar4 + param_7;
          } while (iVar9 < (int)lVar8);
        }
      }
      iVar9 = (int)lVar8;
      if ((int)in_stack_00000064 <= (int)uVar2) goto LAB_82cc1e38;
      iVar5 = 0;
      lVar8 = (longlong)(int)(in_stack_00000064 - uVar2) * (longlong)param_7;
      uVar2 = in_stack_00000064;
      if (0 < lVar8) {
        do {
          param_2[iVar5 + iVar9] = *(undefined1 *)(iVar9 + param_4 + iVar5);
          iVar5 = iVar5 + param_7;
        } while (iVar5 < (int)lVar8);
      }
    }
  }
  else {
    if ((int)in_stack_0000006c <= (int)in_stack_00000054) {
      in_stack_00000054 = in_stack_0000006c;
    }
    if ((int)in_stack_00000054 <= (int)uVar10) goto LAB_82cc1e38;
    uVar2 = 0;
    if (0 < (int)uVar10) {
      lVar8 = (longlong)param_7 * (longlong)(int)uVar10;
      iVar9 = 0;
      uVar2 = uVar10;
      if (0 < lVar8) {
        puVar4 = param_2;
        do {
          iVar9 = iVar9 + param_7;
          *puVar4 = puVar4[param_6 - (int)param_2];
          puVar4 = puVar4 + param_7;
        } while (iVar9 < (int)lVar8);
      }
    }
    iVar9 = (int)lVar8;
    if ((int)in_stack_00000054 <= (int)uVar2) goto LAB_82cc1e38;
    if (0.0 <= param_1) {
      param_5 = param_3;
    }
    iVar5 = 0;
    lVar8 = (longlong)(int)(in_stack_00000054 - uVar2) * (longlong)param_7;
    uVar2 = in_stack_00000054;
    if (0 < lVar8) {
      do {
        param_2[iVar5 + iVar9] = *(undefined1 *)(iVar5 + iVar9 + param_5);
        iVar5 = iVar5 + param_7;
      } while (iVar5 < (int)lVar8);
    }
  }
  iVar9 = (int)lVar8 + iVar9;
LAB_82cc1e38:
  if ((int)uVar2 < (int)in_stack_0000006c) {
    iVar5 = 0;
    lVar8 = (longlong)(int)(in_stack_0000006c - uVar2) * (longlong)param_7;
    if (0 < lVar8) {
      do {
        param_2[iVar5 + iVar9] = *(undefined1 *)(iVar9 + param_6 + iVar5);
        iVar5 = iVar5 + param_7;
      } while (iVar5 < (int)lVar8);
    }
  }
  return;
}
