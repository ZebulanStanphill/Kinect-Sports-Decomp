typedef struct Item_82699A08 {
  char pad[0x14];
  int key;
} Item_82699A08;

typedef struct Obj_82699A08 {
  int items;
  unsigned int count;
  int f8;
  int fc;
} Obj_82699A08;

extern unsigned int fn_82698C48(Obj_82699A08 *, int, unsigned int, int *, void *);
extern void fn_82698C28(void);
extern void fn_826997B0(Obj_82699A08 *);

int fn_82699A08(Obj_82699A08 *o, Item_82699A08 *it)
{
  int key = it->key;
  unsigned int n = o->count;
  unsigned int idx;
  int off;
  Item_82699A08 *p;
  int k = key;

  idx = fn_82698C48(o, 0, n, &k, fn_82698C28);
  if (idx < n) {
    off = idx * 4;
    p = *(Item_82699A08 **)(o->items + off);
    while (p != 0 && p != it && key == p->key && idx + 1 < n) {
      off = off + 4;
      idx = idx + 1;
      p = *(Item_82699A08 **)(off + o->items);
    }
    if (idx < n && p == it) {
      fn_826997B0(o);
      o->fc = 0;
      return 1;
    }
  }
  return 0;
}
