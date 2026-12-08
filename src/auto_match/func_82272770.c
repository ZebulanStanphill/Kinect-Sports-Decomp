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
typedef struct Grp_82272770 { char pad[0xc]; unsigned *begin; unsigned *end; } Grp_82272770;
typedef struct Inner_82272770 { char pad[0x14]; int f14; char pad2[0xf0 - 0x18]; Grp_82272770 *grp; } Inner_82272770;
typedef struct Elem_82272770 {
  unsigned id;
  int obj;
  void *rel;
  int pad1[7];
  int arg;
} Elem_82272770;
typedef struct Node_82272770 {
  struct Node_82272770 *next;
  struct Node_82272770 *prev;
  Elem_82272770 e;
  char pad2[0x10b4 - 0x8 - sizeof(Elem_82272770)];
  int busy;
} Node_82272770;
typedef struct List_82272770 { Node_82272770 *head; int count; } List_82272770;
typedef struct Obj_82272770 {
  char pad[0x4c];
  Grp_82272770 *grp;
  unsigned cur;
  char pad1[0x98 - 0x54];
  int has;
  int pad2;
  int ret;
  int pad3;
  List_82272770 list;
  int pad4;
  unsigned key;
  int pad5;
  int f;
  int c0;
  int c4;
  int pad6[2];
  int d0;
} Obj_82272770;
extern void fn_822315A0(void *);
extern void fn_82271830(Obj_82272770 *, void *);
extern void fn_82271B78(Obj_82272770 *, int, int, int, int);
extern void fn_82271C18(Obj_82272770 *, int, unsigned, int);
extern int fn_82279C58(void *);
extern void fn_8227A8B8(Inner_82272770 *);
extern void fn_8265CA20(void *);

int fn_82272770(Obj_82272770 *self)
{
  int ret = self->ret;
  unsigned char found;
  unsigned *p;
  int one = 1;
  if (self->has != 0) {
    List_82272770 *l = &self->list;
    Node_82272770 *n = l->head;
    Elem_82272770 *e;
    unsigned id = 0;
    int flag = 0;
    char tmp[1];
    Node_82272770 *first = n->next;
    for (;;) {
      if (n == first) goto done;
      n = n->prev;
      e = &n->e;
      if (n->busy == 0 && e->obj != 0) break;
    }
    id = e->id;
    fn_82271B78(self, fn_82279C58(tmp), self->f == 0, 0, e->arg);
    {
      int o = e->obj;
      if (o != 0) {
        Grp_82272770 *g = self->grp;
        ((Inner_82272770 *)o)->grp = g;
        if (g != 0) {
          fn_8227A8B8((Inner_82272770 *)o);
        }
        flag = ((Inner_82272770 *)e->obj)->f14 != 0;
      }
    }
done:
    self->c0 = one;
    self->c4 = one;
    self->d0 = one;
    fn_82271C18(self, 3, id, flag);
  }
  { Grp_82272770 *gg = self->grp; unsigned cur = self->cur;
  unsigned *pe;
  p = gg->begin; pe = gg->end;
  for (; p != pe; p++) {
    if (*p == cur) {
      found = one;
      goto fdone;
    }
  }
  found = 0;
  }
fdone:
  if (!found) {
    Node_82272770 *it;
    List_82272770 *l = &self->list;
    unsigned key = self->key;
    self->cur = 0;
    for (it = l->head->next; it != l->head; it = it->next) {
      if (it->e.id == key) {
        fn_82271830(self, &it->e);
        if (it != l->head) {
          it->prev->next = it->next;
          it->next->prev = it->prev;
          if (it->e.rel != 0) fn_822315A0(it->e.rel);
          fn_8265CA20(it);
          l->count = l->count - 1;
        }
        break;
      }
    }
    ret = 2;
  }
  return ret;
}
