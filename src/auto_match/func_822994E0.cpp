/* fn_822994E0: std::set<Element_822995F0>::_Linsert(node) (insert unique,
   node already built). Returns pair<iterator,bool> through the hidden result pointer. */

struct Node_822994E0 {
    struct Node_822994E0 *left;   /* 0x00 */
    struct Node_822994E0 *parent; /* 0x04 */
    struct Node_822994E0 *right;  /* 0x08 */
    int key;                      /* 0x0C */
    char str[0x1c];               /* 0x10 std::wstring */
    char color;                   /* 0x2C */
    char isnil;                   /* 0x2D */
};

struct Element_822995F0;

namespace std
{
template <class T> struct less;
template <class T> class allocator;
template <class K, class P, class A, bool M> class _Tset_traits;
template <class Tr> class _Tree_val;
template <class Tr> class _Tree;

template <class Tr> class _Tree_nod
{
  public:
    struct _Node;
};

template <class Tv> class _Tree_const_iterator
{
  public:
    _Tree_const_iterator(::Node_822994E0 *p) : _Ptr(p)
    {
    }

    bool operator==(const _Tree_const_iterator &r) const
    {
        return _Ptr == r._Ptr;
    }

    ::Node_822994E0 *_Ptr;
};
} // namespace std

typedef std::_Tset_traits<Element_822995F0, std::less<Element_822995F0>, std::allocator<Element_822995F0>,
                          false>
    Traits_822994E0;
typedef std::_Tree<Traits_822994E0> Tree_822994E0;
typedef std::_Tree_nod<Traits_822994E0>::_Node TNode_822994E0;
typedef std::_Tree_const_iterator<std::_Tree_val<Traits_822994E0>> Iter_822994E0;

struct Pair_822994E0 {
    Iter_822994E0 first;
    bool second;

    Pair_822994E0(const Iter_822994E0 &a, const bool &b) : first(a), second(b)
    {
    }
};

extern "C" Pair_822994E0 fn_822994E0(Tree_822994E0 *t, Node_822994E0 *node);

namespace std
{
template <class Tr> class _Tree
{
  public:
    int _Pad0;
    ::Node_822994E0 *_Myhead;
    unsigned int _Mysize;

    _Tree_const_iterator<_Tree_val<Tr>> begin()
    {
        return _Tree_const_iterator<_Tree_val<Tr>>(_Myhead->left);
    }

  protected:
    _Tree_const_iterator<_Tree_val<Tr>> _Insert(bool _Addleft, typename _Tree_nod<Tr>::_Node *_Wherenode,
                                                typename _Tree_nod<Tr>::_Node *_Newnode);
    friend ::Pair_822994E0(::fn_822994E0)(_Tree *, ::Node_822994E0 *);
};
} // namespace std

/* folded _Tree_const_iterator::operator-- (tree1 recipe) */
extern "C" __declspec(noalias) void fn_8251F2B0(Iter_822994E0 *it);
extern "C" void fn_8265CA20(void *p);
extern "C" void fn_82297DB0(void *str, bool built, unsigned int newsize);

static __forceinline bool KeyLess_822994E0(int a, int b)
{
    return a < b;
}

extern "C" Pair_822994E0 fn_822994E0(Tree_822994E0 *t, Node_822994E0 *node)
{
    Node_822994E0 *trynode = t->_Myhead->parent;
    Node_822994E0 *wherenode = t->_Myhead;
    bool addleft = true;

    while (!trynode->isnil) {
        wherenode = trynode;
        addleft = KeyLess_822994E0(node->key, trynode->key);
        trynode = addleft ? trynode->left : trynode->right;
    }

    Iter_822994E0 where(wherenode);
    if (!addleft)
        ;
    else if (where == t->begin())
        return Pair_822994E0(t->_Insert(true, (TNode_822994E0 *)wherenode, (TNode_822994E0 *)node), true);
    else
        fn_8251F2B0(&where);

    if (where._Ptr->key < node->key)
        return Pair_822994E0(t->_Insert(addleft, (TNode_822994E0 *)wherenode, (TNode_822994E0 *)node), true);

    fn_82297DB0(node->str, true, 0);
    fn_8265CA20(node);
    return Pair_822994E0(where, false);
}
