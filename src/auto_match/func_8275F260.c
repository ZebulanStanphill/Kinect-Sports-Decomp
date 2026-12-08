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
typedef struct { unsigned pad0; unsigned *blk; unsigned short used; } Obj_8275F260;
extern void fn_8275D158(Obj_8275F260 *, unsigned, unsigned);

void fn_8275F260(Obj_8275F260 *o, unsigned size, unsigned a1, unsigned a2)
{
  unsigned *blk;
  unsigned t3, u4, u2, u3, pad, v6;
  v6 = a1 * 3;
  u2 = v6 + size + 1;
  u3 = u2;
  if (size != 0) {
    blk = o->blk;
    pad = 0;
    if (blk != 0) {
      u4 = (blk[1] - o->used) + (unsigned)blk + 9;
      u3 = (a1 - 1) & u4;
      pad = (((u3 + a1) - 1) & ~(a1 - 1)) - u3;
      u3 = (v6 + u4 + pad) & (a2 - 1);
      pad = (((u3 + a2) - 1) & ~(a2 - 1)) - u3 + pad;
    }
    u3 = pad + u2;
    if (blk == 0 || o->used < u3) {
      pad = ((((a1 & ~(a1 - 1)) + v6 + a2) - 1) & ~(a2 - 1)) - u2 + size;
    }
    u2 = pad + u2;
  }
  fn_8275D158(o, u3, u2);
}
