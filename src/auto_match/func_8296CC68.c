typedef struct Rec_8296CC68 {
  int a;
  int b;
  int c;
} Rec_8296CC68;

typedef struct Node_8296CC68 {
  int pad0;
  unsigned key;
  int next;
  char pad0c[0x14 - 0xc];
  int f14;
  int f18;
  char pad1c[0x38 - 0x1c];
  int alias;
  char pad3c[0x58 - 0x3c];
  unsigned f58;
  char pad5c[0x74 - 0x5c];
  int slot;
} Node_8296CC68;

typedef struct Cls_8296CC68 {
  int pad0;
  unsigned flags;
} Cls_8296CC68;

typedef struct Item_8296CC68 {
  unsigned id;
  char pad4[0x10 - 4];
  int *ref;
} Item_8296CC68;

typedef struct Ctx_8296CC68 {
  char pad0[0x10];
  Cls_8296CC68 **cls;
  Node_8296CC68 **nodes;
  Item_8296CC68 **items;
} Ctx_8296CC68;

typedef struct Out_8296CC68 {
  unsigned key;
  char pad4[0x4c - 4];
  int *cnt;
  int *base;
  int *map;
  Rec_8296CC68 *recs;
} Out_8296CC68;

void fn_8296CC68(Ctx_8296CC68 *c, Out_8296CC68 *o, int n, int item)
{
  do {
    int a = c->nodes[n]->alias;
    Node_8296CC68 *nd;
    if (a != -1)
      n = a;
    nd = c->nodes[n];
    if (nd->key == o->key) {
      int slot = nd->slot;
      if (o->recs != 0) {
        int idx;
        unsigned t;
        int e;
        unsigned s, i;
        int *map = o->map;
        idx = o->base[slot] + o->cnt[slot];
        map[idx] = idx;
        o->recs[idx].a = item;
        t = c->items[item]->id & 0xfff00000;
        if (t == 0x20700000 || t == 0x20800000 || t == 0x11500000) {
          o->recs[idx].b = nd->f14;
          e = nd->f18;
        } else {
          o->recs[idx].b = c->nodes[*c->items[item]->ref]->f14;
          e = c->nodes[*c->items[item]->ref]->f18;
        }
        o->recs[idx].c = e;
        s = o->recs[idx].b;
        e = o->recs[idx].c;
        for (i = s; i != nd->f14; ) {
          if ((c->cls[c->nodes[i]->key]->flags & 0x8000) != 0) {
            o->recs[idx].b = i;
            o->recs[idx].c = e;
            o->recs[idx].a = c->nodes[i]->f58;
            if (nd->f58 < c->nodes[i]->f58)
              nd->f58 = c->nodes[i]->f58;
          }
          e = c->nodes[i]->f18;
          i = c->nodes[i]->f14;
        }
      }
      o->cnt[slot] = o->cnt[slot] + 1;
    }
    n = nd->next;
  } while (n != -1);
}
