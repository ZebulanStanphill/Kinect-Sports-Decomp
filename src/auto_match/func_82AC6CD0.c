typedef struct Link_82AC6CD0 { unsigned prev; unsigned next; } Link_82AC6CD0;
typedef struct Item_82AC6CD0 { char pad0[8]; unsigned f8; char pad1[8]; unsigned f14; char pad2[0x0c]; Link_82AC6CD0 link; } Item_82AC6CD0;
typedef struct Owner_82AC6CD0 { char pad[0x18]; Link_82AC6CD0 list; } Owner_82AC6CD0;
extern unsigned fn_82B841E8(void *a, Owner_82AC6CD0 *o, int, int, int, int);

static Item_82AC6CD0 *ItemOf(Link_82AC6CD0 *l) { return (Item_82AC6CD0 *)((char *)l - 0x24); }

static __forceinline unsigned First(Link_82AC6CD0 *list)
{
  if (list->next & 1) {
    return 0;
  }
  return list->next;
}
unsigned fn_82AC6CD0(void *a, Owner_82AC6CD0 *o)
{
  unsigned *head = &o->list.next;
  unsigned r = First(&o->list);
  Link_82AC6CD0 *l;
  if (r == 0 || (((Item_82AC6CD0 *)r)->f8 & 0x3f80) != 0x3f00) {
    r = fn_82B841E8(a, o, 0, 0x7e, 0, 0);
    l = &((Item_82AC6CD0 *)(r & 0xfffffffe))->link;
    l->next = *head;
    ((Item_82AC6CD0 *)(*head & 0xfffffffe))->link.prev = (unsigned)&l->next;
    l->prev = (unsigned)head | 1;
    *head = (unsigned)ItemOf(l);
  }
  ((Item_82AC6CD0 *)r)->f14 |= 0x10000;
  return r;
}
