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

extern void fn_82456AC8();
extern int fn_82536070();
extern unsigned int lbl_831E5390;

void fn_82456A08(double param_1,int param_2)

{
  int iVar1;
  
  if (((double)(longlong)(*(float *)(param_2 + 0x2c) + 0.5) <= param_1) &&
     (*(float *)(param_2 + 0x2c) != 0.0)) {
    iVar1 = (int)param_1 + -1;
    if (iVar1 != *(int *)(param_2 + 0x30)) {
      fn_82536070(0xffffffff821ba9ac,*(undefined4 *)(&lbl_831E5390 + iVar1 * 4));
      fn_82456AC8(param_2,(void *)(param_2 + 8));
      *(int *)(param_2 + 0x30) = iVar1;
    }
  }
  *(float *)(param_2 + 0x2c) = (float)param_1;
  return;
}
