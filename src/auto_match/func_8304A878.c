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

extern void fn_83049F40();
extern void fn_8304A420();

void fn_8304A878(void *param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_20 [4];
  int iStack_1c;
  
  if (*(int **)((int)param_1 + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x2c) + 0x20))();
    if (param_2 == 0) {
      *(undefined4 *)((int)param_1 + 0x34) = 0;
      *(undefined2 *)((int)param_1 + 0x1c) = *(undefined2 *)(*(int *)((int)param_1 + 8) + 0xd4);
      *(undefined4 *)((int)param_1 + 0x5c) = 0;
      *(undefined1 *)((int)param_1 + 0x7c) = 0;
      fn_8304A420(param_1);
      fn_83049F40((int)param_1);
      iVar1 = *(int *)((int)param_1 + 0x54);
      (**(code **)(**(int **)((int)param_1 + 0x2c) + 0x28))
                (*(int **)((int)param_1 + 0x2c),iVar1,0,auStack_20);
      *(int *)((int)param_1 + 0x30) = iVar1 - iStack_1c;
    }
  }
  return;
}
