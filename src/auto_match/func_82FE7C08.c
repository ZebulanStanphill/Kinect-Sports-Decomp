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

extern int fn_82A1E6A0();
extern int fn_82FE7220();
extern int fn_82FE7428();

/* WARNING: Inlined function: __savegprlr_27 */

int fn_82FE7C08(int param_1,int param_2,int param_3,void *param_4,uint param_5)

{
  int iVar1;
  undefined1 auStack_40 [8];
  int *piStack_38;
  int iStack_34;
  
  iStack_34 = fn_82A1E6A0(0,0,0,0);
  if (iStack_34 == 0) {
    iVar1 = 2;
  }
  else {
    piStack_38 = &iStack_34;
    iVar1 = fn_82FE7428(-0x7d018d60,(int)auStack_40,param_1 == 0,param_2,param_3,param_4,param_5,
                        '\x01');
    iVar1 = fn_82FE7220(auStack_40,iVar1);
  }
  return iVar1;
}
