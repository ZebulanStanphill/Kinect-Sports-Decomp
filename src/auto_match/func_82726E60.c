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

extern unsigned int fn_8267BF50();
extern unsigned int * fn_826FDED0();
extern void fn_826FDF58();
extern int fn_82726AB8();
extern int fn_8278D3F0();
extern int fn_82797348();
extern int fn_82797D20();
extern void fn_82799DA8();
extern int fn_827A7E68();
extern unsigned int lbl_8200BEFC;

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82726E60(uint param_1,uint param_2,int param_3,int *param_4)

{
  int *piVar1;
  bool bVar2;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar3;
  char *pcVar8;
  ulonglong uVar9;
  uint *puVar10;
  undefined1 auStack_a0 [48];
  undefined1 auStack_70 [56];
  
  piVar1 = *(int **)(param_1 + 0xd0);
  if ((piVar1 == (int *)0x0) || (bVar2 = true, *piVar1 == 0)) {
    bVar2 = false;
  }
  if (!bVar2) {
    return;
  }
  pcVar8 = (char *)0x0;
  if (param_2 == 0) {
    iVar4 = (param_3 + 2) * 8;
    if (piVar1[(param_3 + 2) * 2] == 0) {
      uVar7 = 0;
      if (piVar1[2] == 0) {
        return;
      }
      iVar5 = 0;
      while( true ) {
        iVar6 = *(int *)(iVar5 + piVar1[1]);
        if ((*param_4 + param_4[1] + -1 < iVar6) ||
           (bVar2 = true, *(int *)(iVar5 + piVar1[1] + 4) + iVar6 + -1 < *param_4)) {
          bVar2 = false;
        }
        if (bVar2) break;
        uVar7 = uVar7 + 1;
        iVar5 = iVar5 + 0x14;
        if ((uint)piVar1[2] <= uVar7) {
          return;
        }
      }
      iVar5 = *(int *)(*(int *)(param_1 + 0xd0) + 4);
      *(uint *)(iVar4 + *(int *)(param_1 + 0xd0)) = uVar7 + 1;
      puVar10 = (uint *)(iVar5 + uVar7 * 0x14);
      *(undefined1 *)(param_3 * 8 + *(int *)(param_1 + 0xd0) + 0x15) = 1;
    }
    else {
      if (*(char *)((int)piVar1 + param_3 * 8 + 0x15) != '\0') {
        return;
      }
      *(undefined1 *)(param_3 * 8 + *(int *)(param_1 + 0xd0) + 0x15) = 1;
      iVar4 = *(int *)(iVar4 + *(int *)(param_1 + 0xd0)) * 0x14 +
              *(int *)(*(int *)(param_1 + 0xd0) + 4);
      puVar10 = (uint *)(iVar4 + -0x14);
      if (*(int *)(iVar4 + -8) != 0) {
        *(int *)(iVar4 + -8) = *(int *)(iVar4 + -8) + 1;
        return;
      }
    }
    if (puVar10 == (uint *)0x0) {
      return;
    }
    uVar7 = puVar10[3];
    puVar10[3] = uVar7 + 1;
    if (uVar7 != 0) {
      return;
    }
LAB_82727240:
    pcVar8 = "a:active";
  }
  else {
    if (param_2 == 1) {
      iVar4 = (param_3 + 2) * 8;
      if (piVar1[(param_3 + 2) * 2] == 0) {
        return;
      }
      param_3 = param_3 * 8;
      if (*(char *)((int)piVar1 + param_3 + 0x15) == '\0') {
        return;
      }
      *(undefined1 *)(param_3 + *(int *)(param_1 + 0xd0) + 0x15) = 0;
      iVar5 = *(int *)(iVar4 + *(int *)(param_1 + 0xd0));
      if (*(char *)(param_3 + *(int *)(param_1 + 0xd0) + 0x14) == '\0') {
        *(undefined4 *)(iVar4 + *(int *)(param_1 + 0xd0)) = 0;
      }
      puVar10 = (uint *)((iVar5 + -1) * 0x14 + *(int *)(*(int *)(param_1 + 0xd0) + 4));
      uVar7 = puVar10[3];
      if (uVar7 == 0) goto LAB_82727248;
      puVar10[3] = uVar7 - 1;
      if (uVar7 != 1) {
        return;
      }
      if (puVar10[4] == 0) goto LAB_82727248;
    }
    else {
      if (2 < param_2) {
        if (param_2 != 3) {
          return;
        }
        iVar4 = (param_3 + 2) * 8;
        if (piVar1[(param_3 + 2) * 2] == 0) {
          return;
        }
        if (*(char *)(piVar1 + param_3 * 2 + 5) == '\0') {
          return;
        }
        *(undefined1 *)(param_3 * 8 + *(int *)(param_1 + 0xd0) + 0x14) = 0;
        iVar5 = *(int *)(param_1 + 0xd0);
        iVar6 = *(int *)(iVar5 + iVar4) * 0x14 + *(int *)(iVar5 + 4);
        puVar10 = (uint *)(iVar6 + -0x14);
        if (*(char *)(iVar5 + param_3 * 8 + 0x15) == '\0') {
          *(undefined4 *)(iVar4 + *(int *)(param_1 + 0xd0)) = 0;
        }
        iVar4 = *(int *)(iVar6 + -4);
        if (iVar4 == 0) goto LAB_82727248;
        *(int *)(iVar6 + -4) = iVar4 + -1;
        if (iVar4 != 1) {
          return;
        }
        if (*(int *)(iVar6 + -8) == 0) goto LAB_82727248;
        goto LAB_82727240;
      }
      iVar4 = (param_3 + 2) * 8;
      if (piVar1[(param_3 + 2) * 2] == 0) {
        uVar7 = 0;
        if (piVar1[2] == 0) {
          return;
        }
        iVar5 = 0;
        while( true ) {
          iVar6 = *(int *)(iVar5 + piVar1[1]);
          if ((*param_4 + param_4[1] + -1 < iVar6) ||
             (bVar2 = true, *(int *)(iVar5 + piVar1[1] + 4) + iVar6 + -1 < *param_4)) {
            bVar2 = false;
          }
          if (bVar2) break;
          uVar7 = uVar7 + 1;
          iVar5 = iVar5 + 0x14;
          if ((uint)piVar1[2] <= uVar7) {
            return;
          }
        }
        iVar5 = *(int *)(*(int *)(param_1 + 0xd0) + 4);
        *(uint *)(iVar4 + *(int *)(param_1 + 0xd0)) = uVar7 + 1;
        puVar10 = (uint *)(iVar5 + uVar7 * 0x14);
        *(undefined1 *)(param_3 * 8 + *(int *)(param_1 + 0xd0) + 0x14) = 1;
      }
      else {
        if (*(char *)(piVar1 + param_3 * 2 + 5) != '\0') {
          return;
        }
        *(undefined1 *)(param_3 * 8 + *(int *)(param_1 + 0xd0) + 0x14) = 1;
        iVar4 = *(int *)(*(int *)(param_1 + 0xd0) + iVar4) * 0x14 +
                *(int *)(*(int *)(param_1 + 0xd0) + 4);
        puVar10 = (uint *)(iVar4 + -0x14);
        if (*(int *)(iVar4 + -4) != 0) {
          *(int *)(iVar4 + -4) = *(int *)(iVar4 + -4) + 1;
          return;
        }
      }
      if (puVar10 == (uint *)0x0) {
        return;
      }
      if (puVar10[3] != 0) {
        return;
      }
      uVar7 = puVar10[4];
      puVar10[4] = uVar7 + 1;
      if (uVar7 != 0) {
        return;
      }
    }
    pcVar8 = "a:hover";
  }
LAB_82727248:
  if (puVar10[2] != 0) {
    uVar9 = (ulonglong)*puVar10;
    fn_82797D20(*(undefined4 *)(*(int *)(param_1 + 0xa0) + 8),uVar9,
                -(ulonglong)(uVar9 <= puVar10[1] + uVar9) & (puVar10[1] + uVar9) - uVar9);
    fn_82797348(*(undefined4 *)(*(int *)(param_1 + 0xa0) + 8),puVar10[2],uVar9,0xffffffffffffffff);
  }
  if ((pcVar8 != (char *)0x0) &&
     (iVar4 = fn_827A7E68((void *)(**(int **)(param_1 + 0xd0) + 0x30),(void *)0x0,pcVar8,-1),
     iVar4 != 0)) {
    iVar5 = fn_827A7E68((void *)(**(int **)(param_1 + 0xd0) + 0x30),(void *)0x0,&lbl_8200BEFC,-1);
    iVar6 = fn_827A7E68((void *)(**(int **)(param_1 + 0xd0) + 0x30),(void *)0x0,"a:link",-1);
    uVar7 = fn_8267BF50(param_1);
    fn_826FDED0(auStack_a0,(longlong)(int)uVar7);
    if (iVar5 != 0) {
      uVar3 = fn_8278D3F0(auStack_70,auStack_a0,iVar5);
      fn_82726AB8(auStack_a0,uVar3);
      fn_826FDF58(auStack_70);
    }
    if (iVar6 != 0) {
      uVar3 = fn_8278D3F0(auStack_70,auStack_a0,iVar6);
      fn_82726AB8(auStack_a0,uVar3);
      fn_826FDF58(auStack_70);
    }
    uVar3 = fn_8278D3F0(auStack_70,auStack_a0,iVar4);
    fn_82726AB8(auStack_a0,uVar3);
    fn_826FDF58(auStack_70);
    fn_82799DA8(*(void **)(param_1 + 0xa0));
    fn_826FDF58(auStack_a0);
  }
  return;
}
