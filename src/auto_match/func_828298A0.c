extern void fn_82829C48(void *);

typedef struct V_828298A0 { char pad[0x18]; unsigned lo, hi; } V_828298A0;
typedef struct N_828298A0 {
  struct N_828298A0 *left, *parent, *right;
  unsigned key;
  V_828298A0 *val;
  char color, isnil;
} N_828298A0;
typedef struct { int pad[1]; N_828298A0 *head; unsigned size; } Tree_828298A0;
typedef struct { char pad[0x304]; Tree_828298A0 *tree; } Obj_828298A0;
typedef struct { unsigned first; unsigned off; unsigned char flag; } Key_828298A0;

void fn_828298A0(Key_828298A0 *k, Obj_828298A0 *o, V_828298A0 **out)
{
  Tree_828298A0 *t;
  N_828298A0 *head, *begin, *x, *y;
  N_828298A0 *it;
  unsigned key;
  *out = 0;
  t = o->tree;
  if (t->size > 0) {
    head = t->head;
    y = head;
    x = head->parent;
    begin = head->left;
    if (x->isnil == 0) {
      do {
        if (x->key < k->first) {
          x = x->right;
        } else {
          y = x;
          x = x->left;
        }
      } while (x->isnil == 0);
    }
    it = y;
    if (it == head && it != begin) fn_82829C48(&it);
    key = k->first;
    if (it->val->lo > key && it != begin) fn_82829C48(&it);
    if (it->val->lo <= key && key <= it->val->hi) {
      *out = it->val;
      k->off = k->first - it->val->lo;
      k->flag = 0;
    }
  }
}
