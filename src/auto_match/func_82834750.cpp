// std::_Tree::_Linsert(node, leftish) from Visual C++ 2010's <xtree> for a
// multiset of element pointers ordered by the elements' key.
#include <set>

struct Element_82834750 {
    int pad0[5];
    unsigned int key;
};

struct Less_82834750 {
    bool operator()(const Element_82834750 *left, const Element_82834750 *right) const
    {
        return left->key < right->key;
    }
};

typedef std::multiset<Element_82834750 *, Less_82834750> Set_82834750;
typedef Set_82834750::_Mybase Tree_82834750;

// _Insert is a separate (folded) function; only declare it here.
template <> Tree_82834750::iterator Tree_82834750::_Insert(bool addLeft, _Nodeptr where, _Nodeptr node);

template Tree_82834750::_Pairib Tree_82834750::_Linsert(_Nodeptr node, bool leftish);
