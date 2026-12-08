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

extern unsigned int fn_82FE89F8();
extern unsigned __int64 fn_8300F0F8();
extern int fn_8300F208();
extern unsigned int lbl_832642E4;

int fn_82FE8B08(double param_1,void *param_2,undefined8 param_3,undefined4 param_4)

{
  ulonglong uVar1;
  int iVar2;
  undefined1 auStack_50 [2];
  undefined2 uStack_4e;
  uint uStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  
  uStack_4c = fn_82FE89F8(param_2);
  if (uStack_4c == 0) {
    iVar2 = 0xf;
  }
  else {
    fStack_48 = (float)param_1;
    uStack_4e = 2;
    uStack_44 = param_4;
    uVar1 = fn_8300F0F8();
    iVar2 = fn_8300F208(lbl_832642E4,auStack_50,(uint)uVar1 & 0xffff);
  }
  return iVar2;
}
