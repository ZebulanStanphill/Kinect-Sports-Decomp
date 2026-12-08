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
//BODY
typedef struct G1_82274250 { char pad[8]; unsigned char *p8; } G1_82274250;
typedef struct G0_82274250 { char pad[0xf0]; G1_82274250 *pf0; } G0_82274250;
extern G0_82274250 *lbl_83265988;
extern unsigned int lbl_82193CD8[];
extern void fn_82274130(void *, int, int);

void fn_82274250(void *a, int idx)
{
  G0_82274250 *g;
  unsigned int bit;
  unsigned int off;
  unsigned int mask;
  unsigned char *base;
  unsigned char b;
  int c;
  g = lbl_83265988;
  if (lbl_83265988 != 0) {
    bit = lbl_82193CD8[idx];
    if (bit != 0) {
      off = bit >> 3;
      mask = 1 << (bit & 7);
      base = g->pf0->p8;
      b = (unsigned char)mask;
      if ((mask & 0xff & base[off]) != 0) {
        b = base[off] & ~b;
      } else {
        b = base[off] | b;
      }
      base[off] = b;
    }
    bit = lbl_82193CD8[idx];
    if (bit == 0 || (g->pf0->p8[bit >> 3] & (1 << (bit & 7))) == 0) {
      c = 0;
    } else {
      c = 1;
    }
    fn_82274130(a, idx, ((c == 0) ^ 1) + 2);
  }
}
