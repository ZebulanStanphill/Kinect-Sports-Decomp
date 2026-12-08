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
struct Item;
typedef struct Link { int a; struct Link *u4; struct Link *next; int c; struct Item *sub; } Link;
typedef struct Item { int a; Link *links; unsigned int flags; } Item;
typedef struct Pn { char pad[0x298]; unsigned int f298; } Pn;
typedef struct Qn { char pad[0x1c]; unsigned int f1c; } Qn;
typedef struct Ch { int a; int b; unsigned int flags; char pad[0x28 - 0xc]; unsigned int nxt; } Ch;

extern unsigned char fn_82ACA5E0(Item *);
extern unsigned char fn_82AF6268(Pn *, Item *);
extern void fn_82AFA378(Pn *, Item *);
extern unsigned char fn_82B01CD0(Pn *, Item *, Item *);
extern void fn_82B0A6B8(Pn *, Qn *, Item *);
extern unsigned char fn_82B0AD30(Pn *, Item *, Item *);
extern unsigned char fn_82B0AE08(Pn *, Item *);
extern void fn_82B83718(Pn *, Qn *);

int fn_82B0AF40(Pn *p, Qn *q, Item *e)
{
  Link *it;
  Item *sub;
  unsigned int u;
  if (!(p->f298 > 0)) {
    unsigned int cls = (e->flags >> 7) & 0x7f;
    unsigned char ok;
    if (cls >= 1 && cls <= 0x66) ok = 1; else ok = 0;
    if (ok && (e->flags & 0x1c000) != 0x10000) goto skip;
  }
  fn_82B0A6B8(p, q, e);
skip:
  it = e->links;
  for (;;) {
    int nz;
    if (it != 0) nz = 1; else nz = 0;
    if (!nz) break;
    if (it->sub != 0 && (it->sub->flags & 0x3f80) == 0x3700) break;
    it = it->next;
  }
  if (fn_82AF6268(p, e) == 0 && it != 0) {
    sub = it->sub;
    fn_82AFA378(p, sub);
    if (fn_82ACA5E0(e) != 0 && (e->flags & 0x1c000) < 0x10000 && fn_82B0AD30(p, e, sub) != 0) {
      return 1;
    }
  } else if ((e->flags & 0x3f80) == 0x3700) {
    u = q->f1c;
    if ((u & 1) == 0 && u != 0) {
      do {
        if ((unsigned int)e != u && (((Item *)u)->flags & 0x3f80) == 0x3700 &&
            fn_82B01CD0(p, e, (Item *)u) != 0) {
          fn_82B83718(p, q);
          return 1;
        }
        u = ((Ch *)(u & 0xfffffffe))->nxt;
      } while ((u & 1) == 0 && u != 0);
    }
    if (fn_82B0AE08(p, e) != 0) return 1;
  }
  return 0;
}
