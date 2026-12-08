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

extern int fn_825493C8();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_24 */

void fn_82548BE8(int param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  unsigned int stack0x00000060 = 0;

  undefined4 *puVar1;
  double dVar2;
  undefined8 uStack00000030;
  undefined8 uStack00000038;
  undefined8 uStack00000040;
  undefined8 uStack00000048;
  undefined8 uStack00000050;
  undefined8 in_stack_00000058;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [76];
  undefined4 uStack_64;
  undefined4 uStack_5c;
  
  if (0 < (int)param_2) {
    puVar1 = (undefined4 *)(param_1 + 0x4c);
    uStack00000030 = param_4;
    uStack00000038 = param_5;
    uStack00000040 = param_6;
    uStack00000048 = param_7;
    uStack00000050 = param_8;
    do {
      uStack_5c = puVar1[1];
      uStack_64 = *puVar1;
      dVar2 = (double)(float)puVar1[-1];
      memcpy(auStack_b0,puVar1 + -0x13,0x40);
      memcpy(auStack_c0,&stack0x00000060,0x10);
      fn_825493C8(dVar2,puVar1[-3],param_3,param_4,param_5,param_6,param_7,param_8,in_stack_00000058
                 );
      param_2 = param_2 + -1;
      puVar1 = puVar1 + 0x18;
    } while (param_2 != 0);
  }
  return;
}
