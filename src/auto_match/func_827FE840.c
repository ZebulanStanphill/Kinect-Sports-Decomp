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

extern int fn_82800648();
extern int strstr();

/* WARNING: Inlined function: __savegprlr_26 */

int fn_827FE840(void *param_1,ulonglong param_2,uint param_3,void *param_4,ulonglong param_5)

{
  ulonglong uVar1;
  int iVar2;
  
  uVar1 = strstr(param_2,0xffffffff8201dea4);
  if ((uVar1 & 0xffffffff) == (param_2 & 0xffffffff)) {
    iVar2 = 1;
  }
  else {
    uVar1 = strstr(param_2,0xffffffff8201deb0);
    if ((uVar1 & 0xffffffff) == (param_2 & 0xffffffff)) {
      iVar2 = 2;
    }
    else {
      uVar1 = strstr(param_2,0xffffffff8201deb8);
      iVar2 = 3;
      if ((uVar1 & 0xffffffff) != (param_2 & 0xffffffff)) {
        iVar2 = 0;
      }
    }
  }
  iVar2 = fn_82800648(param_1,iVar2,param_3,param_4,param_5);
  return iVar2;
}
