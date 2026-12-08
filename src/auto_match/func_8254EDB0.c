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

extern unsigned int DAT_8327fba4;
extern unsigned int DAT_8327fba8;
extern unsigned int DAT_8327fbac;
extern unsigned int DAT_8327fbb0;
extern unsigned int DAT_8327fbb4;
extern int fn_8254EEB8();

void fn_8254EDB0(undefined8 param_1,undefined8 param_2,int param_3,ulonglong param_4)

{
  int aiStack_30 [4];
  int iStack_20;
  
  if (*(int *)(param_3 + 4) != 0) {
    param_4 = ((param_4 & 0xffffffff) >> 0x1f) - 1 & param_4;
    if (3 < (int)param_4) {
      param_4 = 4;
    }
    aiStack_30[1] = (int)DAT_8327fba8;
    aiStack_30[2] = (int)DAT_8327fbac;
    aiStack_30[3] = (int)DAT_8327fbb0;
    iStack_20 = (int)DAT_8327fbb4;
    aiStack_30[0] = (int)DAT_8327fba4;
    if ((((int)param_4 != *(int *)(param_3 + 0x104)) ||
        (*(int *)((int)aiStack_30 + (int)((param_4 & 0xffffffff) << 2)) != *(int *)(param_3 + 0x100)
        )) || (*(int *)(param_3 + 0xf0) != 0)) {
      fn_8254EEB8(param_1,param_2,0,param_3);
      *(int *)(param_3 + 0x104) = (int)param_4;
    }
  }
  return;
}
