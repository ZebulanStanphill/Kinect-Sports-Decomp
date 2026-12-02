// Insert an allocated tree node using the supplied hint.
#include <set>
#include <string>

extern "C" void fn_824C9CB8(void *self);

struct __declspec(align(8)) Element_824CC2A0 {
    std::string unk0;
    int unk1C;

    struct Unk20 {
        ~Unk20()
        {
            fn_824C9CB8(this);
        }

        int data[34];
    } unk20;
};

inline bool operator<(const Element_824CC2A0 &a, const Element_824CC2A0 &b)
{
    return a.unk0 < b.unk0;
}

typedef std::set<Element_824CC2A0> Set;
typedef Set::_Mybase Tree;
typedef Tree::_Node Node;
typedef Tree::const_iterator ConstIter;

struct Pair_824CC150 {
    Tree::iterator first;
    bool second;

    Pair_824CC150(const Tree::iterator &a, const bool &b) : first(a), second(b)
    {
    }
};

extern "C" {
int fn_8260D428(const std::string *self, unsigned int off, unsigned int n0, const char *ptr,
                unsigned int count);
ConstIter *fn_824CC510(ConstIter *it);
__declspec(noalias) ConstIter *fn_824CB7E0(ConstIter *it);
Pair_824CC150 fn_824CC150(Tree *self, Node *node);
}

template <>
__forceinline int std::string::compare(std::string::size_type off, std::string::size_type n0, const char *ptr,
                                       std::string::size_type count) const
{
    return fn_8260D428(this, off, n0, ptr, count);
}

template <> __forceinline ConstIter &ConstIter::operator--()
{
    return *fn_824CC510(this);
}

template <> __forceinline ConstIter &ConstIter::operator++()
{
    return *fn_824CB7E0(this);
}

template <> __forceinline Tree::_Pairib Tree::_Linsert(_Nodeptr node, bool)
{
    return _Pairib(fn_824CC150(this, node).first, false);
}

template <> Tree::iterator Tree::_Insert(bool, _Nodeptr, _Nodeptr);

template Tree::iterator Tree::_Insert(Tree::const_iterator, Tree::_Nodeptr);
