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

extern int fn_82681728();
extern void fn_826826A8();
extern void fn_82683270();
extern void fn_826944C8();
extern int fn_82695520();
extern int fn_82695DA0();
extern void fn_82696330();
extern int fn_82696958();
extern unsigned char fn_82720748();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_8271F610(void *param_1,ulonglong param_2,ulonglong param_3)

{
  undefined1 *puVar1;
  int iVar2;
  char cVar5;
  int iVar4;
  undefined8 uVar3;
  longlong lVar6;
  uint uVar7;
  void *pvVar8;
  uint *puVar9;
  int aiStack_70 [4];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  
  pvVar8 = (void *)0x0;
  auStack_60[0] = 0;
  iVar4 = *(int *)(*(int *)((int)param_1 + 0x78) + 0x2a0);
  cVar5 = (**(code **)(*(int *)(iVar4 + 0x10) + 0x2c))
                    (iVar4 + 0x10,(uint *)((int)param_1 + 0x78),*(int *)((int)param_1 + 0x78) + 0x5c
                     ,auStack_60);
  if (cVar5 != '\0') {
    iVar4 = fn_82696958(auStack_60,param_1);
    if (iVar4 != 0) {
      pvVar8 = (void *)(iVar4 + 0x10);
    }
    if (pvVar8 != (void *)0x0) {
      if ((param_3 & 0xffffffff) == 0) {
        uVar7 = *(int *)((int)param_1 + 8) + 0x10;
        *(uint *)((int)param_1 + 8) = uVar7;
        if (*(uint *)((int)param_1 + 0x10) <= uVar7) {
          fn_826826A8((undefined4 *)((int)param_1 + 8));
        }
        puVar1 = *(undefined1 **)((int)param_1 + 8);
        if (puVar1 != (undefined1 *)0x0) {
          *puVar1 = 1;
        }
      }
      else {
        uVar3 = fn_82695520(auStack_50,param_3);
        uVar7 = *(int *)((int)param_1 + 8) + 0x10;
        *(uint *)((int)param_1 + 8) = uVar7;
        if (*(uint *)((int)param_1 + 0x10) <= uVar7) {
          fn_826826A8((int *)((int)param_1 + 8));
        }
        iVar4 = *(int *)((int)param_1 + 8);
        if (iVar4 != 0) {
          fn_82695DA0(iVar4,uVar3);
        }
        fn_82696330(auStack_50);
      }
      puVar9 = (uint *)((int)param_1 + 8);
      if ((param_2 & 0xffffffff) == 0) {
        uVar7 = *puVar9;
        *puVar9 = uVar7 + 0x10;
        if (*(uint *)((int)param_1 + 0x10) <= uVar7 + 0x10) {
          fn_826826A8(puVar9);
        }
        if ((undefined1 *)*puVar9 != (undefined1 *)0x0) {
          *(undefined1 *)*puVar9 = 1;
        }
      }
      else {
        uVar3 = fn_82695520(auStack_50,param_2);
        uVar7 = *puVar9;
        *puVar9 = uVar7 + 0x10;
        if (*(uint *)((int)param_1 + 0x10) <= uVar7 + 0x10) {
          fn_826826A8(puVar9);
        }
        if (*puVar9 != 0) {
          fn_82695DA0(*puVar9,uVar3);
        }
        fn_82696330(auStack_50);
      }
      iVar4 = *(int *)((int)param_1 + 0xc);
      uVar7 = *puVar9;
      iVar2 = *(int *)((int)param_1 + 0x1c);
      fn_82681728(aiStack_70,(ulonglong)*(uint *)((int)param_1 + 0x78) + 0x254,0xffffffff8200ec78);
      fn_82720748(param_1,pvVar8,aiStack_70,2,((int)(uVar7 - iVar4) >> 4) + iVar2 * 0x20 + -0x20);
      lVar6 = (ulonglong)*(uint *)(aiStack_70[0] + 8) - 1;
      *(int *)(aiStack_70[0] + 8) = (int)lVar6;
      if (lVar6 == 0) {
        fn_826944C8(aiStack_70[0]);
      }
      fn_82683270(puVar9,2);
    }
  }
  fn_82696330(auStack_60);
  return;
}
