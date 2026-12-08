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

extern int fn_82FF0838();
extern void fn_83032B08();
extern void fn_83038468();
extern unsigned int lbl_8217D264;
extern unsigned int lbl_8217D268;
extern unsigned int lbl_8217D270;
extern unsigned int lbl_831BC8E0;

/* WARNING: Inlined function: __savegprlr_27 */

undefined4 * fn_83038550(undefined4 *param_1)

{
  void *pvVar1;
  dword dVar2;
  undefined4 *in_r7;
  void *in_r9;
  char in_r10;
  int *in_stack_0000005c;
  
  fn_82FF0838();
  *param_1 = &lbl_8217D270;
  param_1[1] = &lbl_8217D268;
  param_1[3] = &lbl_8217D264;
  pvVar1 = (void *)in_r7[4];
  param_1[0x62] = pvVar1;
  if (pvVar1 != (void *)0x0) {
    fn_83032B08(pvVar1);
  }
  param_1[0x74] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = param_1[0x78] & 0xfffffff;
  param_1[0x75] = in_stack_0000005c;
  *(byte *)(param_1 + 0x79) = in_r10 << 7 | *(byte *)(param_1 + 0x79) & 0x1f;
  (**(code **)(*in_stack_0000005c + 4))();
  if (param_1[0x19] == 0) {
    dVar2 = lbl_831BC8E0 + 1;
    param_1[0x19] = lbl_831BC8E0;
    lbl_831BC8E0 = dVar2;
  }
  param_1[0x4c] = in_r7[5];
  if (param_1[0x16] == 0) {
    param_1[0x16] = *in_r7;
    *in_r7 = 0;
    *(byte *)(param_1 + 0x18) = *(char *)(in_r7 + 3) << 7 | *(byte *)(param_1 + 0x18) & 0x7f;
  }
  if (param_1[0x17] == 0) {
    param_1[0x17] = in_r7[1];
    in_r7[1] = 0;
    *(byte *)(param_1 + 0x18) =
         (*(byte *)((int)in_r7 + 0xd) & 1) << 6 | *(byte *)(param_1 + 0x18) & 0xbf;
  }
  param_1[99] = 0;
  fn_83038468(param_1,in_r9);
  return param_1;
}
