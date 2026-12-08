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

extern void fn_825FBDB8();
extern int fn_8284C860();

/* WARNING: Inlined function: __savegprlr_26 */
/* WARNING: Inlined function: __savefpr_27 */
/* WARNING: Inlined function: __restfpr_27 */

undefined4
fn_825FBEA8(double param_1,double param_2,double param_3,double param_4,double param_5,int param_6,
           int param_7,undefined4 param_8,undefined8 param_9,undefined8 param_10,undefined4 param_11
           ,int param_12,int param_13)

{
  uint uVar1;
  undefined1 uVar2;
  int in_stack_00000054;
  int in_stack_0000005c;
  int in_stack_00000064;
  int in_stack_0000006c;
  undefined4 in_stack_00000074;
  int in_stack_00000084;
  int in_stack_0000009c;
  
  fn_825FBDB8(param_6);
  *(int *)(param_6 + 0x25c) = param_7;
  *(undefined4 *)(param_6 + 0x260) = param_8;
  uVar1 = fn_8284C860(*(int *)(param_7 + 0x14));
  if ((uVar1 & 0xff) == 0) {
    *(undefined4 *)(param_6 + 0x264) = 0;
  }
  else {
    uVar1 = fn_8284C860(*(int *)(*(int *)(param_6 + 0x25c) + 0x14));
    *(uint *)(param_6 + 0x264) = (uVar1 & 0xff) - 1;
  }
  *(float *)(param_6 + 0x178) = (float)param_3;
  *(float *)(param_6 + 0x17c) = (float)param_4;
  *(undefined4 *)(param_6 + 600) = param_11;
  *(float *)(param_6 + 0x180) = (float)param_5;
  *(undefined4 *)(param_6 + 0x174) = in_stack_00000074;
  *(undefined1 *)(param_6 + 0x270) = 0;
  *(float *)(param_6 + 0x268) = (float)((double)(float)(1.0 - param_2) * param_1);
  *(float *)(param_6 + 0x26c) = (float)((double)(float)(param_2 + 1.0) * param_1);
  if ((*(int *)(param_6 + 0x260) == 0) || (in_stack_00000084 != 0)) {
    uVar1 = -(uint)(in_stack_00000054 == 0) & 2;
  }
  else {
    uVar1 = (-(uint)(in_stack_00000054 != 0) & 0xfffffffe) + 3;
  }
  *(uint *)(param_6 + 0x254) = uVar1;
  if (param_12 == 1) {
    uVar2 = 4;
  }
  else if (param_12 == 2) {
    uVar2 = 8;
  }
  else {
    if (param_12 != 3) goto LAB_825fbfe0;
    uVar2 = 0x10;
  }
  *(undefined1 *)(param_6 + 0x270) = uVar2;
LAB_825fbfe0:
  if (param_13 != 0) {
    *(byte *)(param_6 + 0x270) = *(byte *)(param_6 + 0x270) | 1;
  }
  if (in_stack_0000005c == 0) {
    uVar1 = *(uint *)(param_6 + 0x20) & 0xfffffeff;
  }
  else {
    uVar1 = *(uint *)(param_6 + 0x20) | 0x100;
  }
  *(uint *)(param_6 + 0x20) = uVar1;
  if (in_stack_00000064 == 0) {
    uVar1 = *(uint *)(param_6 + 0x20) & 0xfffffdff;
  }
  else {
    uVar1 = *(uint *)(param_6 + 0x20) | 0x200;
  }
  *(uint *)(param_6 + 0x20) = uVar1;
  if (in_stack_0000009c == 0) {
    uVar1 = *(uint *)(param_6 + 0x20) & 0xfffdffff;
  }
  else {
    uVar1 = *(uint *)(param_6 + 0x20) | 0x20000;
  }
  *(uint *)(param_6 + 0x20) = uVar1;
  if (in_stack_0000006c == 0) {
    uVar1 = *(uint *)(param_6 + 0x20) & 0xfffffbff;
  }
  else {
    uVar1 = *(uint *)(param_6 + 0x20) | 0x400;
  }
  *(uint *)(param_6 + 0x20) = uVar1;
  if ((in_stack_00000084 == 0) || (*(int *)(param_6 + 0x260) == 0)) {
    uVar1 = *(uint *)(param_6 + 0x20) & 0xfffff7ff;
  }
  else {
    uVar1 = uVar1 | 0x800;
  }
  *(uint *)(param_6 + 0x20) = uVar1;
  return *(undefined4 *)(param_6 + 0x264);
}
