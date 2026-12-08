/* Element type of the std::set at this+0x58 (name from the erase rename). */
struct Element_8254F968 {
  float key;      /* node+0x0c */
  int b;          /* node+0x10 */
  int rest[5];
};

struct Node_8254C1A0 {
  struct Node_8254C1A0 *left;
  struct Node_8254C1A0 *parent;
  struct Node_8254C1A0 *right;
  struct Element_8254F968 val;
  char color;
  char isnil;
};

namespace std {
template <class T> struct less {};
template <class T> class allocator {};
template <class K, class Pr, class Al, bool Mfl> class _Tset_traits {};
template <class Tr> class _Tree_val {};
template <class Mytree> class _Tree_const_iterator {
public:
  _Tree_const_iterator() {}
  Node_8254C1A0 *_Ptr;
};
template <class Tr> class _Tree {
public:
  typedef _Tree_const_iterator<_Tree_val<Tr> > const_iterator;
  const_iterator erase(const_iterator where);
  char _Alval;
  Node_8254C1A0 *_Myhead;
  unsigned int _Mysize;
};
}

typedef std::_Tset_traits<Element_8254F968, std::less<Element_8254F968>,
                          std::allocator<Element_8254F968>, false> Traits_8254C1A0;
typedef std::_Tree<Traits_8254C1A0> Set_8254C1A0;
typedef Set_8254C1A0::const_iterator Iter_8254C1A0;

struct Cfg_8254C1A0 {
  char pad[0x82c];
  float f;
};

struct Ctx_8254C1A0 {
  Cfg_8254C1A0 *cfg;
  int p4;
  int val8;
  char pad[0x4c];
  Set_8254C1A0 set; /* 0x58 */
};

extern "C" int fn_8254BF20(Ctx_8254C1A0 *self, int *b, int *tmp, float *key, float *f);
extern "C" void *fn_825500E8(void *it);

static __forceinline bool key_less_8254C1A0(Node_8254C1A0 *n, float f)
{
  return n->val.key < f;
}

extern "C" void fn_8254C1A0(Ctx_8254C1A0 *self)
{
  Set_8254C1A0 *s = &self->set;
  float f = self->cfg->f;
  Node_8254C1A0 *where = self->set._Myhead;
  Node_8254C1A0 *n = where->parent;
  while (n->isnil == 0) {
    if (key_less_8254C1A0(n, f)) {
      n = n->right;
    } else {
      where = n;
      n = n->left;
    }
  }

  Iter_8254C1A0 it;
  it._Ptr = self->set._Myhead->left;
  while (it._Ptr != where) {
    Iter_8254C1A0 cur = it;
    int tmp = self->val8;
    if (fn_8254BF20(self, &cur._Ptr->val.b, &tmp, &cur._Ptr->val.key, &f) == 0) {
      fn_825500E8(&it);
      s->erase(cur);
    } else {
      fn_825500E8(&it);
    }
  }
}
