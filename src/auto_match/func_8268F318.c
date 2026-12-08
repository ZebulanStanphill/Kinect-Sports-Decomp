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
extern unsigned int lbl_8200E3B0[];
extern unsigned int lbl_8200E430[];

void fn_8268F318(unsigned int *bits, unsigned int pos, int len)
{
  unsigned int a = pos >> 5;
  unsigned int last = pos + len - 1;
  unsigned int b = last >> 5;
  unsigned int e = last & 0x1f;
  unsigned int m;
  unsigned int i;
  unsigned int k;
  if (b > a) {
    bits[a] = lbl_8200E3B0[pos & 0x1f] | bits[a];
    for (i = a + 1; i < b; i++) {
      bits[i] = 0xffffffff;
    }
    m = lbl_8200E430[e];
    k = b * 4;
  } else {
    m = lbl_8200E3B0[pos & 0x1f] & lbl_8200E430[e];
    k = a * 4;
  }
  *(unsigned int *)(k + (int)bits) = m | *(unsigned int *)(k + (int)bits);
}
