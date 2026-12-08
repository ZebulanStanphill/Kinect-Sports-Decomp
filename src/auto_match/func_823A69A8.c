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

void fn_823A69A8(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uStack_c;
  
  iVar2 = *(int *)(param_1 + 8);
  uVar1 = (uint)*(float *)(*(int *)((*(int **)**(undefined4 **)(iVar2 + 8))[4] * 4 +
                                   **(int **)**(undefined4 **)(iVar2 + 8)) + 0x20);
  if (*(uint *)(iVar2 + 0x974) < uVar1) {
    *(uint *)(iVar2 + 0x974) = uVar1;
  }
  if (uVar1 != 0) {
    uVar3 = *(uint *)(*(int *)(param_1 + 8) + 0x97c);
    if ((uVar1 < uVar3) || (uVar3 == 0)) {
      *(uint *)(*(int *)(param_1 + 8) + 0x97c) = uVar1;
    }
  }
  *(int *)(*(int *)(param_1 + 8) + 0x980) = *(int *)(*(int *)(param_1 + 8) + 0x980) + 1;
  iVar2 = *(int *)(param_1 + 8);
  uStack_c = (uint)(longlong)(*(float *)(*(int *)(iVar2 + 0x2e0) + 0x94) * 100.0);
  if (*(uint *)(iVar2 + 0x978) < uStack_c) {
    *(uint *)(iVar2 + 0x978) = uStack_c;
  }
  iVar2 = *(int *)(param_1 + 8);
  uStack_c = (uint)(longlong)*(float *)(iVar2 + 0x878);
  *(uint *)(iVar2 + 0x984) = uStack_c + *(int *)(iVar2 + 0x984);
  return;
}
