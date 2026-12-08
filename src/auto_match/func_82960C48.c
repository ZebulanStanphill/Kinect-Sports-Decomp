typedef struct Item_82960C48 {
  unsigned w0;
  unsigned id;
  char pad8[0x4];
  unsigned fc;
  char pad10[0x5c];
  unsigned type;
} Item_82960C48;
typedef struct { char pad[4]; unsigned flags; } Id_82960C48;
typedef struct {
  char pad0[8];
  unsigned count;
  char padc[4];
  Id_82960C48 **ids;
  Item_82960C48 **items;
} Obj_82960C48;

int fn_82960C48(Obj_82960C48 *o)
{
  int a = -1;
  int b = -1;
  unsigned i, j;
  unsigned t, cur, w;
  int mx;
  Item_82960C48 *x;

  i = 0;
  if (o->count > 0) {
    do {
      if ((o->ids[o->items[i]->id]->flags & 0x10) != 0) {
        t = o->items[i]->type;
        if (t == 0x11 || t == 0x12) {
          w = o->items[i]->w0;
          o->items[i]->w0 = w & 0x40000000;
          if ((w & 0x40000000) == 0) {
            t = o->items[i]->type;
            if (t == 0x11) {
              if (a != -1)
                goto next;
              a = i;
            }
            if (t == 0x12) {
              if (b != -1) {
                o->items[i]->fc = o->items[b]->fc;
                goto next;
              }
              b = i;
            }
            mx = -1;
            cur = o->items[i]->fc;
            j = 0;
            if (o->count > 0) {
              do {
                x = o->items[j];
                if (o->items[i]->id == x->id && (o->ids[x->id]->flags & 0x10) != 0 && x->fc > cur) {
                  if (mx <= (int)x->fc)
                    mx = x->fc;
                  o->items[j]->fc = o->items[j]->fc - 1;
                }
                j = j + 1;
              } while (j < o->count);
              if (mx != -1)
                o->items[i]->fc = mx;
            }
          }
        }
      }
    next:
      i = i + 1;
    } while (i < o->count);
  }
  return 0;
}
