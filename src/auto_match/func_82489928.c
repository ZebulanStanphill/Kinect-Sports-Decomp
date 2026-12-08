typedef struct Item_82489928 {
  int pad0;
  int state;
  char pad8[0xc];
  unsigned id;
  char pad18[8];
  struct Item_82489928 *owner;
  int flag;
} Item_82489928;
typedef struct Obj_82489928 {
  Item_82489928 **begin;
  Item_82489928 **end;
  char pad8[0x18];
  char sub20[0x30];
  int *ids;
  int *idsEnd;
} Obj_82489928;
extern void fn_82489D60(void *, int *);
extern void *memmove(void *, const void *, unsigned);
void fn_82489928(Obj_82489928 *o, unsigned key)
{
  unsigned i, n;
  Item_82489928 **b;
  int tmp;
  int *e = o->idsEnd;
  int *p = o->ids;
  int *q;
  for (; p != e; p++) {
    q = p + 1;
    if ((unsigned)*p == key) {
      memmove(p, q, (o->idsEnd - q) * 4);
      o->idsEnd = o->idsEnd - 1;
    }
  }
  b = o->begin;
  n = o->end - b;
  i = 0;
  if (n != 0) {
    do {
      Item_82489928 *it = b[i];
      if (it->id == key) {
        it = b[i];
        if (it->state == 0 || it->state == 3) {
          tmp = it->id;
          fn_82489D60((char *)it->owner + 0x20, &tmp);
          it->id = 0xffffffff;
          it->state = 0;
          return;
        }
        it->flag = 1;
        return;
      }
      i++;
    } while (i < n);
  }
  tmp = key;
  fn_82489D60(o->sub20, &tmp);
}
