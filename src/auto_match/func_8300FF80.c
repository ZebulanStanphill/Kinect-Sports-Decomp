typedef struct Res_8300FF80 Res_8300FF80;
typedef struct ResVt_8300FF80 {
  void *pad0[2];
  void (*release)(Res_8300FF80 *);
  void *padc[7];
  void (*detach)(Res_8300FF80 *, void *);
} ResVt_8300FF80;
struct Res_8300FF80 {
  ResVt_8300FF80 *vt;
  char pad4[0x10];
  unsigned int kind;
};

typedef struct Item_8300FF80 Item_8300FF80;
typedef struct ItemVt_8300FF80 {
  void (*destroy)(Item_8300FF80 *, int);
} ItemVt_8300FF80;
struct Item_8300FF80 {
  ItemVt_8300FF80 *vt;
  int pad4;
  Res_8300FF80 *res;
  unsigned int time;
  int pad10;
  unsigned int start;
  char pad18[0x10];
  unsigned int id;
  int pad2c;
  unsigned int locks;
};

typedef struct Node_8300FF80 {
  struct Node_8300FF80 *next;
  int pad4;
  Item_8300FF80 *item;
} Node_8300FF80;

typedef struct Iter_8300FF80 {
  Node_8300FF80 *node;
  Node_8300FF80 *prev;
} Iter_8300FF80;

typedef struct List_8300FF80 {
  Node_8300FF80 *head;
  Node_8300FF80 *tail;
  Node_8300FF80 *free;
  int padc[2];
  int count;
} List_8300FF80;

typedef struct Mgr_8300FF80 {
  char pad0[0x50];
  char tree[0x20];
  List_8300FF80 list;
  char pad88[8];
  unsigned int now;
} Mgr_8300FF80;

typedef struct Detach_8300FF80 {
  int f0;
  int pad[3];
} Detach_8300FF80;

extern void *lbl_831BC768;
extern void *lbl_83264304;
extern int fn_83019E38(void *tree, unsigned int key, Item_8300FF80 **item);
extern void fn_83032FE8(Res_8300FF80 *r);
extern void fn_82FF5198(void *p, unsigned int id);
extern void fn_82FA5190(void *pool, void *p);

static Iter_8300FF80 Erase_8300FF80(List_8300FF80 *l, Iter_8300FF80 it)
{
  Iter_8300FF80 r;
  Node_8300FF80 *next = it.node->next;
  r.prev = it.prev;
  r.node = next;
  if (it.node == l->head) {
    l->head = next;
  } else {
    it.prev->next = next;
  }
  if (it.node == l->tail) {
    l->tail = it.prev;
  }
  it.node->next = l->free;
  l->free = it.node;
  l->count--;
  return r;
}

static void Delete_8300FF80(void *pool, Item_8300FF80 *p)
{
  p->vt->destroy(p, 0);
  fn_82FA5190(pool, p);
}

void fn_8300FF80(Mgr_8300FF80 *m, unsigned int id)
{
  List_8300FF80 *l = &m->list;
  Iter_8300FF80 it;

  it.node = l->head;
  it.prev = 0;
  while (it.node != 0) {
    Item_8300FF80 *item = it.node->item;
    if (item->id == id) {
      if (item->locks == 0) {
        Item_8300FF80 *key = item;
        item->time = m->now - item->start + item->time;
        if (fn_83019E38(m->tree, item->time, &key) != 1) {
          Detach_8300FF80 d;
          d.f0 = 0;
          switch (item->res->kind >> 8) {
          case 0x5011:
            fn_83032FE8(item->res);
          case 0x4011:
            item->res->vt->detach(item->res, &d);
            break;
          }
          fn_82FF5198(lbl_83264304, item->id);
          item->res->vt->release(item->res);
          Delete_8300FF80(lbl_831BC768, item);
        }
        it = Erase_8300FF80(l, it);
        continue;
      }
      item->locks--;
    }
    it.prev = it.node;
    it.node = it.node->next;
  }
}
