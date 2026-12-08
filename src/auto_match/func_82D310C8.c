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
extern unsigned int fn_82D2C0B8(int, int *);
extern int fn_82D2CAF8(unsigned char *, unsigned int);
extern int fn_82D309F0(int, int *);

void fn_82D310C8(int param_1, int *param_2, unsigned char *param_3)
{
  unsigned int v;
  unsigned int r;
  int i;

  *param_3 = 0;
  i = 0;
  param_3[0x20] = 0;
  do {
    r = fn_82D2C0B8(param_1, param_2);
    if (r != 0) {
      fn_82D2CAF8(param_3 + 4, r);
      *param_3 = 1;
      fn_82D309F0(param_1, param_2);
    }
    v = *(unsigned int *)((param_2[1] + 5) * 4 + *param_2);
    if ((v & 0xfffffffc) == 0) break;
    param_2[1] = v & 3;
    *param_2 = v & 0xfffffffc;
    param_3 += 0x20;
    i++;
  } while (i < 2);
}
