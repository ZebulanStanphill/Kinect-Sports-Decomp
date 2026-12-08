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

void fn_82BD96A0(int param_1,ulonglong param_2)

{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  longlong lVar5;
  undefined4 auStack_40 [2];
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined4 auStack_30 [6];
  
  uVar4 = 0;
  auStack_40[0] = 0;
  puStack_34 = auStack_40;
  uStack_38 = 1;
  if ((param_2 & 0xffffffff) != (ulonglong)*(uint *)(param_1 + 0x4c)) {
    *(undefined4 *)(param_1 + 0x4c) = 0;
    puVar3 = auStack_30;
    puVar2 = (uint *)(param_1 + 0x24);
    lVar5 = 4;
    do {
      if (*puVar2 < 0x10000) {
        if (((uint)*(byte *)(param_1 + 0x40) & 1 << (uVar4 & 0x3f)) != 0) goto LAB_82bd9730;
        *puVar3 = 0x3f800000;
      }
      else {
LAB_82bd9730:
        *puVar3 = 0;
      }
      uVar4 = uVar4 + 1;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
    *(int *)(param_1 + 0x4c) = (int)param_2;
    if ((param_2 & 0xffffffff) == 0) {
      param_2 = (ulonglong)*(uint *)(param_1 + 0x50);
    }
    else {
      auStack_30[0] = 0x3f800000;
    }
    iVar1 = (**(code **)(**(int **)(param_1 + 0x48) + 4))(*(int **)(param_1 + 0x48),&uStack_38);
    if (-1 < iVar1) {
      (**(code **)(**(int **)(param_1 + 0x48) + 0x40))
                (*(int **)(param_1 + 0x48),param_2,1,4,auStack_30,0);
    }
  }
  return;
}
