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
typedef struct Node { struct Node *parent; struct Node *left; struct Node *right; int color; } Node;
extern Node *lbl_8320A778;
extern void fn_82822BE0(void);

void fn_82822E38(Node *p)
{
  Node *nil = lbl_8320A778;
  Node *e;
  Node *x;
  Node *q;
  Node *t;
  int c;
  if (p->left == nil || (q = p->right) == nil) {
    e = p;
  } else {
    t = q->left;
    e = q;
    while (t != nil) {
      e = t;
      t = t->left;
    }
  }
  x = e->left;
  if (x == nil) x = e->right;
  x->parent = e->parent;
  t = e->parent;
  if (t != nil) {
    if (e == t->left) t->left = x;
    else t->right = x;
  }
  if (e != p) {
    e->parent = p->parent;
    t = p->parent;
    if (p == t->left) t->left = e;
    else if (p == t->right) t->right = e;
    e->right = p->right;
    p->right->parent = e;
    e->left = p->left;
    p->left->parent = e;
  }
  c = e->color;
  if (c == 1) { e->color = p->color; fn_82822BE0(); } else e->color = p->color;
  p->left = 0;
  p->right = 0;
  p->parent = 0;
}
