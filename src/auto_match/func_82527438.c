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


extern int fn_82527DF8(int, unsigned, unsigned short);
extern int fn_82528210(int, unsigned);

void fn_82527438(int param_1)
{
  unsigned p;
  unsigned s;
  int *it;
  unsigned c;

  p = *(unsigned *)(param_1 + 0x1b8);
  if (p != 0) {
    if (*(unsigned *)(p + 0xc) != 0 && p != 0) {
      *(unsigned char *)p = *(unsigned char *)(p + 1);
      fn_82528210(param_1, *(unsigned *)(p + 0xc));
      *(unsigned *)(p + 0xc) = 0;
    }
    s = *(unsigned short *)(p + 0x90);
    if (s != 0 && (unsigned short)s != 0) {
      for (it = *(int **)(*(int *)(param_1 + 0x4c) + 0x310);
           it < *(int **)(*(int *)(param_1 + 0x4c) + 0x314); it += 2) {
        c = *it;
        if (*(unsigned short *)(c + 0x8b8) == s) goto found;
      }
      c = 0;
found:
      if (c != 0) {
        fn_82527DF8(param_1, c, *(unsigned short *)(p + 0x92));
      }
    }
  }
}
