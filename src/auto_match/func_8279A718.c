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

extern void fn_8276A220();
extern int fn_82793908();
extern void fn_82794DC0();
extern unsigned int fn_8279A600();

void fn_8279A718(void *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  void *pvStack_20;
  uint uStack_1c;
  
  pvStack_20 = (void *)0x0;
  uStack_1c = 0;
  uVar1 = fn_8279A600(param_1,param_2);
  if (uVar1 != 0xffffffff) {
    uVar2 = param_2 - 1;
    if (uVar1 == param_2) {
      uVar2 = param_2;
    }
    uVar1 = fn_82793908(*(int *)((int)param_1 + 8),&uStack_1c,&pvStack_20,uVar2);
    if ((uVar1 & 0xff) != 0) {
      fn_8276A220(*(void **)((int)param_1 + 8),pvStack_20);
      fn_82794DC0(*(int *)((int)param_1 + 8),uStack_1c);
    }
  }
  return;
}
