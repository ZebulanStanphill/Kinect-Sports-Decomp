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

extern void fn_82930318();
extern void fn_829317C0();
extern int fn_829334D8();
extern int fn_82980C18();
extern int fn_82986DF0();

void fn_82986E98(undefined8 param_1,void *param_2)

{
  int iVar2;
  ulonglong uVar1;
  undefined8 uVar3;
  undefined4 auStack_20 [2];
  
  if (*(int *)((int)param_2 + 4) == 0xe) {
    iVar2 = *(int *)((int)param_2 + 0x10);
    auStack_20[0] = 0;
    if (((iVar2 == 0) || (*(int *)(iVar2 + 4) != 9)) || (*(int *)(iVar2 + 0x10) != 0)) {
      uVar3 = 0xffffffff8204e3e8;
    }
    else {
      iVar2 = fn_82986DF0((void *)param_1,param_2,auStack_20);
      if (-1 < iVar2) {
        uVar1 = 0x40;
        fn_82930318(0x40);
        if ((uVar1 & 0xffffffff) == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = fn_829334D8();
        }
        if (iVar2 == 0) {
          return;
        }
        uVar1 = 0x14;
        fn_82930318(0x14);
        if ((uVar1 & 0xffffffff) == 0) {
          return;
        }
        fn_829317C0((void *)uVar1,iVar2);
        return;
      }
      uVar3 = 0xffffffff8204e3cc;
    }
    fn_82980C18(param_1,(int)param_2 + 0x30,0xbcc,uVar3);
  }
  return;
}
