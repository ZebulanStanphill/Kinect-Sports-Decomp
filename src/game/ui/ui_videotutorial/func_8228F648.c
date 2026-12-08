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

extern int (*DAT_83276778)();
extern int fn_8228F7F0();
extern int fn_825521F0();
extern unsigned int lbl_821A9CC8;

void * fn_8228F648(void *param_1,int param_2)

{
  void *pvVar1;
  undefined *puStack_30;
  undefined8 uStack_2c;
  undefined **ppuStack_20;
  
  pvVar1 = param_1;
  if ((*(int *)((int)param_1 + 0x58) != 0) && (*(int *)((int)param_1 + 0x60) == 0)) {
    if (*(int *)((int)param_1 + 0x5c) == 0) {
      if (DAT_83276778 != (code *)0x0) {
        pvVar1 = (void *)(*DAT_83276778)(0,0,1,0xffffffff821a9b0c,0xffffffff821a9ac0,0x2b5);
      }
    }
    else if (param_2 == 0) {
      ppuStack_20 = &puStack_30;
      puStack_30 = &lbl_821A9CC8;
      *(undefined4 *)((int)param_1 + 0x88) = 0;
      uStack_2c = CONCAT44(fn_8228F7F0,param_1);
      pvVar1 = (void *)fn_825521F0(1.0,0.5,param_1);
    }
    *(undefined4 *)((int)param_1 + 0x60) = 1;
  }
  return pvVar1;
}
