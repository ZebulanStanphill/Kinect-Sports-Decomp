#include "stdext/xmemory.h"

extern "C" void *memcpy(void *dst, const void *src, unsigned int n);

struct __declspec(align(16)) Mapped_822734A0 {
    unsigned char data[0x40];
};

struct Element_82273758 {
    unsigned int first;
    Mapped_822734A0 second;

    Element_82273758(const Element_82273758 &o) : first(o.first), second(o.second)
    {
    }
};

struct Node_822734A0 {
    Node_822734A0 *left;
    Node_822734A0 *parent;
    Node_822734A0 *right;
    Element_82273758 val;
    char color;
    char isnil;
};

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
    _Tree_const_iterator(::Node_822734A0 *p) : _Ptr(p)
    {
    }

    bool operator==(const _Tree_const_iterator &r) const
    {
        return _Ptr == r._Ptr;
    }

    ::Node_822734A0 *_Ptr;
};
} // namespace std

typedef std::_Tset_traits<Element_82273758, std::less<Element_82273758>, std::allocator<Element_82273758>,
                          false>
    Traits_822734A0;
typedef std::_Tree_const_iterator<std::_Tree_val<Traits_822734A0>> Iter_822734A0;
typedef std::_Tree<Traits_822734A0> Tree_822734A0;
typedef std::_Tree_nod<Traits_822734A0>::_Node TNode_822734A0;

struct Pair_822734A0 {
    Iter_822734A0 first;
    bool second;

    Pair_822734A0() : first(0), second(false)
    {
    }

    Pair_822734A0(const Iter_822734A0 &a, const bool &b) : first(a), second(b)
    {
    }
};

extern "C" Pair_822734A0 *fn_822734A0(Pair_822734A0 *ret, Tree_822734A0 *t, const Element_82273758 *val);

namespace std
{
template <class Tr> class _Tree
{
  public:
    int _Pad0;
    ::Node_822734A0 *_Myhead;
    unsigned int _Mysize;

    _Tree_const_iterator<_Tree_val<Tr>> begin()
    {
        return _Tree_const_iterator<_Tree_val<Tr>>(_Myhead->left);
    }

  protected:
    _Tree_const_iterator<_Tree_val<Tr>> _Insert(bool _Addleft, typename _Tree_nod<Tr>::_Node *_Wherenode,
                                                typename _Tree_nod<Tr>::_Node *_Newnode);
    friend ::Pair_822734A0 *(::fn_822734A0)(::Pair_822734A0 *, _Tree *, const ::Element_82273758 *);
};
} // namespace std

extern "C" __declspec(noalias) void fn_82273208(Iter_822734A0 *it);
extern "C" void fn_8265CA20(void *p);

inline void *operator new(unsigned int, void *p) throw()
{
    return p;
}

extern "C" Pair_822734A0 *fn_822734A0(Pair_822734A0 *ret, Tree_822734A0 *t, const Element_82273758 *val)
{
    Node_822734A0 *node = std::_Allocate(1, (Node_822734A0 *)0);
    node->left = t->_Myhead;
    node->parent = t->_Myhead;
    node->right = t->_Myhead;
    node->color = 0;
    node->isnil = 0;
    ::new ((void *)&node->val) Element_82273758(*val);

    Node_822734A0 *trynode = t->_Myhead->parent;
    Node_822734A0 *wherenode = t->_Myhead;
    bool addleft = true;

    while (!trynode->isnil) {
        wherenode = trynode;
        addleft = node->val.first < trynode->val.first;
        trynode = addleft ? trynode->left : trynode->right;
    }

    Iter_822734A0 where(wherenode);
    if (!addleft)
        ;
    else if (where == t->begin()) {
        ret->first = t->_Insert(true, (TNode_822734A0 *)wherenode, (TNode_822734A0 *)node);
        ret->second = true;
        goto done;
    } else
        fn_82273208(&where);

    if (where._Ptr->val.first < node->val.first) {
        ret->first = t->_Insert(addleft, (TNode_822734A0 *)wherenode, (TNode_822734A0 *)node);
        ret->second = true;
        goto done;
    }

    fn_8265CA20(node);
    ret->first = where;
    ret->second = false;
done:
    return ret;
}
