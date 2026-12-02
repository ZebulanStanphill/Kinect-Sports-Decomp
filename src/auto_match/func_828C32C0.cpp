namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
}

#define _Xlength_error fn_82F622A8
#include <set>
#include <string>
#undef _Xlength_error

extern "C" int fn_8260D428(const std::string *self, unsigned int off, unsigned int n0, const char *ptr,
                           unsigned int count);

template <>
__forceinline int std::string::compare(std::string::size_type off, std::string::size_type n, const char *ptr,
                                       std::string::size_type count) const
{
    return fn_8260D428(this, off, n, ptr, count);
}

struct Element_828C2EF8 {
    std::string unk0;
    int unk1C[4];
};

inline bool operator<(const Element_828C2EF8 &a, const Element_828C2EF8 &b)
{
    return a.unk0 < b.unk0;
}

typedef std::set<Element_828C2EF8> Set;
typedef Set::_Mybase Tree;
typedef Tree::_Node Node;
typedef std::_Tree_unchecked_const_iterator<Tree::_Mybase> Unchecked;

// The pair _Linsert returns, as fn_828C30F8 fills it in.
struct Linserted {
    Node *node;
    bool inserted;
};

extern "C" {
Linserted *fn_828C30F8(Linserted *result, Tree *self, Node *node, bool leftish);
__declspec(noalias) void fn_828C1F70(Unchecked *it);
__declspec(noalias) void fn_828A0D90(Unchecked *it);
}

template <> __forceinline Unchecked &Unchecked::operator--()
{
    fn_828C1F70(this);
    return *this;
}

template <> __forceinline Unchecked &Unchecked::operator++()
{
    fn_828A0D90(this);
    return *this;
}

template <> __forceinline Tree::_Pairib Tree::_Linsert(_Nodeptr node, bool leftish)
{
    Linserted result;
    Linserted *done = fn_828C30F8(&result, this, node, leftish);
    return _Pairib(iterator(done->node, this), done->inserted);
}

template <> Tree::iterator Tree::_Insert(bool, _Nodeptr, _Nodeptr);

template Tree::iterator Tree::_Insert(const_iterator, _Nodeptr);
