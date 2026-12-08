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

extern int fn_82A70D38();
extern int fn_82C37940();
extern unsigned int lbl_820EF42C;

int fn_82C37B50(void *param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)((int)param_1 + 0x24) != 0) {
    if (*(int *)((int)param_1 + 8) != 0) {
      if (*(int *)((int)param_1 + 0x30) == 0) {
        if (*(int *)((int)param_1 + 0xd0) < param_2) {
          param_2 = (((int)((longlong)(param_2 - *(int *)((int)param_1 + 0xd0)) *
                            (longlong)*(int *)((int)param_1 + 0xcc) >> 0x14) +
                     *(int *)((int)param_1 + 200)) - param_2) + *(int *)((int)param_1 + 0xd0);
        }
        else {
          param_2 = *(int *)((int)param_1 + 200);
        }
      }
      else {
        iVar1 = fn_82A70D38(param_1,param_2);
        if (*(int *)((int)param_1 + 0xd0) < iVar1) {
          param_2 = ((int)((longlong)(iVar1 - *(int *)((int)param_1 + 0xd0)) *
                           (longlong)*(int *)((int)param_1 + 0xcc) >> 0x14) +
                     *(int *)((int)param_1 + 200) + *(int *)((int)param_1 + 0xd0)) - param_2;
        }
        else {
          param_2 = (iVar1 - param_2) + *(int *)((int)param_1 + 200);
        }
      }
      goto LAB_82c37cb0;
    }
    if (*(int *)((int)param_1 + 0x24) != 0) {
      iVar1 = fn_82A70D38(param_1,param_2);
      param_2 = iVar1 - param_2;
      goto LAB_82c37cb0;
    }
  }
  if (*(int *)((int)param_1 + 8) == 0) {
    param_2 = 0;
  }
  else if (*(int *)((int)param_1 + 0xd0) < param_2) {
    param_2 = (((int)((longlong)(param_2 - *(int *)((int)param_1 + 0xd0)) *
                      (longlong)*(int *)((int)param_1 + 0xcc) >> 0x14) +
               *(int *)((int)param_1 + 200)) - param_2) + *(int *)((int)param_1 + 0xd0);
  }
  else {
    param_2 = *(int *)((int)param_1 + 200);
  }
LAB_82c37cb0:
  if (param_2 < -0x4000000) {
    param_2 = -0x4000000;
  }
  else if (0x3ffffff < param_2) {
    param_2 = 0x3ffffff;
  }
  iVar1 = fn_82C37940(&lbl_820EF42C,param_2);
  return iVar1;
}
