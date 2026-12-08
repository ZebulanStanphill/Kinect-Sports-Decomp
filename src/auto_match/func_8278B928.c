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
extern int fn_8268AE50(unsigned int, unsigned int);
typedef struct {
  char pad0[8]; unsigned int f8; char pad1[0x1c - 0xc]; unsigned int f1c; unsigned int f20;
  short f24; unsigned short f26; unsigned char f28; char pad2; unsigned short f2a;
} S_8278B928;
unsigned char fn_8278B928(S_8278B928 *a, S_8278B928 *b)
{
  if ((((a->f2a >> 2) & 1) != 0 && ((b->f2a >> 2) & 1) != 0 &&
       fn_8268AE50((a->f8 & 0xfffffffc) + 8, (b->f8 & 0xfffffffc) + 8) == 0) ||
      (((a->f2a >> 11) & 1) != 0 && ((b->f2a >> 11) & 1) != 0 && a->f1c == b->f1c)) {
    if (((a->f20 ^ b->f20) & 0xffffff) == 0 && *(unsigned char *)&a->f20 == *(unsigned char *)&b->f20 &&
        (float)(int)a->f26 * 0.05f == (float)(int)b->f26 * 0.05f &&
        ((b->f28 ^ a->f28) & 8) == 0 &&
        (float)(int)a->f24 * 0.05f == (float)(int)b->f24 * 0.05f) {
      return 1;
    }
  }
  return 0;
}
