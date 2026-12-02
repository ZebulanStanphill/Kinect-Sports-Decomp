// Insert an allocated tree node using the supplied hint.
#include <set>
#include <string>

struct Element_824E7C00 {
    std::string unk0;
    int unk1C[26];
};

inline bool operator<(const Element_824E7C00 &a, const Element_824E7C00 &b)
{
    return a.unk0 < b.unk0;
}

typedef std::set<Element_824E7C00> Set;
typedef Set::_Mybase Tree;
typedef Tree::_Node Node;
typedef Tree::const_iterator ConstIter;

struct Linserted_824E7840 {
    ConstIter first;
    bool inserted;

    Linserted_824E7840(const ConstIter &item, bool added) : first(item), inserted(added)
    {
    }
};

extern "C" {
int fn_8260D428(const std::string *self, unsigned int off, unsigned int n0, const char *ptr,
                unsigned int count);
ConstIter *fn_824E7DD8(ConstIter *it);
__declspec(noalias) ConstIter *fn_824E77C8(ConstIter *it);
Linserted_824E7840 fn_824E7AB8(Tree *self, Node *node);
}

template <>
__forceinline int std::string::compare(std::string::size_type off, std::string::size_type n0, const char *ptr,
                                       std::string::size_type count) const
{
    return fn_8260D428(this, off, n0, ptr, count);
}

template <> __forceinline ConstIter &ConstIter::operator--()
{
    return *fn_824E7DD8(this);
}

template <> __forceinline ConstIter &ConstIter::operator++()
{
    return *fn_824E77C8(this);
}

template <> __forceinline Tree::_Pairib Tree::_Linsert(_Nodeptr node, bool)
{
    return _Pairib(fn_824E7AB8(this, node).first, false);
}

template <> Tree::iterator Tree::_Insert(bool, _Nodeptr, _Nodeptr);

template Tree::iterator Tree::_Insert(Tree::const_iterator, Tree::_Nodeptr);
