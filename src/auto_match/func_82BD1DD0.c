struct Item_82BD1DD0;
typedef struct Node_82BD1DD0 { void *key; int f4; int f8; int fc; struct Node_82BD1DD0 *f10; int f14; int f18; int f1c; int f20; } Node_82BD1DD0;
typedef struct { int owner; Node_82BD1DD0 n; } Blk_82BD1DD0;
typedef struct Item_82BD1DD0 { char pad[0x14]; Node_82BD1DD0 *list; int pad2[2]; struct Item_82BD1DD0 *next; } Item_82BD1DD0;
typedef struct { char pad[0x5b0]; int f5b0; } Owner_82BD1DD0;
typedef struct { Item_82BD1DD0 *cur; int cnt; int max; Owner_82BD1DD0 *owner; } Ctx_82BD1DD0;
extern void *fn_82B7BD28(int owner, int size);
extern int fn_82BD1B18(Ctx_82BD1DD0 *c, void *key, void *arg);
extern void fn_82BD1BE8(Ctx_82BD1DD0 *c, void *arg);
extern Item_82BD1DD0 *fn_82BD1CA0(Ctx_82BD1DD0 *c, void *arg);

void fn_82BD1DD0(Ctx_82BD1DD0 *c, Item_82BD1DD0 *init, void *key, void *arg)
{
  Item_82BD1DD0 *prev = 0;
  Item_82BD1DD0 *it;
  if (fn_82BD1B18(c, key, arg) == 0) {
    do {
      Blk_82BD1DD0 *b;
      Node_82BD1DD0 *n;
      int owner;
      it = fn_82BD1CA0(c, arg);
      owner = c->owner->f5b0;
      b = (Blk_82BD1DD0 *)fn_82B7BD28(owner, 0x28);
      b->owner = owner;
      n = &b->n;
      if (n != 0) {
        n->f8 = 0;
        n->f18 = 0;
        n->f4 = 0x40000000;
        n->f1c = 0;
      } else {
        n = 0;
      }
      n->key = key;
      n->f14 = 0;
      n->f10 = it->list;
      n->f20 = 0;
      it->list = n;
      if (prev != 0) prev->next = it;
      prev = it;
      c->cur = c->cur->next;
      if (c->cur == 0) {
        if (c->cnt <= c->max) {
          c->cur = init;
          c->cnt = c->cnt + 1;
        }
      }
      fn_82BD1BE8(c, arg);
    } while (fn_82BD1B18(c, key, arg) == 0);
    it->next = c->cur;
  }
}
