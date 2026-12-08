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
struct Dev_82835C00;
typedef struct Vt_82835C00 {
  int pad;
  int (*f4)(struct Dev_82835C00 *, void *, int, unsigned, int, int, int);
} Vt_82835C00;
typedef struct Dev_82835C00 { Vt_82835C00 *vt; int f4; char pad[0x10 - 8]; struct Y_82835C00 *f10; } Dev_82835C00;
typedef struct Y_82835C00 { char pad[0x10]; unsigned f10; } Y_82835C00;
typedef struct Desc_82835C00 { char pad[8]; unsigned f8; unsigned fc; int f10; } Desc_82835C00;
typedef struct Obj_82835C00 { Desc_82835C00 *f0; Dev_82835C00 *f4; } Obj_82835C00;
typedef struct W_82835C00 { char pad[0x124]; unsigned *f124; unsigned f128; } W_82835C00;
extern W_82835C00 *fn_828315F0(int);
extern int fn_82F6D000(void *, const char *, ...);

void fn_82835C00(Obj_82835C00 *o, void *buf, unsigned base)
{
  W_82835C00 *w;
  Y_82835C00 *y;
  unsigned off;
  unsigned i;
  unsigned n;
  unsigned v;
  const char *fmt;

  w = fn_828315F0(o->f4->f4);
  off = o->f0->f8;
  y = o->f4->f10;
  fmt = "0x%x\n";
  fn_82F6D000(buf, fmt, off);
  i = 0;
  n = o->f0->fc;
  v = w->f124[o->f0->f10] + w->f128;
  if (n != 0) {
    do {
      if (n == 1) {
        fn_82F6D000(buf, fmt + 8, v);
      } else {
        fn_82F6D000(buf, fmt + 0xc, v, i);
      }
      o->f4->vt->f4(o->f4, buf, 0, off + base, 0, 0, -1);
      i++;
      off = y->f10 + off;
      n = o->f0->fc;
    } while (i < n);
  }
}
