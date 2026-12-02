// Hinted insertion into std::set<Element_82880A10>. The lower-level insertion
// is folded with the one for Element_828DF458. Increment and decrement remain
// out of line and only modify the iterator they receive.
namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
}

#define _Xlength_error fn_82F622A8
#include <set>
#undef _Xlength_error

struct Element_82880A10 {
    unsigned int key;
    void *object;
};

inline bool operator<(const Element_82880A10 &a, const Element_82880A10 &b)
{
    return a.key < b.key;
}

typedef std::set<Element_82880A10> Set;
typedef Set::_Mybase Tree;
typedef std::_Tree_unchecked_const_iterator<Tree::_Mybase> Unchecked;

extern "C" __declspec(noalias) void fn_8288A4B0(Unchecked *it);

template <> __forceinline Unchecked &Unchecked::operator--()
{
    fn_8288A4B0(this);
    return *this;
}

// Out-of-line members the original calls.
template <> Tree::iterator Tree::_Insert(bool, _Nodeptr, _Nodeptr);
template <> Tree::_Pairib Tree::_Linsert(_Nodeptr, bool);
template <> __declspec(noalias) Unchecked &Unchecked::operator++();

template Tree::iterator Tree::_Insert(Tree::const_iterator, _Nodeptr);
