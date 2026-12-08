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

extern int fn_825D4FE8();
extern unsigned int lbl_821C5560;

void fn_8257E190(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined1 param_7)

{
  undefined4 *puVar1;
  double extraout_f1;
  
  puVar1 = (undefined4 *)fn_825D4FE8(param_3,param_4,0x1f);
  puVar1[0x16] = (float)extraout_f1;
  puVar1[0x17] = (float)param_2;
  *(undefined1 *)((int)puVar1 + 0x65) = param_7;
  *(undefined1 *)(puVar1 + 0x19) = 0;
  *puVar1 = &lbl_821C5560;
  puVar1[0x14] = 0;
  puVar1[0x15] = 0;
  *(undefined1 *)((int)puVar1 + 0x67) = 0;
  puVar1[0x18] = 0;
  *(bool *)((int)puVar1 + 0x66) = extraout_f1 < 0.0;
  puVar1[0x10] = puVar1[0x10] | 3;
  return;
}
