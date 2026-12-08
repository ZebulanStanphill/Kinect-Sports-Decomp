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

extern int fn_8288C2E0();
extern void fn_828B27A8();
extern int fn_828D5330();
extern unsigned int lbl_82024E20;
extern unsigned int lbl_82024E40;

/* WARNING: Inlined function: __savegprlr_28 */

int * fn_828B4A58(int *param_1,int param_2,int *param_3)

{
  undefined8 uVar1;
  undefined1 auStack_30 [4];
  int *piStack_2c;
  
  *param_1 = (int)&lbl_82024E20;
  fn_828D5330(param_1 + 2,auStack_30);
  fn_8288C2E0(param_1 + 8,auStack_30);
  param_1[0xb] = param_2;
  uVar1 = (**(code **)(*param_3 + 0x48))(param_3);
  *(undefined8 *)(param_1 + 0xc) = uVar1;
  *(undefined1 *)(param_1 + 0xe) = 0;
  *param_1 = (int)&lbl_82024E40;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  piStack_2c = param_3;
  fn_828B27A8(param_1 + 8,(void *)param_1[8],&piStack_2c);
  (**(code **)(*param_1 + 0x18))(param_1);
  return param_1;
}
