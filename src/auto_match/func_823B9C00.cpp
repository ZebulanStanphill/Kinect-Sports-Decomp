struct Node_823B9C00 {
    struct Node_823B9C00 *left;   /* 0x00 */
    struct Node_823B9C00 *parent; /* 0x04 */
    struct Node_823B9C00 *right;  /* 0x08 */
    unsigned int key;             /* 0x0c */
    int pad10[2];                 /* 0x10 */
    void *val18;                  /* 0x18 */
    char pad1c[0x35 - 0x1c];      /* 0x1c */
    char isnil;                   /* 0x35 */
};

struct Element_823B9D10;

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
    _Tree_const_iterator(::Node_823B9C00 *p) : _Ptr(p)
    {
    }

    bool operator==(const _Tree_const_iterator &r) const
    {
        return _Ptr == r._Ptr;
    }

    ::Node_823B9C00 *_Ptr;
};
} // namespace std

typedef std::_Tset_traits<Element_823B9D10, std::less<Element_823B9D10>, std::allocator<Element_823B9D10>,
                          false>
    Traits_823B9C00;
typedef std::_Tree<Traits_823B9C00> Tree_823B9C00;
typedef std::_Tree_nod<Traits_823B9C00>::_Node TNode_823B9C00;
typedef std::_Tree_const_iterator<std::_Tree_val<Traits_823B9C00>> Iter_823B9C00;

struct Pair_823B9C00 {
    Iter_823B9C00 first;
    bool second;

    Pair_823B9C00(const Iter_823B9C00 &a, const bool &b) : first(a), second(b)
    {
    }
};

extern "C" Pair_823B9C00 fn_823B9C00(Tree_823B9C00 *t, Node_823B9C00 *node);

namespace std
{
template <class Tr> class _Tree
{
  public:
    int _Pad0;
    ::Node_823B9C00 *_Myhead;
    unsigned int _Mysize;

    _Tree_const_iterator<_Tree_val<Tr>> begin()
    {
        return _Tree_const_iterator<_Tree_val<Tr>>(_Myhead->left);
    }

  protected:
    _Tree_const_iterator<_Tree_val<Tr>> _Insert(bool _Addleft, typename _Tree_nod<Tr>::_Node *_Wherenode,
                                                typename _Tree_nod<Tr>::_Node *_Newnode);
    friend ::Pair_823B9C00(::fn_823B9C00)(_Tree *, ::Node_823B9C00 *);
};
} // namespace std

/* folded _Tree_const_iterator::operator-- (tree1 recipe) */
extern "C" __declspec(noalias) void fn_8251C300(Iter_823B9C00 *it);
extern "C" void fn_8265CA20(void *p);
extern "C" void fn_823B9060(void *);

/* the set's key compare, std::less on the int key */
struct Less_823B9C00 {
    bool operator()(const unsigned int &a, const unsigned int &b) const
    {
        return a < b;
    }
};

extern "C" Pair_823B9C00 fn_823B9C00(Tree_823B9C00 *t, Node_823B9C00 *node)
{
    Node_823B9C00 *trynode = t->_Myhead->parent;
    Node_823B9C00 *wherenode = t->_Myhead;
    bool addleft = true;

    while (!trynode->isnil) {
        wherenode = trynode;
        addleft = Less_823B9C00()(node->key, trynode->key);
        trynode = addleft ? trynode->left : trynode->right;
    }

    Iter_823B9C00 where(wherenode);
    if (!addleft)
        ;
    else if (where == t->begin())
        return Pair_823B9C00(t->_Insert(true, (TNode_823B9C00 *)wherenode, (TNode_823B9C00 *)node), true);
    else
        fn_8251C300(&where);

    if (Less_823B9C00()(where._Ptr->key, node->key))
        return Pair_823B9C00(t->_Insert(addleft, (TNode_823B9C00 *)wherenode, (TNode_823B9C00 *)node), true);

    fn_823B9060(&node->val18);
    fn_8265CA20(node->val18);
    node->val18 = 0;
    fn_8265CA20(node);
    return Pair_823B9C00(where, false);
}
