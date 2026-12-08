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
typedef struct Owner_82A78740 { char pad[0x214]; unsigned f214; } Owner_82A78740;
typedef struct Obj_82A78740 { int a; Owner_82A78740 *owner; char pad1[0x70]; int f78; char pad2[0x3c]; unsigned fb8; unsigned fbc; unsigned fc0; } Obj_82A78740;
extern void fn_82A49B60(unsigned, unsigned, int);
extern void fn_82A77548(Obj_82A78740 *);
extern void fn_82A77D58(Obj_82A78740 *);
extern unsigned fn_82A77FA8(Obj_82A78740 *, unsigned, unsigned *);
extern unsigned fn_82A77E00(Obj_82A78740 *, unsigned, unsigned *);
unsigned fn_82A78740(Obj_82A78740 *o, unsigned n)
{
  unsigned total = 0;
  unsigned tmp = 0;
  unsigned first = 0;
  if (n == 0) {
    first = o->owner->f214;
  } else {
    do {
      unsigned r;
      if (o->fb8 == 0) {
        fn_82A77D58(o);
        if (o->fb8 == 0) {
          if (total == 0) {
            total = o->owner->f214;
            first = total;
          }
          fn_82A49B60(total, n, o->f78);
          break;
        }
      }
      if (o->fc0 != 0) r = fn_82A77FA8(o, n, &tmp);
      else r = fn_82A77E00(o, n, &tmp);
      if (first == 0) first = tmp;
      total = r + tmp;
      n -= r;
      tmp = total;
    } while (n != 0);
  }
  fn_82A77548(o);
  return first;
}
