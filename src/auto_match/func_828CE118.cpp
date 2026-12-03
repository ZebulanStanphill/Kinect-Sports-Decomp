// std::_Tree<Traits>::_Copy(const _Tree &): copies the tree of another container (set copy
// constructor / assignment). The recursive node copy is a separate function in the original,
// so it is only declared here.
#include <set>

struct Element_828CE118 {
    int data[3];
};

inline bool operator<(const Element_828CE118 &a, const Element_828CE118 &b)
{
    return a.data[0] < b.data[0];
}

typedef std::set<Element_828CE118> Set;
typedef Set::_Mybase Tree;

template <> Tree::_Nodeptr Tree::_Copy(Tree::_Nodeptr _Rootnode, Tree::_Nodeptr _Wherenode);

template void Tree::_Copy(const Tree &_Right);
