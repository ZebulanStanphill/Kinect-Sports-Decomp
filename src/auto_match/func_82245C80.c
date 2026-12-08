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

extern void fn_8223C680();
extern void fn_824C1BF8();
extern void fn_8265C9E0();
extern int memset();

void fn_82245C80(int param_1,undefined8 param_2,undefined8 param_3,void *param_4)

{
  undefined4 uVar1;
  undefined1 auStack_440 [1064];
  
  fn_824C1BF8(auStack_440);
  (**(code **)(**(int **)(param_1 + 0x58) + 0x14))();
  if (param_4 != (void *)0x0) {
    *(undefined4 *)((int)param_4 + 4) = 7;
    uVar1 = 0x428;
    *(undefined4 *)((int)param_4 + 0xc) = 0x428;
    fn_8265C9E0(0x428);
    memset();
    *(undefined4 *)((int)param_4 + 8) = uVar1;
    fn_8223C680(param_4,0,auStack_440);
  }
  return;
}
