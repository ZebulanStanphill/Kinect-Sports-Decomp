// std::_Tree<Traits>::_Copy(const _Tree &): copies the tree of another container (set copy
// constructor / assignment). The recursive node copy is a separate function in the original,
// so it is only declared here.
#include <set>

struct Element_828C9C30 {
    int data[5];
};

inline bool operator<(const Element_828C9C30 &a, const Element_828C9C30 &b)
{
    return a.data[0] < b.data[0];
}

typedef std::set<Element_828C9C30> Set;
typedef Set::_Mybase Tree;

template <> Tree::_Nodeptr Tree::_Copy(Tree::_Nodeptr _Rootnode, Tree::_Nodeptr _Wherenode);

template void Tree::_Copy(const Tree &_Right);
