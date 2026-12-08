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
typedef struct Node_825603C8 { int a; int b; int prio; } Node_825603C8;
typedef struct Pair_825603C8 { int first; Node_825603C8 *second; } Pair_825603C8;
struct G_825603C8 { Pair_825603C8 q[2]; unsigned cnt[2]; };
extern struct G_825603C8 lbl_83280B88;
extern int fn_825605B0(int, void *);
extern int fn_82560690(int);
extern void fn_825611A8(void);
#define N(x) ((Node_825603C8 *)(x))

void fn_825603C8(int idx, Node_825603C8 *node, int prio)
{
  int h = fn_82560690(0);
  int p;
  int n;
  Node_825603C8 *m;
  node->prio = prio;
  n = lbl_83280B88.q[idx].first;
  p = (int)&lbl_83280B88.q[idx];
  while (n != 0) {
    p = n;
    n = N(n)->a;
  }
  do {
    n = N(p)->b;
    if (n == 0) goto ins;
    p = n;
  } while (prio < N(p)->prio);
  p = N(p)->a;
ins:
  m = N(N(p)->b);
  N(p)->b = (int)node;
  node->a = p;
  node->b = (int)m;
  if (m != 0) m->a = (int)node;
  if (lbl_83280B88.cnt[idx] == 0 || lbl_83280B88.q[idx].second == node) {
    fn_825605B0(idx, (char *)node + 0x84);
  }
  if (h != fn_82560690(0)) fn_825611A8();
}
