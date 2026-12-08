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


static __forceinline unsigned geti(int p, unsigned i){ unsigned r; if (i >= *(unsigned short *)(*(int *)(p + 0x18) + 10)) r = 0; else r = *(unsigned *)(*(int *)(p + 0x38) + i * 4); return r;}
unsigned fn_82917F68(int param_1, unsigned param_2, unsigned param_3)
{
  unsigned v;
  if (param_2 == 0) {
    if (param_3 >= *(unsigned *)(param_1 + 0x18)) return 0;
    v = *(unsigned *)(param_3 * 4 + *(int *)(param_1 + 0x14));
  } else {
    v = geti(~param_2, param_3);
    if (v == 0) return 0;
  }
  return ~v;
}
