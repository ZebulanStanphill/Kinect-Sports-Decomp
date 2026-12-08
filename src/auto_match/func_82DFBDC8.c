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

void fn_82DFBDC8(double param_1,int param_2,undefined8 param_3,undefined8 param_4,float *param_5)

{
  float fVar1;
  int iVar2;
  
  fVar1 = param_5[4];
  param_5[4] = (float)((double)fVar1 - param_1);
  if ((*(char *)((int)param_5 + 0xf) != '\0') && ((float)((double)fVar1 - param_1) <= 0.0)) {
    *(undefined1 *)((int)param_5 + 0xf) = 0;
  }
  if (*(char *)((int)param_5 + 0xd) != '\0') {
    return;
  }
  if ((*param_5 < *(float *)(param_2 + 8)) && ('\0' < *(char *)((int)param_5 + 0xe))) {
    *(char *)((int)param_5 + 0xe) = *(char *)((int)param_5 + 0xe) + -1;
    param_5[4] = *(float *)(param_2 + 0x14);
    *(undefined1 *)((int)param_5 + 0xf) = 1;
  }
  if (*param_5 <= *(float *)(param_2 + 0xc)) {
    return;
  }
  iVar2 = *(char *)((int)param_5 + 0xe) + 1;
  if (*(int *)(param_2 + 0x20) <= iVar2) {
    return;
  }
  *(char *)((int)param_5 + 0xe) = (char)iVar2;
  param_5[4] = *(float *)(param_2 + 0x14);
  *(undefined1 *)((int)param_5 + 0xf) = 1;
  return;
}
