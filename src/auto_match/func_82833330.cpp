// std::_Tree<Traits>::_Insert(const_iterator, _Nodeptr) from Visual C++ 2010's
// <xtree>: links an allocated node into a std::set, using the iterator as a hint
// for where it belongs. Element_82832FC0 is a placeholder for the game's 16-byte
// value type, ordered by its second, third and then first word (unsigned).
//
// The iterator increment and decrement stay calls to fn_823E2D30 and
// fn_82832430, which the linker folded with other trees' iterators. The game was
// built with link-time code generation, which knew that they only change the
// iterator they are given; __declspec(noalias) tells the compiler the same.
// _Linsert (fn_82833188) and _Insert(bool, _Nodeptr, _Nodeptr) (func_82832FC0.cpp)
// stay calls.
namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
}

#define _Xlength_error fn_82F622A8
#include <set>
#undef _Xlength_error

struct Element_82832FC0 {
    unsigned int data[4];
};

inline bool operator<(const Element_82832FC0 &a, const Element_82832FC0 &b)
{
    if (a.data[1] != b.data[1]) {
        return a.data[1] < b.data[1];
    }
    if (a.data[2] != b.data[2]) {
        return a.data[2] < b.data[2];
    }
    return a.data[0] < b.data[0];
}

typedef std::set<Element_82832FC0> Set;
typedef Set::_Mybase Tree;
typedef Tree::_Node Node;
typedef std::_Tree_unchecked_const_iterator<Tree::_Mybase> Unchecked;

extern "C" {
__declspec(noalias) void fn_82832430(Unchecked *it);
__declspec(noalias) void fn_823E2D30(Unchecked *it);
}

template <> __forceinline Unchecked &Unchecked::operator--()
{
    fn_82832430(this);
    return *this;
}

template <> __forceinline Unchecked &Unchecked::operator++()
{
    fn_823E2D30(this);
    return *this;
}

template <> Tree::_Pairib Tree::_Linsert(_Nodeptr, bool);
template <> Tree::iterator Tree::_Insert(bool, _Nodeptr, _Nodeptr);

template Tree::iterator Tree::_Insert(const_iterator, _Nodeptr);
