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

extern void fn_822315A0();
extern int fn_82359DB8();

void fn_82359C70(double param_1,int *param_2)

{
  code *pcVar1;
  ulonglong uVar2;
  int *piStack_30;
  void *pvStack_2c;
  
  uVar2 = (ulonglong)(uint)param_2[6];
  if (*(int **)(param_2[0xf] + 8) != (int *)0x0) {
    uVar2 = (**(code **)(**(int **)(param_2[0xf] + 8) + 0xc))();
  }
  param_2[0xe] = (int)(float)((double)(float)param_2[0xe] + param_1);
  if ((uVar2 & 0xffffffff) != (ulonglong)(uint)param_2[5]) {
    (**(code **)(*param_2 + 8))(param_2,param_2[5],uVar2);
    param_2[6] = (int)uVar2;
    param_2[5] = (int)uVar2;
    param_2[0xe] = 0;
  }
  if (param_2[5] != 0) {
    if ((param_2[6] == param_2[5]) || (param_2[6] == 0)) {
      fn_82359DB8(&piStack_30,param_2,param_2[5]);
      pcVar1 = *(code **)(*piStack_30 + 0xc);
    }
    else {
      fn_82359DB8(&piStack_30,param_2,param_2[5]);
      pcVar1 = *(code **)(*piStack_30 + 0x10);
    }
    (*pcVar1)(param_1);
    if (pvStack_2c != (void *)0x0) {
      fn_822315A0(pvStack_2c);
    }
  }
  (**(code **)(*param_2 + 0xc))(param_1,param_2);
  return;
}
