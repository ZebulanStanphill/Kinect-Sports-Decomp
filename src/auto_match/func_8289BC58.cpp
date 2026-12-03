// std::_Tree<Traits>::_Linsert(_Nodeptr, bool) from Visual C++ 2010's <xtree>
// for a std::multiset of 16-byte values ordered by their first word (unsigned).
// The linker folded this tree's _Insert with the one func_8289AFE8.cpp defines
// for Element_8289AFE8, so _Insert is only declared here.
#include <set>

struct Element_8289BC58 {
    unsigned int key;
    int data[3];
};

inline bool operator<(const Element_8289BC58 &a, const Element_8289BC58 &b)
{
    return a.key < b.key;
}

typedef std::multiset<Element_8289BC58> Set_8289BC58;
typedef Set_8289BC58::_Mybase Tree_8289BC58;

template <> Tree_8289BC58::iterator Tree_8289BC58::_Insert(bool addLeft, _Nodeptr where, _Nodeptr node);

template Tree_8289BC58::_Pairib Tree_8289BC58::_Linsert(_Nodeptr node, bool leftish);
