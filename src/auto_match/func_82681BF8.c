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

extern void fn_8267C498();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_25 */

undefined4 *
fn_82681BF8(double param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,char param_5,
           undefined8 param_6,char param_7,undefined4 *param_8)

{
  undefined2 in_stack_00000056;
  char in_stack_0000005f;
  undefined1 in_stack_00000067;
  
  *param_2 = 0;
  memcpy(param_2 + 1,param_6,0x20);
  param_2[9] = *param_8;
  param_2[10] = param_8[1];
  param_2[0xb] = param_8[2];
  param_2[0xc] = param_8[3];
  param_2[0xd] = param_8[4];
  param_2[0xe] = param_8[5];
  param_2[0x11] = *param_3;
  *(undefined1 *)((int)param_2 + 0x4b) = 0;
  param_2[0xf] = (float)param_1;
  if (param_7 != '\0') {
    *(byte *)((int)param_2 + 0x4b) = *(byte *)((int)param_2 + 0x4b) | 4;
  }
  if (param_5 != '\0') {
    *(byte *)((int)param_2 + 0x4b) = *(byte *)((int)param_2 + 0x4b) | 8;
  }
  if (in_stack_0000005f != '\0') {
    *(byte *)((int)param_2 + 0x4b) = *(byte *)((int)param_2 + 0x4b) | 0x80;
  }
  param_2[0x10] = param_4;
  param_2[0x11] = *param_3;
  *(undefined1 *)((int)param_2 + 0x4a) = in_stack_00000067;
  *(undefined2 *)(param_2 + 0x12) = in_stack_00000056;
  if ((void *)*param_2 != (void *)0x0) {
    fn_8267C498((void *)*param_2);
  }
  *param_2 = 0;
  return param_2;
}
