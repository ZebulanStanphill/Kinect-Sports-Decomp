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

extern int altv207_13();
extern unsigned char fn_822B33B0();
extern int fn_823C9098();
extern int fn_823CB4A0();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_823C8830(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,float *param_5
                ,undefined8 param_6)

{
  uchar uVar1;
  double dVar2;
  double dVar3;
  undefined1 in_vs32 [16];
  undefined1 in_vs43 [16];
  undefined1 in_stack_ffffff48 [16];
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  undefined1 auStack_50 [8];
  float fStack_48;
  undefined1 auStack_40 [16];
  
  fn_823CB4A0(param_1,param_2,auStack_40,auStack_50,&fStack_60,param_5,param_6);
  dVar3 = (double)fStack_60;
  altv207_13(in_vs32,in_vs43);
  fn_823C9098(dVar3,(double)fStack_5c,(double)fStack_58);
  dVar2 = 3.0;
  uVar1 = fn_822B33B0(*(void **)(*(int *)(*(int *)(param_1 + 0x240) + 0x1c) + 4),in_stack_ffffff48,
                      3.0);
  if (uVar1 == '\0') {
    fStack_48 = (float)dVar2;
    fn_823C9098(dVar3);
    *param_5 = *param_5 - 10.0;
  }
  return;
}
