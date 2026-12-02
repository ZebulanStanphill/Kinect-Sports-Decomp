// std::_Tree<Traits>::_Insert(const_iterator _Where, _Nodeptr _Node) of std::set<Element_828DF458>
// (insert a prepared node using _Where as a hint), Visual C++ 2010's <xtree>.
namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
}

#define _Xlength_error fn_82F622A8
#include <set>
#undef _Xlength_error

struct Element_828DF458 {
    int data[2];
};

extern "C" bool fn_828E0270(const Element_828DF458 &a, const Element_828DF458 &b);

inline bool operator<(const Element_828DF458 &a, const Element_828DF458 &b)
{
    return fn_828E0270(a, b);
}

typedef std::set<Element_828DF458> Set;
typedef Set::_Mybase Tree;
typedef Tree::_Node Node;

typedef std::_Tree_unchecked_const_iterator<Tree::_Mybase> Unchecked;

extern "C" __declspec(noalias) Unchecked *fn_8288A4B0(Unchecked *);
extern "C" __declspec(noalias) Unchecked *fn_828EA790(Unchecked *);

template <> __forceinline Unchecked &Unchecked::operator--()
{
    fn_8288A4B0(this);
    return *this;
}

template <> __forceinline Unchecked &Unchecked::operator++()
{
    fn_828EA790(this);
    return *this;
}

struct Linserted {
    Node *node;
    bool inserted;
};

extern "C" Linserted *fn_828DF768(Linserted *, Tree *, Node *, bool);

template <> __forceinline Tree::_Pairib Tree::_Linsert(_Nodeptr node, bool leftish)
{
    Linserted result;
    Linserted *done = fn_828DF768(&result, this, node, leftish);
    return _Pairib(iterator(done->node, this), done->inserted);
}

template <> Tree::iterator Tree::_Insert(bool, _Nodeptr, _Nodeptr);

template Tree::iterator Tree::_Insert(const_iterator, _Nodeptr);
