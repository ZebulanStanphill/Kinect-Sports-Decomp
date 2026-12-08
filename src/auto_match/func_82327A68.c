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

extern void fn_822BEFF8();
extern int fn_822C72E0();
extern void fn_82327178();

void fn_82327A68(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  char cVar2;
  byte abStack_20 [4];
  uint uStack_1c;
  
  if ((param_3 == 0) && (param_4 == 1)) {
    iVar1 = (**(code **)(*param_1 + 8))();
    if (param_2 == iVar1 + 0x33c) {
      iVar1 = (**(code **)(*param_1 + 8))(param_1);
      cVar2 = (**(code **)(*(int *)(iVar1 + 0x33c) + 0x3c))();
      if (((cVar2 == '\0') && (iVar1 = param_1[0x2f], iVar1 != 0)) && (*(int *)(iVar1 + 0x788) == 2)
         ) {
        fn_822C72E0(*(void **)(*(int *)(iVar1 + 0x114) + 0x20),"recover");
      }
    }
    else {
      iVar1 = (**(code **)(*param_1 + 8))(param_1);
      if (param_2 == iVar1 + 0x448) {
        uStack_1c = 0;
        abStack_20[0] = 0;
        iVar1 = (**(code **)(*param_1 + 8))(param_1);
        fn_82327178((void *)(iVar1 + 0x448),&uStack_1c,abStack_20);
        if ((void *)param_1[0x2f] != (void *)0x0) {
          fn_822BEFF8((void *)param_1[0x2f],uStack_1c,(uint)abStack_20[0]);
        }
      }
    }
  }
  return;
}
