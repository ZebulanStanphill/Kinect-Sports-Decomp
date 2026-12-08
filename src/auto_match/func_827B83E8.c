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


void fn_827B83E8(unsigned int *param_1)

{
  unsigned int *e30 = param_1 + 0xc;
  unsigned int *e3c = param_1 + 0xf;
  unsigned int *e64 = param_1 + 0x19;
  param_1[1] = 0;
  param_1[0] = 10;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[0xb] = (unsigned int)(param_1 + 7);
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0x7f;
  param_1[10] = 0;
  e30[0] = (unsigned int)e30;
  e30[1] = (unsigned int)e30;
  param_1[0xe] = 0;
  param_1[0x14] = (unsigned int)e3c;
  param_1[0x15] = (unsigned int)e3c;
  e64[0] = 0;
  e64[1] = 0;
  e64[2] = 0x7f;
  e64[3] = 0;
  param_1[0x1d] = (unsigned int)e64;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
}
