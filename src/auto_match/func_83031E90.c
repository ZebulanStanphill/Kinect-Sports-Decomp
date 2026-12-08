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

extern int fn_82FAB9C0();
extern int fn_82FF5D28();
extern void fn_83035CC0();
extern unsigned int lbl_832642E0;

undefined8 fn_83031E90(uint param_1,uint param_2)

{
  int *piVar2;
  undefined8 uVar1;
  undefined4 *puVar3;
  int *piVar4;
  
  piVar2 = (int *)fn_82FAB9C0(lbl_832642E0 + 0xcbc,param_2);
  if (piVar2 == (int *)0x0) {
    uVar1 = 0xf;
  }
  else {
    for (piVar4 = *(int **)(param_1 + 0xa8);
        (piVar4 != *(int **)(param_1 + 0xac) && ((int *)*piVar4 != piVar2)); piVar4 = piVar4 + 1) {
    }
    if (piVar4 == *(int **)(param_1 + 0xac)) {
      puVar3 = (undefined4 *)fn_82FF5D28((void *)(param_1 + 0xa8));
      if (puVar3 == (undefined4 *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        return 2;
      }
      *puVar3 = piVar2;
      fn_83035CC0((int)piVar2,param_1);
    }
    else {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    uVar1 = 1;
  }
  return uVar1;
}
