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

extern unsigned int DAT_83282264;
extern int fn_82560100();

undefined8
fn_825C2AD8(int param_1,int *param_2,uint param_3,int param_4,undefined8 param_5,undefined8 param_6)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (param_3 & 0xff) * 0x18 + *(int *)(*(int *)(param_1 + 0x4c) + 0x220);
  piVar2 = (int *)(iVar1 + 0x10);
  if (param_4 == 0) {
    piVar2 = (int *)(iVar1 + 0xc);
  }
  if (*piVar2 != 0) {
    iVar1 = fn_82560100(0xbff0000000000000,*(int *)(param_1 + 0x4c),piVar2,param_6,param_4,param_5,0
                        ,0,0);
    *param_2 = iVar1;
    if (iVar1 != 0) {
      DAT_83282264 = DAT_83282264 + 1;
      return 1;
    }
  }
  return 0;
}
