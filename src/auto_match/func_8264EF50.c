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

extern int KeGetCurrentProcessType();
extern int KeSetEvent();

void fn_8264EF50(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int in_r13;
  
  iVar2 = KeGetCurrentProcessType();
  if (iVar2 == 2) {
    piVar1 = (int *)0x101bf;
  }
  else {
    piVar1 = (int *)0x101be;
  }
  iVar2 = (uint)*(byte *)(in_r13 + 0x10c) * 0x6c + *piVar1;
  *(undefined4 *)(((*(uint *)(iVar2 + 0x2c94) & 3) + 0x17) * 4 + iVar2 + 0x2c40) = param_1;
  *(int *)(iVar2 + 0x2c94) = *(int *)(iVar2 + 0x2c94) + 1;
  KeSetEvent(iVar2 + 0x2c7c,1,0);
  return;
}
