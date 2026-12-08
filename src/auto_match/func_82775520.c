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

extern void fn_827A98B0();
extern unsigned __int64 fn_827AF4F8();

/* WARNING: Inlined function: __savegprlr_28 */

int * fn_82775520(int *param_1,int param_2,int param_3,int param_4)

{
  unsigned int stack0x00000000 = 0;

  ulonglong uVar1;
  int *piVar2;
  
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[6] = -1;
  param_1[8] = -1;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  uVar1 = fn_827AF4F8(ZEXT48(&stack0x00000000) - 0x60);
  piVar2 = (int *)uVar1;
  param_1[3] = *piVar2;
  param_1[4] = piVar2[1];
  param_1[5] = piVar2[2];
  param_1[6] = piVar2[3];
  param_1[7] = piVar2[4];
  param_1[8] = piVar2[5];
  param_1[9] = piVar2[6];
  param_1[10] = piVar2[7];
  param_1[0xb] = piVar2[8];
  param_1[0xc] = piVar2[9];
  param_1[0xd] = piVar2[10];
  param_1[0xe] = piVar2[0xb];
  *(undefined1 *)(param_1 + 0xf) = *(undefined1 *)(piVar2 + 0xc);
  *param_1 = param_2;
  param_1[2] = param_4;
  param_1[1] = param_3 * 8 + param_2;
  fn_827A98B0(param_1);
  return param_1;
}
