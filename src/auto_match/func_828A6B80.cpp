// std::_Tree<Traits>::_Copy(const _Tree &): copies the tree of another container (set copy
// constructor / assignment). The recursive node copy is a separate function in the original,
// so it is only declared here.
#include <set>

struct Element_828A6B80 {
    int data[4];
};

inline bool operator<(const Element_828A6B80 &a, const Element_828A6B80 &b)
{
    return a.data[0] < b.data[0];
}

typedef std::set<Element_828A6B80> Set;
typedef Set::_Mybase Tree;

template <> Tree::_Nodeptr Tree::_Copy(Tree::_Nodeptr _Rootnode, Tree::_Nodeptr _Wherenode);

template void Tree::_Copy(const Tree &_Right);
