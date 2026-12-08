typedef struct Node_82965778 { int pad0; unsigned f4; char pad[0x28]; unsigned grp; char pad2[0x14]; unsigned f48; } Node_82965778;
typedef struct Ent_82965778 { int pad0; unsigned flags; } Ent_82965778;
typedef struct X_82965778 { unsigned hdr; int pad; unsigned *a; unsigned n; unsigned *b; } X_82965778;
typedef struct Ctx_82965778 { char pad[0x10]; Ent_82965778 **ents; Node_82965778 **nodes; X_82965778 **xs; } Ctx_82965778;

int fn_82965778(Ctx_82965778 *c, unsigned p2, unsigned p3)
{
  unsigned ga = c->nodes[p2]->grp;
  unsigned gb = c->nodes[p3]->grp;
  Node_82965778 *nd;
  X_82965778 *x;
  unsigned i;

  if (ga == gb) return 1;
  nd = c->nodes[gb];
  if ((c->ents[nd->f4]->flags & 2) != 0) {
    x = c->xs[nd->f48];
    if ((x->hdr & 0xfff00000) == 0x10000000) {
      i = 0;
      if (x->n != 0) {
        do {
          if (x->b[i] == gb) break;
          i++;
        } while (i < x->n);
      }
      if (fn_82965778(c, ga, x->a[i]) != 0) return 1;
    }
    if ((x->hdr & 0xfff00000) == 0x20500000) {
      i = 0;
      if (x->n != 0) {
        do {
          if (x->b[i] == gb) break;
          i++;
        } while (i < x->n);
      }
      if (fn_82965778(c, ga, x->a[i]) != 0) return 1;
      if (fn_82965778(c, ga, x->a[x->n + i]) != 0) return 1;
    }
  }
  return 0;
}
