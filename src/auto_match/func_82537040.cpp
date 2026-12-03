namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
}

#define _Xlength_error fn_82F622A8
#include <set>
#undef _Xlength_error

extern "C" {
void fn_8265CA20(void *ptr);
}

struct Element_825371C0 {
    virtual ~Element_825371C0();
    int data[8];
};

extern "C" bool fn_828647A8(const Element_825371C0 *, const Element_825371C0 *);

inline bool operator<(const Element_825371C0 &a, const Element_825371C0 &b)
{
    return fn_828647A8(&a, &b);
}

typedef std::set<Element_825371C0> Set;
typedef Set::_Mybase Tree;
typedef Tree::_Node Node;
typedef Tree::const_iterator ConstIter;

template <> __forceinline void std::allocator<Node>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> Tree::iterator Tree::_Insert(bool, _Nodeptr, _Nodeptr);

struct Pair_82537040 {
    Tree::iterator first;
    bool second;

    Pair_82537040(const Tree::iterator &a, const bool &b) : first(a), second(b)
    {
    }
};

extern "C" Pair_82537040 fn_82537040(Tree *tree, Node *node);

struct Access_82537040 : Tree {
    static __forceinline Tree::iterator Insert(Tree *tree, bool addleft, _Nodeptr where, _Nodeptr node)
    {
        Tree::iterator (Tree::*insert)(bool, _Nodeptr, _Nodeptr) = &Access_82537040::_Insert;
        return (tree->*insert)(addleft, where, node);
    }

    static __forceinline void Destroy(Tree *tree, Node *node)
    {
        std::_Dest_val(tree->*(&Access_82537040::_Alval), &_Myval(node));
        (tree->*(&Access_82537040::_Alnod)).deallocate(node, 1);
    }

    using Tree::_Isnil;
    using Tree::_Key;
    using Tree::_Kfn;
    using Tree::_Left;
    using Tree::_Myval;
    using Tree::_Right;
};

extern "C" Pair_82537040 fn_82537040(Tree *tree, Node *node)
{
    typedef Access_82537040 A;
    Tree *t = tree;
    const Tree::value_type &val = A::_Myval(node);

    Tree::_Nodeptr wherenode = t->_Myhead;
    Tree::_Nodeptr trynode = wherenode->_Parent;
    bool addleft = true;
    while (!A::_Isnil(trynode)) {
        wherenode = trynode;
        addleft = t->comp(A::_Kfn(val), A::_Key(trynode));
        trynode = addleft ? A::_Left(trynode) : A::_Right(trynode);
    }

    Tree::iterator where = Tree::iterator(wherenode, t);
    if (!addleft)
        ;
    else if (where == t->begin())
        return Pair_82537040(A::Insert(t, true, wherenode, node), true);
    else
        --where;

    if (t->comp(A::_Key(where._Mynode()), A::_Kfn(val)))
        return Pair_82537040(A::Insert(t, addleft, wherenode, node), true);
    A::Destroy(t, node);
    return Pair_82537040(where, false);
}
