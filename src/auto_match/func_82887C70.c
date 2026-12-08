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
extern int fn_82887B28();
extern int fn_82887BE8();
extern int *lbl_83212A18[];

void fn_82887C70(int param_1, int param_2, int param_3, unsigned char param_4, unsigned char param_5)
{
  unsigned char *p;
  int i = param_1;
  int *b = lbl_83212A18[1];
  unsigned char *c;
  lbl_83212A18[0][i] = param_2;
  b[i] = param_3;
  p = (unsigned char *)fn_82887B28(fn_82887BE8(), &param_1);
  c = (unsigned char *)lbl_83212A18[2];
  *p = param_4;
  c[i] = param_5;
}
