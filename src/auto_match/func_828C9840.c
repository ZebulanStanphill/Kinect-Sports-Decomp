extern void fn_8288E040(void *, void *, void *);
extern void fn_8288CDC8(void *, void *);
extern void fn_828C8C90(void *);

typedef struct Item_828C9840 {
  int pad;
  unsigned int id;
} Item_828C9840;
typedef struct LNode_828C9840 {
  struct LNode_828C9840 *next;
  struct LNode_828C9840 *prev;
  Item_828C9840 *item;
} LNode_828C9840;
typedef struct Sub_828C9840 {
  int pad;
  void *end;
} Sub_828C9840;
typedef struct Entry_828C9840 {
  struct Entry_828C9840 *next;
  struct Entry_828C9840 *prev;
  int pad0[4];
  Sub_828C9840 sub;
  int pad1[2];
  LNode_828C9840 *list;
} Entry_828C9840;
typedef struct Owner_828C9840 {
  int pad0[3];
  Entry_828C9840 *entries;
  int pad1[2];
  LNode_828C9840 *list;
} Owner_828C9840;

void fn_828C9840(Owner_828C9840 *o, unsigned int key)
{
  LNode_828C9840 *n;
  struct {
    Entry_828C9840 *cur;
    unsigned int key;
    void *res;
    unsigned int tmp[1];
  } L;
  Entry_828C9840 *e;
  Sub_828C9840 *sub;

  n = o->list->next;
  while (n != o->list && n->item->id != key) {
    n = n->next;
  }
  L.cur = o->entries->next;
  if (L.cur != o->entries) {
    L.key = key;
    do {
      e = L.cur;
      sub = &e->sub;
      n = e->list->next;
      while (n != e->list && n->item->id != key) {
        n = n->next;
      }
      fn_8288E040(&L.res, sub, &L.key);
      if (L.res != sub->end) {
        fn_8288CDC8(L.tmp, sub);
      }
      fn_828C8C90(&L);
    } while (L.cur != o->entries);
  }
}
