typedef struct Item_830178D8 { struct Item_830178D8 *next; unsigned int id; } Item_830178D8;
typedef struct Pool_830178D8 {
  Item_830178D8 *head;
  Item_830178D8 *tail;
  Item_830178D8 *freelist;
  int pad[2];
  int count;
} Pool_830178D8;
typedef struct Block_830178D8 {
  struct Block_830178D8 *next;
  int pad[5];
  Pool_830178D8 pool;
} Block_830178D8;
typedef struct Obj_830178D8 {
  char pad[0x6c0];
  Pool_830178D8 pool;
  char pad2[0x6e0 - 0x6c0 - sizeof(Pool_830178D8)];
  Block_830178D8 *blocks;
  char pad3[0x3c];
  char cs[0x20];
} Obj_830178D8;
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);

void fn_830178D8(Obj_830178D8 *o, unsigned int id)
{
  Item_830178D8 *it;
  Item_830178D8 *cur;
  Item_830178D8 *prev;
  Block_830178D8 *b;
  void *cs;

  cs = o->cs;
  RtlEnterCriticalSection(cs);
  cur = o->pool.head;
  prev = 0;
  while ((it = cur) != 0) {
    if (it->id == id) {
      if (it == o->pool.head) {
        o->pool.head = it->next;
      } else {
        prev->next = it->next;
      }
      if (it == o->pool.tail) {
        o->pool.tail = prev;
      }
      it->next = o->pool.freelist;
      o->pool.freelist = it;
      o->pool.count = o->pool.count - 1;
      RtlLeaveCriticalSection(cs);
      return;
    }
    prev = it;
    cur = it->next;
  }
  b = o->blocks;
  if (b == 0) {
done:
    RtlLeaveCriticalSection(cs);
  } else {
    do {
      cur = b->pool.head;
      prev = 0;
      while ((it = cur) != 0) {
        if (it->id == id) {
          if (it == b->pool.head) {
            b->pool.head = it->next;
          } else {
            prev->next = it->next;
          }
          if (it == b->pool.tail) {
            b->pool.tail = prev;
          }
          it->next = b->pool.freelist;
          b->pool.freelist = it;
          b->pool.count = b->pool.count - 1;
          goto done;
        }
        prev = it;
        cur = it->next;
      }
      b = b->next;
    } while (b != 0);
    RtlLeaveCriticalSection(cs);
  }
}
