typedef struct Block_8275D158 { struct Block_8275D158 *next; unsigned size; } Block_8275D158;
typedef struct { Block_8275D158 *head; Block_8275D158 *cur; unsigned short left; unsigned short blk; } Arena_8275D158;
extern Block_8275D158 *fn_8267BED0(Arena_8275D158 *, unsigned, int);

unsigned fn_8275D158(Arena_8275D158 *a, unsigned n, unsigned m)
{
  unsigned sz = a->left;
  Block_8275D158 *b;
  if (a->cur == 0 || sz < n) {
    sz = a->blk;
    if (sz < m) sz = m;
    b = fn_8267BED0(a, sz + 8, 0);
    b->size = sz;
    b->next = 0;
    if (a->cur != 0) {
      a->cur->next = b;
      a->cur->size = a->cur->size - a->left;
    }
    a->cur = b;
    n = m;
    if (a->head == 0) a->head = b;
  }
  a->left = (unsigned short)(sz - n);
  return a->cur->size - sz + (unsigned)a->cur + 8;
}
