typedef struct { int x; int w; int pad[3]; } Item_8272D8D8;
typedef struct {
  int pad0;
  Item_8272D8D8 *items;
  unsigned count;
  int pad[1];
  unsigned slot[1][2];
} Tbl_8272D8D8;
typedef struct { char pad[0xd0]; Tbl_8272D8D8 *tbl; } Obj_8272D8D8;
typedef struct { int x; int w; } Rect_8272D8D8;


static unsigned char Overlap(int x, int w, Item_8272D8D8 *b)
{
  if (x + w - 1 < b->x || b->x + b->w - 1 < x)
    return 0;
  return 1;
}
int fn_8272D8D8(Obj_8272D8D8 *o, int idx, Rect_8272D8D8 *r)
{
  Tbl_8272D8D8 *t = o->tbl;
  unsigned i;
  unsigned n;
  int off;
  int w;
  int x;
  int ret = 1;

  if (t != 0) {
    i = 0;
    n = t->count;
    if (n != 0) {
      w = r->w;
      x = r->x;
      off = 0;
      do {
        if (Overlap(x, w, (Item_8272D8D8 *)((char *)t->items + off)) && *(unsigned *)((char *)t + (idx + 2) * 8) != i + 1) {
          ret = 0;
          break;
        }
        i++;
        off += 0x14;
      } while (i < n);
    }
  }
  return ret;
}
