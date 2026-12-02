// Insert an allocated tree node using the supplied hint.
#include <set>
#include <string>

struct Element_822C7D48 {
    std::string unk0;
    std::string unk1C;
};

inline bool operator<(const Element_822C7D48 &a, const Element_822C7D48 &b)
{
    return a.unk0 < b.unk0;
}

typedef std::set<Element_822C7D48> Set;
typedef Set::_Mybase Tree;
typedef Tree::_Node Node;
typedef Tree::const_iterator ConstIter;

struct Linserted_822C7978 {
    ConstIter first;
    bool inserted;

    Linserted_822C7978(const ConstIter &item, bool added) : first(item), inserted(added)
    {
    }
};

extern "C" {
int fn_8260D428(const std::string *self, unsigned int off, unsigned int n0, const char *ptr,
                unsigned int count);
ConstIter *fn_822C7F30(ConstIter *it);
__declspec(noalias) ConstIter *fn_822C7900(ConstIter *it);
Linserted_822C7978 fn_822C7BF0(Tree *self, Node *node);
}

template <>
__forceinline int std::string::compare(std::string::size_type off, std::string::size_type n0, const char *ptr,
                                       std::string::size_type count) const
{
    return fn_8260D428(this, off, n0, ptr, count);
}

template <> __forceinline ConstIter &ConstIter::operator--()
{
    return *fn_822C7F30(this);
}

template <> __forceinline ConstIter &ConstIter::operator++()
{
    return *fn_822C7900(this);
}

template <> __forceinline Tree::_Pairib Tree::_Linsert(_Nodeptr node, bool)
{
    return _Pairib(fn_822C7BF0(this, node).first, false);
}

template <> Tree::iterator Tree::_Insert(bool, _Nodeptr, _Nodeptr);

template Tree::iterator Tree::_Insert(Tree::const_iterator, Tree::_Nodeptr);
