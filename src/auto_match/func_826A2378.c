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

extern void fn_826944C8();
extern int fn_82694610();
extern int fn_826BEC28();
extern void fn_826EF268();
extern int * fn_826EF7D0();
extern int fn_826EFAF8();
extern int fn_826EFDB8();
extern unsigned int lbl_8200C4D4;

/* WARNING: Inlined function: __savegprlr_24 */

void fn_826A2378(int param_1,uint *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int aiStack_b0 [2];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [12];
  undefined **ppuStack_94;
  
  fn_826BEC28();
  uVar1 = *(uint *)(param_1 + 0x28);
  uVar4 = 8;
  if (uVar1 < 8) {
    uVar4 = uVar1;
  }
  uVar5 = 0;
  if (uVar4 != 0) {
    iVar7 = 0;
    uVar6 = uVar4;
    do {
      if (*(int *)(*(int *)(param_1 + 0x24) + iVar7) != 0) {
        (**(code **)(*param_3 + 4))
                  (param_3,*param_2 + iVar7 + 0x224,
                   *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar7),0);
      }
      uVar6 = uVar6 - 1;
      iVar7 = iVar7 + 4;
      uVar5 = uVar4;
    } while (uVar6 != 0);
  }
  if (uVar5 < uVar1) {
    iVar7 = uVar5 << 2;
    do {
      if (*(int *)(*(int *)(param_1 + 0x24) + iVar7) != 0) {
        fn_826EFAF8(auStack_a0,uVar5);
        fn_826EFDB8(auStack_a0);
        fn_826EF7D0(&uStack_a8,auStack_a0);
        iVar2 = *(int *)(param_1 + 0x24);
        aiStack_b0[0] = fn_82694610((ulonglong)*param_2 + 0x254,uStack_a8,uStack_a4);
        *(int *)(aiStack_b0[0] + 8) = *(int *)(aiStack_b0[0] + 8) + 1;
        (**(code **)(*param_3 + 4))(param_3,aiStack_b0,*(undefined4 *)(iVar2 + iVar7),0);
        lVar3 = (ulonglong)*(uint *)(aiStack_b0[0] + 8) - 1;
        *(int *)(aiStack_b0[0] + 8) = (int)lVar3;
        if (lVar3 == 0) {
          fn_826944C8(aiStack_b0[0]);
        }
        ppuStack_94 = &lbl_8200C4D4;
        fn_826EF268(auStack_a0);
      }
      uVar5 = uVar5 + 1;
      iVar7 = iVar7 + 4;
    } while (uVar5 < uVar1);
  }
  return;
}
