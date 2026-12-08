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

extern void fn_828ED508();
extern void fn_828EF918();

undefined8 fn_828B65E0(int *param_1)

{
  bool bVar1;
  char cVar3;
  undefined8 uVar2;
  
  if ((param_1[0x14] == 0) || (bVar1 = true, *(int *)(param_1[0x14] + 8) != 0)) {
    bVar1 = false;
  }
  if (bVar1) {
    cVar3 = (**(code **)(*param_1 + 4))(param_1);
    bVar1 = true;
    if (cVar3 != '\0') goto LAB_828b6650;
  }
  bVar1 = false;
LAB_828b6650:
  if (bVar1) {
    if (*(char *)(param_1 + 0x13) == '\0') {
      fn_828ED508((void *)param_1[0x14],param_1[0x11],param_1[0x10],param_1[9],param_1[0x12]);
    }
    else {
      fn_828EF918((void *)param_1[0x14],param_1[0x10],param_1 + 0xe);
    }
    param_1[8] = 1;
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
    param_1[8] = 3;
  }
  return uVar2;
}
