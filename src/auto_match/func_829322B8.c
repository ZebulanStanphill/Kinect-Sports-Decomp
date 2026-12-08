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

extern int fn_829301D0();
extern int fn_82934160();
extern unsigned int lbl_8202F164;

undefined4 * fn_829322B8(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)fn_82934160();
  puVar1 = (undefined4 *)fn_829301D0(*puVar1,0x50,0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[2] = 0;
    puVar1[1] = 10;
    *puVar1 = &lbl_8202F164;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    puVar1[0x10] = 0;
    puVar1[0x11] = 0;
    puVar1[0x12] = 0;
    puVar1[0x13] = 0;
  }
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[4] = *(undefined4 *)(param_1 + 0x10);
    puVar1[5] = *(undefined4 *)(param_1 + 0x14);
    puVar1[6] = *(undefined4 *)(param_1 + 0x18);
    puVar1[7] = *(undefined4 *)(param_1 + 0x1c);
    puVar1[8] = *(undefined4 *)(param_1 + 0x20);
    puVar1[0x12] = *(undefined4 *)(param_1 + 0x48);
    puVar1[0x13] = *(undefined4 *)(param_1 + 0x4c);
    if (*(int **)(param_1 + 0x24) != (int *)0x0) {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x24) + 4))();
      puVar1[9] = iVar2;
      if (iVar2 == 0) {
        return (undefined4 *)0x0;
      }
    }
    if (*(int **)(param_1 + 0x28) != (int *)0x0) {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x28) + 4))();
      puVar1[10] = iVar2;
      if (iVar2 == 0) {
        return (undefined4 *)0x0;
      }
    }
    if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x2c) + 4))();
      puVar1[0xb] = iVar2;
      if (iVar2 == 0) {
        return (undefined4 *)0x0;
      }
    }
    if (*(int **)(param_1 + 0x30) != (int *)0x0) {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 4))();
      puVar1[0xc] = iVar2;
      if (iVar2 == 0) {
        return (undefined4 *)0x0;
      }
    }
    if (*(int **)(param_1 + 0x34) != (int *)0x0) {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x34) + 4))();
      puVar1[0xd] = iVar2;
      if (iVar2 == 0) {
        return (undefined4 *)0x0;
      }
    }
    if (*(int **)(param_1 + 0x38) != (int *)0x0) {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x38) + 4))();
      puVar1[0xe] = iVar2;
      if (iVar2 == 0) {
        return (undefined4 *)0x0;
      }
    }
    if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 4))();
      puVar1[0xf] = iVar2;
      if (iVar2 == 0) {
        return (undefined4 *)0x0;
      }
    }
    if (*(int **)(param_1 + 0x44) != (int *)0x0) {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x44) + 4))();
      puVar1[0x11] = iVar2;
      if (iVar2 == 0) {
        return (undefined4 *)0x0;
      }
    }
    if (*(int **)(param_1 + 0x40) == (int *)0x0) {
      return puVar1;
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 0x40) + 4))();
    puVar1[0x10] = iVar2;
    if (iVar2 != 0) {
      return puVar1;
    }
  }
  return (undefined4 *)0x0;
}
