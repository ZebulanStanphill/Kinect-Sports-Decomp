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
typedef struct Item_82682298 Item_82682298;
typedef struct Vt_82682298 { void (*f0)(Item_82682298 *, int); void (*f4)(Item_82682298 *); } Vt_82682298;
struct Item_82682298 { Vt_82682298 *vt; unsigned int pad4; unsigned int state; int key; };
typedef struct Node_82682298 { Vt_82682298 *vt; struct Node_82682298 *next; } Node_82682298;
typedef struct Out_82682298 { unsigned int a; unsigned int b; } Out_82682298;
typedef struct Obj_82682298 {
  unsigned int count;
  int pad4[2];
  Item_82682298 ***pages;
  int mark;
  Node_82682298 *list;
  unsigned char flagb;
} Obj_82682298;
extern void fn_8267BE38(void *);
extern void fn_82681F28(Obj_82682298 *, unsigned int);
extern void fn_82681F88(Item_82682298 *);
extern void fn_826820F0(Item_82682298 *);

static __forceinline Item_82682298 **slot_82682298(Obj_82682298 *o, unsigned int i)
{
  return (Item_82682298 **)((int)o->pages[i >> 10] + ((i << 2) & 0xffc));
}

int fn_82682298(Obj_82682298 *o, Out_82682298 *out)
{
  unsigned int n;
  unsigned int i;
  unsigned int w;
  unsigned int total;
  unsigned int freed;
  unsigned int cnt;
  Item_82682298 *it;
  Node_82682298 *nd;
  Node_82682298 *nx;
  unsigned int r;

  if ((o->flagb & 1) == 0 && (n = o->count) != 0) {
    total = 0;
    freed = 0;
    do {
      w = 0;
      total = n + total;
      i = 0;
      if (n != 0) {
        do {
          Item_82682298 *t = *slot_82682298(o, i);
          if (((unsigned int)t & 1) == 0) {
            unsigned int st = t->state;
            if ((st & 0x70000000) == 0x30000000) {
              t->state = (st & 0x8fffffff) | 0x10000000;
              t->vt->f0(t, 1);
            }
            else {
              t->key = -1;
              t->state = st & 0x7fffffff;
            }
            *slot_82682298(o, w) = *slot_82682298(o, i);
            w++;
          }
          i++;
        } while (i < n);
      }
      fn_82681F28(o, w);
      i = 0;
      if (w != 0) {
        do {
          it = *slot_82682298(o, i);
          if (it != 0) {
            fn_82681F88(it);
          }
          i++;
        } while (i < w);
      }
      i = 0;
      if (w != 0) {
        do {
          it = *slot_82682298(o, i);
          if (it != 0) {
            it->key = -1;
            it->state = it->state & 0x7fffffff;
            fn_826820F0(it);
          }
          i++;
        } while (i < w);
      }
      fn_82681F28(o, 0);
      cnt = 0;
      o->mark = -1;
      nd = o->list;
      while (nd != 0) {
        nx = nd->next;
        nd->vt->f4((Item_82682298 *)nd);
        fn_8267BE38(nd);
        cnt++;
        nd = nx;
      }
      n = o->count;
      freed = cnt + freed;
      o->list = 0;
    } while (n != 0);
    if (out != 0) {
      out->a = total;
      r = total;
      if (!(freed > total)) {
        r = freed;
      }
      out->b = r;
    }
    return 1;
  }
  if (out != 0) {
    out->a = 0;
    out->b = 0;
  }
  return 0;
}
