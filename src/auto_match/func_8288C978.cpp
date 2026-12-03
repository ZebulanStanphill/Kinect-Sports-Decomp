// std::_Tree<Traits>::_Linsert(_Nodeptr, bool) from Visual C++ 2010's <xtree>
// for a std::multiset of 8-byte values ordered by their first word (unsigned).
// The linker folded this tree's _Insert with the one func_828DF458.cpp defines
// for Element_828DF458, so _Insert is only declared here.
#include <set>

struct Element_8288C978 {
    unsigned int key;
    int value;
};

inline bool operator<(const Element_8288C978 &a, const Element_8288C978 &b)
{
    return a.key < b.key;
}

typedef std::multiset<Element_8288C978> Set_8288C978;
typedef Set_8288C978::_Mybase Tree_8288C978;

template <> Tree_8288C978::iterator Tree_8288C978::_Insert(bool addLeft, _Nodeptr where, _Nodeptr node);

template Tree_8288C978::_Pairib Tree_8288C978::_Linsert(_Nodeptr node, bool leftish);
