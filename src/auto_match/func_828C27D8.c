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
extern int fn_8223C478(int, int, int);
extern int fn_8260D428(void *, int, unsigned int, const char *, unsigned int);
extern int fn_828A1958(void *);
extern int fn_828E9DB8(int, int, int);
extern int fn_828EA268(int);

typedef struct Str_828C27D8 {
  union {
    char buf[16];
    char *ptr;
  } u;
  unsigned int size;
  unsigned int cap;
} Str_828C27D8;

typedef struct Node_828C27D8 {
  struct Node_828C27D8 *next;
  int pad4[2];
  Str_828C27D8 key;
  int pad24;
  struct Owner_828C27D8 *owner;
} Node_828C27D8;

typedef struct Tree_828C27D8 {
  int pad0;
  Node_828C27D8 *head;
  unsigned int size;
} Tree_828C27D8;

typedef struct Owner_828C27D8 {
  int pad0;
  Tree_828C27D8 *sub;
} Owner_828C27D8;

typedef struct Obj_828C27D8 {
  char pad[0xdc];
  Node_828C27D8 *head;
  unsigned int count;
} Obj_828C27D8;

static int cmpKey(Str_828C27D8 *a, Str_828C27D8 *k)
{
  unsigned int len = k->size;
  const char *p = k->cap >= 16 ? k->u.ptr : k->u.buf;
  return fn_8260D428(a, 0, a->size, p, len);
}

void fn_828C27D8(Obj_828C27D8 *self, Str_828C27D8 *k1, Str_828C27D8 *k2, int out)
{
  Node_828C27D8 *it;
  Node_828C27D8 *cur;
  Node_828C27D8 *head2;
  int count;
  int a;
  int b;

  count = 0;
  cur = self->head->next;
  it = cur;
  if (cur != self->head) {
    do {
      if (cmpKey(&cur->key, k1) == 0) break;
      count++;
      fn_828A1958(&it);
      cur = it;
    } while (self->head != cur);
  }
  head2 = cur->owner->sub->head;
  it = head2->next;
  if (it != head2) {
    do {
      if (cmpKey(&it->key, k2) == 0) break;
      fn_828A1958(&it);
    } while (it != cur->owner->sub->head);
  }
  a = fn_828EA268(self->count - 1);
  b = cur->owner->sub->size;
  fn_828EA268(b - 1);
  fn_8223C478(out, a, 0);
  fn_828E9DB8(out, count, a);
  fn_8223C478(out, b, 0);
  fn_828E9DB8(out, count, b);
}
