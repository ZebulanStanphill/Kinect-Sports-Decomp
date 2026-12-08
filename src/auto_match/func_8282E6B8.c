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

extern void fn_82360F68();
extern void fn_82518FF0();
extern void fn_8257A9F0();
extern void fn_8265CA20();
extern int fn_828223C8();
extern void fn_828252D8();
extern void fn_8282DDD8();
extern void fn_8282F108();

/* WARNING: Inlined function: __savegprlr_20 */

void fn_8282E6B8(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar9;
  ulonglong uVar8;
  uint uVar10;
  byte bStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined4 *puStack_94;
  undefined4 *apuStack_90 [4];
  int *piStack_80;
  void *pvStack_7c;
  undefined4 uStack_78;
  
  iStack_9c = 0;
  iStack_98 = 0;
  iVar5 = param_1 + 0x2f4;
  while (fn_828223C8(iVar5,&iStack_98), iVar5 = iStack_98, iStack_98 != 0) {
    puVar9 = (undefined4 *)(iStack_98 + 0x20);
    if (*(int *)(iStack_98 + 0x20) == 0) {
      uVar6 = 0;
      iVar4 = param_1 + 0x2fc;
      while (fn_828223C8(iVar4,&iStack_9c), iVar4 = iStack_9c, iStack_9c != 0) {
        if (*(char *)(iStack_9c + 0x28) == *(char *)(iVar5 + 0x14)) {
          piStack_80 = (int *)0x0;
          piVar7 = (int *)(iStack_9c + 0x3c);
          pvStack_7c = (void *)0x0;
          uStack_78 = 0;
          uVar10 = *(uint *)(*(int *)(iStack_9c + 0x3c) + 8);
          uVar8 = (ulonglong)uVar10;
          fn_82360F68(&piStack_80,uVar10);
          puVar9 = *(undefined4 **)(*piVar7 + 4);
          puStack_94 = (undefined4 *)*puVar9;
          while (piVar3 = piStack_80, puStack_94 != puVar9) {
            apuStack_90[0] = puStack_94 + 3;
            fn_8257A9F0(&piStack_80,apuStack_90);
            fn_82518FF0(&puStack_94);
            puVar9 = *(undefined4 **)(*piVar7 + 4);
          }
          fn_8282F108(piStack_80,pvStack_7c,(int)pvStack_7c - (int)piStack_80 >> 2,(uint)bStack_a0);
          piVar7 = piVar3;
          for (; uVar8 != 0; uVar8 = uVar8 - 1) {
            puVar9 = (undefined4 *)*piVar7;
            uVar1 = *puVar9;
            uVar10 = puVar9[3] + *(int *)(iVar4 + 0x24);
            iVar2 = puVar9[1];
            if (uVar6 < uVar10) {
              fn_8282DDD8(param_2,uVar10 - uVar6);
            }
            (*(code *)param_2[2])(*param_2,iVar2,uVar1);
            uVar6 = iVar2 + uVar10;
            piVar7 = piVar7 + 1;
          }
          if (piVar3 != (int *)0x0) {
            fn_8265CA20((int)piVar3);
          }
          piStack_80 = (int *)0x0;
          pvStack_7c = (void *)0x0;
          uStack_78 = 0;
          iVar4 = iStack_9c;
        }
      }
      uVar10 = *(uint *)(iVar5 + 0x1c);
      iVar5 = iStack_98;
      if (uVar6 <= uVar10) {
        fn_8282DDD8(param_2,uVar10 - uVar6);
        iVar5 = iStack_98;
      }
    }
    else {
      (*(code *)param_2[2])(*param_2,*(undefined4 *)(iStack_98 + 0x1c));
      fn_828252D8((void *)*puVar9);
      iVar5 = iStack_98;
    }
  }
  return;
}
