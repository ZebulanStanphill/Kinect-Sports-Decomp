struct Node_82515FD8 {
    struct Node_82515FD8 *left;   /* 0x00 */
    struct Node_82515FD8 *parent; /* 0x04 */
    struct Node_82515FD8 *right;  /* 0x08 */
    unsigned int key;             /* 0x0c */
    int field10;                  /* 0x10 */
    char value14[0x34];           /* 0x14 */
    char color;                   /* 0x48 */
    char isnil;                   /* 0x49 */
};

struct Element_825160E0;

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
    _Tree_const_iterator(::Node_82515FD8 *p) : _Ptr(p)
    {
    }

    bool operator==(const _Tree_const_iterator &r) const
    {
        return _Ptr == r._Ptr;
    }

    ::Node_82515FD8 *_Ptr;
};
} // namespace std

typedef std::_Tset_traits<Element_825160E0, std::less<Element_825160E0>, std::allocator<Element_825160E0>,
                          false>
    Traits_82515FD8;
typedef std::_Tree<Traits_82515FD8> Tree_82515FD8;
typedef std::_Tree_nod<Traits_82515FD8>::_Node TNode_82515FD8;
typedef std::_Tree_const_iterator<std::_Tree_val<Traits_82515FD8>> Iter_82515FD8;

struct Pair_82515FD8 {
    Iter_82515FD8 first;
    bool second;

    Pair_82515FD8(const Iter_82515FD8 &a, const bool &b) : first(a), second(b)
    {
    }
};

extern "C" Pair_82515FD8 fn_82515FD8(Tree_82515FD8 *t, Node_82515FD8 *node);

namespace std
{
template <class Tr> class _Tree
{
  public:
    int _Pad0;
    ::Node_82515FD8 *_Myhead;
    unsigned int _Mysize;

    _Tree_const_iterator<_Tree_val<Tr>> begin()
    {
        return _Tree_const_iterator<_Tree_val<Tr>>(_Myhead->left);
    }

  protected:
    _Tree_const_iterator<_Tree_val<Tr>> _Insert(bool _Addleft, typename _Tree_nod<Tr>::_Node *_Wherenode,
                                                typename _Tree_nod<Tr>::_Node *_Newnode);
    friend ::Pair_82515FD8(::fn_82515FD8)(_Tree *, ::Node_82515FD8 *);
};
} // namespace std

/* folded _Tree_const_iterator::operator-- (tree1 recipe) */
extern "C" __declspec(noalias) void fn_823FACD8(Iter_82515FD8 *it);
extern "C" void fn_8265CA20(void *p);
extern "C" void fn_82230300(void *, int, int);

extern "C" Pair_82515FD8 fn_82515FD8(Tree_82515FD8 *t, Node_82515FD8 *node)
{
    Node_82515FD8 *trynode = t->_Myhead->parent;
    Node_82515FD8 *wherenode = t->_Myhead;
    bool addleft = true;

    while (!trynode->isnil) {
        wherenode = trynode;
        addleft = node->key < trynode->key;
        trynode = addleft ? trynode->left : trynode->right;
    }

    Iter_82515FD8 where(wherenode);
    if (!addleft)
        ;
    else if (where == t->begin())
        return Pair_82515FD8(t->_Insert(true, (TNode_82515FD8 *)wherenode, (TNode_82515FD8 *)node), true);
    else
        fn_823FACD8(&where);

    if (where._Ptr->key < node->key)
        return Pair_82515FD8(t->_Insert(addleft, (TNode_82515FD8 *)wherenode, (TNode_82515FD8 *)node), true);

    fn_82230300(node->value14, 1, 0);
    fn_8265CA20(node);
    return Pair_82515FD8(where, false);
}
