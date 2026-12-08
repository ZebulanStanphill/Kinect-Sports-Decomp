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

extern int fn_826824B0();
extern void fn_826826A8();
extern void fn_826828D8();
extern void fn_82683270();
extern void fn_82696330();
extern int fn_82696958();
extern int fn_82696B20();
extern int fn_8269DFA0();
extern int fn_82720CE0();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_827047D8(void *param_1,uint param_2,uint param_3)

{
  undefined1 *puVar1;
  int iVar3;
  char cVar7;
  int iVar4;
  uint *puVar5;
  undefined8 uVar2;
  int *piVar6;
  uint uVar8;
  double dVar9;
  int *piStack_b8;
  int iStack_b4;
  byte bStack_b0;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [48];
  
  iVar3 = (**(code **)(**(int **)((int)param_1 + 0x68) + 0x5c))();
  if (((*(uint *)((int)param_1 + 0xb00) >> 0xc & 1) == 0) ||
     (puVar5 = (uint *)(iVar3 + 0x78), *(char *)(*(int *)(iVar3 + 0x78) + 0x2a4) != '\x01')) {
    if (param_3 != *(uint *)((int)param_1 + param_2 * 0x24 + 0x960)) {
      fn_82720CE0(param_1,param_2,param_3);
    }
  }
  else {
    auStack_a0[0] = 0;
    iVar4 = *(int *)(*puVar5 + 0x2a0);
    cVar7 = (**(code **)(*(int *)(iVar4 + 0x10) + 0x2c))
                      (iVar4 + 0x10,puVar5,*puVar5 + 0x74,auStack_a0);
    if (cVar7 != '\0') {
      iVar4 = fn_82696958(auStack_a0,iVar3);
      if (iVar4 != 0) {
        auStack_90[0] = 0;
        cVar7 = (**(code **)(*(int *)(iVar4 + 0x10) + 0x10))
                          (iVar4 + 0x10,iVar3,(ulonglong)*puVar5 + 0x208,auStack_90);
        if (cVar7 != '\0') {
          fn_82696B20(&piStack_b8,auStack_90,iVar3);
          piVar6 = (int *)0x0;
          if (piStack_b8 != (int *)0x0) {
            auStack_80[0] = 0;
            puVar5 = (uint *)(iVar3 + 8);
            uVar8 = *(int *)(iVar3 + 8) + 0x10;
            dVar9 = (double)param_2;
            *(uint *)(iVar3 + 8) = uVar8;
            if (*(uint *)(iVar3 + 0x10) <= uVar8) {
              fn_826826A8(puVar5);
            }
            puVar1 = (undefined1 *)*puVar5;
            if (puVar1 != (undefined1 *)0x0) {
              *(double *)(puVar1 + 8) = dVar9;
              *puVar1 = 3;
            }
            uVar8 = *puVar5;
            *puVar5 = uVar8 + 0x10;
            dVar9 = (double)param_3;
            if (*(uint *)(iVar3 + 0x10) <= uVar8 + 0x10) {
              fn_826826A8(puVar5);
            }
            puVar1 = (undefined1 *)*puVar5;
            if (puVar1 != (undefined1 *)0x0) {
              *(double *)(puVar1 + 8) = dVar9;
              *puVar1 = 3;
            }
            uVar2 = fn_8269DFA0(auStack_70,auStack_80,auStack_a0,iVar3,2,
                                (longlong)((int)(*puVar5 - *(int *)(iVar3 + 0xc)) >> 4) +
                                ((ulonglong)*(uint *)(iVar3 + 0x1c) & 0x7ffffff) * 0x20 + -0x20);
            (**(code **)(*piStack_b8 + 0x28))(piStack_b8,uVar2,iStack_b4,0);
            fn_826828D8(auStack_70);
            if ((int)*puVar5 - 0x20U < *(uint *)(iVar3 + 0xc)) {
              fn_82683270(puVar5,2);
            }
            else {
              fn_82696330((void *)*puVar5);
              uVar8 = *puVar5;
              *puVar5 = uVar8 - 0x10;
              fn_82696330((void *)(uVar8 - 0x10));
              *puVar5 = *puVar5 - 0x10;
            }
            fn_82696330(auStack_80);
            piVar6 = piStack_b8;
          }
          if (((bStack_b0 & 2) == 0) && (piVar6 != (int *)0x0)) {
            fn_826824B0();
          }
          piStack_b8 = (int *)0x0;
          if (((bStack_b0 & 1) == 0) && (iStack_b4 != 0)) {
            fn_826824B0();
          }
          iStack_b4 = 0;
        }
        fn_82696330(auStack_90);
      }
    }
    fn_82696330(auStack_a0);
  }
  *(uint *)((int)param_1 + param_2 * 0x24 + 0x960) = param_3;
  return;
}
