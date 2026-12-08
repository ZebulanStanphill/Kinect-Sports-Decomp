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

extern void fn_8262FBD8();
extern int fn_8263BDD8();
extern int fn_8263C7F0();
extern float lbl_831E4D44;

undefined4 *
fn_825C8590(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
           undefined4 param_5,undefined4 param_6)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 *puStack_30;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [12];
  
  param_1[2] = param_6;
  param_1[0x13] = param_2;
  param_1[0x14] = param_3;
  uVar2 = lbl_831E4D44;
  param_1[1] = param_5;
  param_1[0x15] = param_4;
  param_1[3] = param_1[3] & 0x7fffffff;
  param_1[5] = 0;
  param_1[7] = param_1[7] & 0x7fffffff;
  param_1[9] = 0;
  param_1[0x11] = 0;
  *param_1 = 0;
  param_1[0xe] = 0x41a00000;
  param_1[0xb] = 0;
  param_1[0x10] = 0x41700000;
  param_1[0xf] = uVar2;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x12] = 0x40000000;
  uVar2 = fn_8263C7F0(1,1,1,1,0,0x18280186,0,3);
  param_1[0x21] = uVar2;
  fn_8263BDD8(uVar2,0,0,0,&puStack_30,auStack_24,auStack_28,auStack_2c);
  *puStack_30 = 0xff0064ff;
  pvVar1 = (void *)param_1[0x21];
  fn_8262FBD8(pvVar1,*(uint *)((int)pvVar1 + 0x20) & 0xfffff000,
              *(uint *)((int)pvVar1 + 0x30) & 0xfffff000);
  return param_1;
}
