// std::_Tree::_Linsert(node, leftish) from Visual C++ 2010's <xtree> for a
// multiset of element pointers ordered by the elements' key.
#include <set>

struct Element_82834820 {
    int pad0[8];
    unsigned int key;
};

struct Less_82834820 {
    bool operator()(const Element_82834820 *left, const Element_82834820 *right) const
    {
        return left->key < right->key;
    }
};

typedef std::multiset<Element_82834820 *, Less_82834820> Set_82834820;
typedef Set_82834820::_Mybase Tree_82834820;

// _Insert is a separate (folded) function; only declare it here.
template <> Tree_82834820::iterator Tree_82834820::_Insert(bool addLeft, _Nodeptr where, _Nodeptr node);

template Tree_82834820::_Pairib Tree_82834820::_Linsert(_Nodeptr node, bool leftish);
