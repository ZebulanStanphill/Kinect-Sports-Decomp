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

extern unsigned int fn_82D02880();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82D02A58(int param_1,int param_2,uint param_3)

{
  int iVar1;
  ulonglong uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  int *piVar8;
  
  uVar6 = fn_82D02880(param_3);
  *(uint *)(param_2 + 0x1c) = uVar6;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  uVar3 = 1 << (uVar6 & 0x3f);
  piVar8 = (int *)((uVar6 + 6) * 4 + param_1);
  if ((*(uint *)(param_1 + 8) & uVar3) == 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | uVar3;
    *piVar8 = param_2;
    *(int **)(param_2 + 0x18) = piVar8;
    *(int *)(param_2 + 8) = param_2;
    *(int *)(param_2 + 0xc) = param_2;
  }
  else {
    uVar7 = (ulonglong)(param_3 << (-(uint)(uVar6 != 0x1f) & 0x19U - ((int)uVar6 >> 1) & 0x3f));
    uVar3 = *(uint *)(*piVar8 + 4);
    iVar5 = *piVar8;
    while ((uVar3 & 0xfffffffc) != param_3) {
      uVar2 = uVar7 >> 0x1f;
      uVar7 = (uVar7 & 0x7fffffff) << 1;
      iVar4 = ((int)uVar2 + 4) * 4;
      iVar1 = *(int *)(iVar4 + iVar5);
      if (iVar1 == 0) {
        *(int *)(iVar4 + iVar5) = param_2;
        *(int *)(param_2 + 0x18) = iVar5;
        *(int *)(param_2 + 8) = param_2;
        *(int *)(param_2 + 0xc) = param_2;
        return;
      }
      iVar5 = iVar1;
      uVar3 = *(uint *)(iVar1 + 4);
    }
    iVar1 = *(int *)(iVar5 + 8);
    *(int *)(iVar1 + 0xc) = param_2;
    *(int *)(iVar5 + 8) = param_2;
    *(int *)(param_2 + 8) = iVar1;
    *(int *)(param_2 + 0xc) = iVar5;
    *(undefined4 *)(param_2 + 0x18) = 0;
  }
  return;
}
