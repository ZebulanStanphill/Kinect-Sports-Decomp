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
extern int fn_8225E360(unsigned int *, int, int *);

int fn_8225DA18(int param_1, int param_2)
{
  unsigned int aiStack_20[4];
  unsigned int e;
  int r;
  fn_8225E360(aiStack_20, param_1, &param_2);
  e = *(unsigned int *)(param_1 + 4);
  if (aiStack_20[0] != e) {
    r = *(int *)(aiStack_20[0] + 0x10);
  } else {
    r = 0;
  }
  return r;
}
