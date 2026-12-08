typedef struct Node_825B4B38 { struct Node_825B4B38 *next; struct Node_825B4B38 *prev; } Node_825B4B38;
typedef struct { int count; Node_825B4B38 *tail; void *bm; } Level_825B4B38;
typedef struct { unsigned levels; int f4, f8; unsigned base; unsigned freebytes; int f14, f18; Level_825B4B38 *tab; } Alloc_825B4B38;
extern void fn_825B47E8(Level_825B4B38 *l, unsigned p);
extern void fn_82811500(void *bm, unsigned idx);
extern int fn_828116B8(void *bm, unsigned idx);

void fn_825B4B38(Alloc_825B4B38 *a, unsigned p)
{
  for (;;) {
    unsigned size = 0x1000;
    unsigned lvl = 0;
    unsigned idx = (p - a->base) >> 12;
    unsigned buddy;
    unsigned next_p;
    Node_825B4B38 *node;
    Node_825B4B38 *n;
    Node_825B4B38 *pv;
    Level_825B4B38 *l;
    if (a->levels > 0) {
      int off = 0;
      do {
        if (fn_828116B8(*(void **)((char *)a->tab + off + 8), idx) != 0) break;
        lvl++;
        size <<= 1;
        idx >>= 1;
        off += 0xc;
      } while (lvl < a->levels);
    }
    fn_82811500(a->tab[lvl].bm, idx);
    if ((idx & 1) == 0) {
      buddy = idx + 1;
      node = (Node_825B4B38 *)(size + p);
      next_p = p;
    } else {
      node = (Node_825B4B38 *)(p - size);
      buddy = idx - 1;
      next_p = (unsigned)node;
    }
    if (lvl == a->levels - 1 || fn_828116B8(a->tab[lvl].bm, buddy) != 0) {
      fn_825B47E8(&a->tab[lvl], p);
      a->freebytes = a->freebytes - size;
      return;
    }
    l = &a->tab[lvl];
    n = node->next;
    pv = node->prev;
    if (n == 0) l->tail = pv; else n->prev = pv;
    if (pv != 0) pv->next = n;
    l->count = l->count - 1;
    a->freebytes = a->freebytes + size;
    p = next_p;
  }
}
