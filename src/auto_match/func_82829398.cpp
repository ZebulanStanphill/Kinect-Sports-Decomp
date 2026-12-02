#include <set>

struct Element_82828828 {
    int data[1];
};

typedef std::set<Element_82828828>::_Mybase Tree_82829398;
typedef Tree_82829398::_Node Node_82829398;
typedef Tree_82829398::iterator Iter_82829398;

struct Access_82829398 : Tree_82829398 {
    using Tree_82829398::_Insert;
    using Tree_82829398::_Myhead;
};

struct Pair_82829398 {
    Iter_82829398 first;
    bool second;

    Pair_82829398(const Iter_82829398 &a, bool b) : first(a), second(b)
    {
    }
};

extern "C" __declspec(noalias) void fn_82872898(Iter_82829398 *);
extern "C" void fn_8265CA20(void *);
extern "C" bool fn_82827DB8(Tree_82829398 *, int, int);
template <> Tree_82829398::iterator Tree_82829398::_Insert(bool, _Nodeptr, _Nodeptr);

extern "C" Pair_82829398 fn_82829398(Access_82829398 *tree, Node_82829398 *node, bool leftish)
{
    Node_82829398 *next = tree->_Myhead->_Parent;
    Node_82829398 *where = tree->_Myhead;
    bool left = true;
    while (!next->_Isnil) {
        where = next;
        if (leftish)
            left = !fn_82827DB8(tree, next->_Myval.data[0], node->_Myval.data[0]);
        else
            left = fn_82827DB8(tree, node->_Myval.data[0], next->_Myval.data[0]);
        next = left ? next->_Left : next->_Right;
    }
    Iter_82829398 it(where, tree);
    if (left) {
        if (it == tree->begin())
            return Pair_82829398(tree->_Insert(true, where, node), true);
        fn_82872898(&it);
    }
    if (fn_82827DB8(tree, it._Ptr->_Myval.data[0], node->_Myval.data[0]))
        return Pair_82829398(tree->_Insert(left, where, node), true);
    fn_8265CA20(node);
    return Pair_82829398(it, false);
}
