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
typedef struct Node_82B17848 {
  char pad[8];
  unsigned f8;
  char pad2[0x20];
  unsigned *w;
  struct Link_82B17848 *link;
} Node_82B17848;
typedef struct Link_82B17848 { char pad[0xc]; Node_82B17848 *node; } Link_82B17848;
typedef struct Out_82B17848 { unsigned pos; Node_82B17848 *cur; int extra; } Out_82B17848;
extern unsigned char fn_82B17248(Node_82B17848 *, void *);
extern void fn_82B82D28(unsigned *, unsigned, Node_82B17848 **, unsigned *, int *, int, int, int);

int fn_82B17848(void *a, Node_82B17848 *n, void *unused, Node_82B17848 *other)
{
  unsigned mask;
  unsigned cnt, i, sh, w;
  unsigned char ok;
  Out_82B17848 o;
  if ((n->f8 & 0x3f80) == 0x3b00) n = n->link->node;
  mask = 0;
  i = 0;
  w = *n->w;
  cnt = (w >> 25) & 7;
  if (cnt != 0) {
    sh = 0;
    do {
      i++;
      mask |= 1 << (((w >> 5) & 0xff) >> sh & 3);
      sh += 2;
    } while (i < cnt);
    if (mask != 0 && (ok = 1, (mask & ~(mask - 1)) - mask == 0)) goto have;
  }
  ok = 0;
have:
  if (ok) {
    Node_82B17848 *p = n;
    o.pos = 0;
    o.cur = p;
    do {
      fn_82B82D28(p->w, o.pos, &o.cur, &o.pos, &o.extra, 0, 0, 0);
      p = o.cur;
      if ((p->f8 & 0x3f80) != 0x3380) break;
    } while (fn_82B17248(p, a) != 0);
    if (p == (Node_82B17848 *)other->link && o.extra == 0) return 1;
  }
  return 0;
}
