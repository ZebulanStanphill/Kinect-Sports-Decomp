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

extern void fn_8251E530();
extern void fn_8253D630();
extern int fn_82D81240();

void fn_8253D5A0(int param_1,void *param_2,ulonglong param_3)

{
  uint *puVar1;
  undefined1 auStack_20 [8];
  
  puVar1 = *(uint **)(param_1 + 0x50);
  while( true ) {
    if (*(uint **)(param_1 + 0x54) <= puVar1) {
      if (*(int *)((int)param_2 + 0x2ec) == 0) {
        fn_8253D630(param_2,(void *)param_3);
      }
      fn_82D81240(auStack_20,*(undefined4 *)((int)param_2 + 0x1f8),param_3);
      return;
    }
    if ((ulonglong)*puVar1 == (param_3 & 0xffffffff)) break;
    puVar1 = puVar1 + 1;
  }
  fn_8251E530((undefined4 *)(param_1 + 0x50),puVar1);
  return;
}
