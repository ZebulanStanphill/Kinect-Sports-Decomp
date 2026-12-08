typedef unsigned char undefined1;
typedef unsigned char byte;
typedef unsigned char undefined;
typedef unsigned char bool;
#define true 1
#define false 0
typedef unsigned short undefined2;
typedef unsigned short ushort;
typedef unsigned short word;
typedef unsigned int undefined4;
typedef unsigned int uint;
typedef unsigned int dword;
typedef unsigned int ulong;
typedef unsigned __int64 undefined8;
typedef unsigned __int64 ulonglong;
typedef unsigned __int64 qword;
typedef __int64 longlong;
typedef int (*code)();
typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef unsigned __int64 U64;
typedef signed char S8;
typedef signed short S16;
typedef signed int S32;
typedef __int64 S64;
typedef struct { U64 lo, hi; } V16;
extern int fn_82E58050();
extern int fn_82EE37A0();
extern unsigned int lbl_82154A68[];
extern unsigned int lbl_82154B68[];
extern unsigned int lbl_8215FC78;
extern unsigned int lbl_8215FC8C;
extern unsigned int lbl_82162BB0;

undefined4 * fn_82EE3838(undefined4 *param_1)
{
  fn_82E58050();
  *param_1 = (unsigned)&lbl_8215FC8C;
  param_1[1] = (unsigned)&lbl_8215FC78;
  param_1[0x12] = (unsigned)&lbl_82162BB0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  *(undefined2 *)(param_1 + 0x16) = 0;
  *(undefined1 *)((int)param_1 + 0x5a) = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  fn_82EE37A0(param_1 + 0x2d);
  param_1[4] = lbl_82154A68[0];
  param_1[5] = lbl_82154A68[1];
  param_1[6] = lbl_82154A68[2];
  param_1[7] = lbl_82154A68[3];
  param_1[0x5d] = lbl_82154B68[0];
  param_1[0x5e] = lbl_82154B68[1];
  param_1[0x5f] = lbl_82154B68[2];
  param_1[0x60] = lbl_82154B68[3];
  return param_1;
}
