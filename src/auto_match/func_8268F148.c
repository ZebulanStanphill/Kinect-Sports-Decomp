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
typedef struct N_8268F148 { struct N_8268F148 *next; struct N_8268F148 *prev; char pad[0x1c]; unsigned f24; } N_8268F148;
typedef struct H_8268F148 { unsigned shift; unsigned p4; unsigned f8; char list[4]; char l10[4]; unsigned f14; } H_8268F148;
extern void fn_8268E408(void *, N_8268F148 *);
extern void fn_8268E490(void *, N_8268F148 *);
extern void fn_8268E5C8(void *, N_8268F148 *);
extern N_8268F148 *fn_8268E7C0(void *, ...);
extern N_8268F148 *fn_8268F0E8();

N_8268F148 *fn_8268F148(H_8268F148 *h, int count, unsigned align)
{
  unsigned shift;
  unsigned d;
  N_8268F148 *nx;
  N_8268F148 *n;
  N_8268F148 *start;
  N_8268F148 *pv;
  unsigned a;

  if (align <= h->f8) {
    return fn_8268F0E8();
  }
  n = fn_8268E7C0(h->list);
  start = n;
  if (n != 0) {
    shift = h->shift;
    do {
      a = ((unsigned)n + align) & ~align;
      for (d = a - (unsigned)n; d != 0 && d < 0x40; d = align + 1 + d) {
        a = align + 1 + a;
      }
      if (a + (count << shift) <= (n->f24 << shift) + (unsigned)n) {
        nx = n->next;
        if (nx != n) {
          pv = n->prev;
          nx->prev = pv;
          pv->next = nx;
          fn_8268E408(h->list, n);
        } else {
          fn_8268E490(h->list, n);
        }
        fn_8268E5C8(h->l10, n);
        h->f14 = h->f14 - n->f24;
        return n;
      }
      n = n->prev;
    } while (n != start || (n = fn_8268E7C0(h->list, n->f24 + 1), start = n, n != 0));
  }
  return n;
}
