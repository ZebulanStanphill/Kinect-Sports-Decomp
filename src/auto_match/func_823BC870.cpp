struct Node_823BC870 {
    struct Node_823BC870 *left;   /* 0x00 */
    struct Node_823BC870 *parent; /* 0x04 */
    struct Node_823BC870 *right;  /* 0x08 */
    unsigned int key;             /* 0x0c */
    int f10;                      /* 0x10 */
    void *p14;                    /* 0x14 */
    char color;                   /* 0x18 */
    char isnil;                   /* 0x19 */
};

struct Element_824C0C30;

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
    _Tree_const_iterator(::Node_823BC870 *p) : _Ptr(p)
    {
    }

    bool operator==(const _Tree_const_iterator &r) const
    {
        return _Ptr == r._Ptr;
    }

    ::Node_823BC870 *_Ptr;
};
} // namespace std

typedef std::_Tset_traits<Element_824C0C30, std::less<Element_824C0C30>, std::allocator<Element_824C0C30>,
                          false>
    Traits_823BC870;
typedef std::_Tree<Traits_823BC870> Tree_823BC870;
typedef std::_Tree_nod<Traits_823BC870>::_Node TNode_823BC870;
typedef std::_Tree_const_iterator<std::_Tree_val<Traits_823BC870>> Iter_823BC870;

struct Pair_823BC870 {
    Iter_823BC870 first;
    bool second;

    Pair_823BC870(const Iter_823BC870 &a, const bool &b) : first(a), second(b)
    {
    }
};

extern "C" Pair_823BC870 fn_823BC870(Tree_823BC870 *t, Node_823BC870 *node);

namespace std
{
template <class Tr> class _Tree
{
  public:
    int _Pad0;
    ::Node_823BC870 *_Myhead;
    unsigned int _Mysize;

    _Tree_const_iterator<_Tree_val<Tr>> begin()
    {
        return _Tree_const_iterator<_Tree_val<Tr>>(_Myhead->left);
    }

  protected:
    _Tree_const_iterator<_Tree_val<Tr>> _Insert(bool _Addleft, typename _Tree_nod<Tr>::_Node *_Wherenode,
                                                typename _Tree_nod<Tr>::_Node *_Newnode);
    friend ::Pair_823BC870(::fn_823BC870)(_Tree *, ::Node_823BC870 *);
};
} // namespace std

/* folded _Tree_const_iterator::operator-- (tree1 recipe) */
extern "C" __declspec(noalias) void fn_8225F028(Iter_823BC870 *it);
extern "C" void fn_8265CA20(void *p);
extern "C" void fn_822315A0(void *p);

extern "C" Pair_823BC870 fn_823BC870(Tree_823BC870 *t, Node_823BC870 *node)
{
    Node_823BC870 *trynode = t->_Myhead->parent;
    Node_823BC870 *wherenode = t->_Myhead;
    bool addleft = true;

    while (!trynode->isnil) {
        wherenode = trynode;
        addleft = node->key < trynode->key;
        trynode = addleft ? trynode->left : trynode->right;
    }

    Iter_823BC870 where(wherenode);
    if (!addleft)
        ;
    else if (where == t->begin())
        return Pair_823BC870(t->_Insert(true, (TNode_823BC870 *)wherenode, (TNode_823BC870 *)node), true);
    else
        fn_8225F028(&where);

    if (where._Ptr->key < node->key)
        return Pair_823BC870(t->_Insert(addleft, (TNode_823BC870 *)wherenode, (TNode_823BC870 *)node), true);

    if (node->p14 != 0)
        fn_822315A0(node->p14);
    fn_8265CA20(node);
    return Pair_823BC870(where, false);
}
