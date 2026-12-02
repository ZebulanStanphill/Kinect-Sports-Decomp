// Insert an allocated tree node using the supplied hint.
#include <set>
#include <string>

struct Element_824CBF68 {
    std::string unk0;
    std::string unk1C;
    int unk38[3];
};

inline bool operator<(const Element_824CBF68 &a, const Element_824CBF68 &b)
{
    return a.unk0 < b.unk0;
}

typedef std::set<Element_824CBF68> Set;
typedef Set::_Mybase Tree;
typedef Tree::_Node Node;
typedef Tree::const_iterator ConstIter;

struct Linserted_824CB920 {
    ConstIter first;
    bool inserted;

    Linserted_824CB920(const ConstIter &item, bool added) : first(item), inserted(added)
    {
    }
};

extern "C" {
int fn_8260D428(const std::string *self, unsigned int off, unsigned int n0, const char *ptr,
                unsigned int count);
ConstIter *fn_824CC480(ConstIter *it);
__declspec(noalias) ConstIter *fn_823E1618(ConstIter *it);
Linserted_824CB920 fn_824CBE10(Tree *self, Node *node);
}

template <>
__forceinline int std::string::compare(std::string::size_type off, std::string::size_type n0, const char *ptr,
                                       std::string::size_type count) const
{
    return fn_8260D428(this, off, n0, ptr, count);
}

template <> __forceinline ConstIter &ConstIter::operator--()
{
    return *fn_824CC480(this);
}

template <> __forceinline ConstIter &ConstIter::operator++()
{
    return *fn_823E1618(this);
}

template <> __forceinline Tree::_Pairib Tree::_Linsert(_Nodeptr node, bool)
{
    return _Pairib(fn_824CBE10(this, node).first, false);
}

template <> Tree::iterator Tree::_Insert(bool, _Nodeptr, _Nodeptr);

template Tree::iterator Tree::_Insert(Tree::const_iterator, Tree::_Nodeptr);
