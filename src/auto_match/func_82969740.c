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
typedef struct Obj_82969740 Obj_82969740;
typedef struct Node_82969740 { char pad[0x14]; int next; int val; char pad2[0x48-0x1c]; int obj; } Node_82969740;
typedef struct Graph_82969740 { char pad[0x14]; Node_82969740 **nodes; Obj_82969740 **objs; } Graph_82969740;
extern int fn_82963540(Obj_82969740 *);
extern int fn_82963860(Obj_82969740 *);
extern int fn_829695C0(Graph_82969740 *, Obj_82969740 *);
extern void fn_82965618(Graph_82969740 *, int *, int *, int, int);
void fn_82969740(Graph_82969740 *g, Node_82969740 *a, Node_82969740 *b)
{
  Node_82969740 *n, *cur;
  Obj_82969740 *o;
  int ok, idx;
  if (a->obj != -1 && b->next != -1) {
    ok = 1;
    idx = b->next;
    for (;;) {
      n = g->nodes[idx];
      if (n->obj == -1) break;
      if (fn_82963540(g->objs[n->obj]) == 0) { ok = 0; break; }
      idx = n->next;
      if (idx == -1) break;
    }
    o = g->objs[a->obj];
    if (fn_82963860(o) != 0 && fn_829695C0(g, o) == 0 && ok == 0) {
      n = g->nodes[b->next];
      ok = fn_82963540(g->objs[n->obj]);
      cur = a;
      if (ok != 0) goto L888;
    L828:
      cur->next = n->next;
      cur->val = n->val;
      if (n->next != -1) {
        n = g->nodes[n->next];
        if (n->obj == -1) ok = 0;
        else {
          ok = fn_82963540(g->objs[n->obj]);
          if (ok == 0) goto L828;
        }
      }
      if (ok == 0) goto done;
    L888:
      cur = n;
      if (n->next != -1) {
        n = g->nodes[n->next];
        if (n->obj == -1) ok = 0;
        else {
          ok = fn_82963540(g->objs[n->obj]);
          if (ok != 0) goto L888;
        }
      }
      if (ok == 0) goto L828;
    }
  }
done:
  fn_82965618(g, &a->next, &a->val, b->next, b->val);
}
