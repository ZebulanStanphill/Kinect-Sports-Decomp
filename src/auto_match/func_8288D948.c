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
struct Item_8288D948;
typedef struct VT_8288D948 {
  void *s0;
  void (*f4)(struct Item_8288D948 *);
} VT_8288D948;
typedef struct Item_8288D948 {
  VT_8288D948 *vt;
  unsigned f4;
  unsigned f8;
} Item_8288D948;
typedef struct Node_8288D948 {
  struct Node_8288D948 *next;
  char pad[0x3c];
  Item_8288D948 *item;
} Node_8288D948;
typedef struct Owner_8288D948 {
  char pad[0x98];
  Node_8288D948 *list;
} Owner_8288D948;
typedef struct Obj_8288D948 {
  char pad[8];
  int f8;
} Obj_8288D948;
extern void fn_8288BD68(Node_8288D948 **it);
extern Owner_8288D948 *fn_828A12E8(void *p);
extern int fn_828EA268(unsigned v);

void fn_8288D948(Obj_8288D948 *o, void *p)
{
  Owner_8288D948 *ow;
  Node_8288D948 *it;
  Node_8288D948 *n;
  unsigned v;
  int r;

  ow = fn_828A12E8(p);
  it = ow->list->next;
  if (it != ow->list) {
    do {
      n = it;
      n->item->vt->f4(n->item);
      v = n->item->f8;
      if (v != 0 && (r = fn_828EA268(v - 1), r > o->f8)) {
        o->f8 = r;
      }
      fn_8288BD68(&it);
    } while (it != ow->list);
  }
}
