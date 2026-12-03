// std::_Tree<Traits>::_Insert(const_iterator, _Nodeptr) from Visual C++ 2010's
// <xtree> for a std::map<unsigned short, Value_82889518>: links an allocated
// node next to the hint _Where if it belongs there, and otherwise through
// _Linsert. Value_82889518 is a placeholder for the game's 0x48-byte mapped
// type (8-byte aligned, see func_82889760's Pair_82889760).
//
// _Insert(bool, _Nodeptr, _Nodeptr) is the out-of-line member at fn_82888C30 (reached through an
// alias of its C++ name). _Linsert and the iterator increment and decrement stay calls to
// fn_82889350, fn_82888720 and fn_828887B0. The game was built with link-time code generation,
// which knew that the iterator functions only change the iterator they are given;
// __declspec(noalias) tells the compiler the same.
namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
}

#define _Xlength_error fn_82F622A8
#include <map>
#undef _Xlength_error

struct __declspec(align(8)) Value_82889518 {
    int data[18];
};

typedef std::map<unsigned short, Value_82889518> Map;
typedef Map::_Mybase Tree;
typedef Tree::_Node Node;
typedef std::_Tree_unchecked_const_iterator<Tree::_Mybase> Unchecked;

// The pair _Linsert returns, as fn_82889350 fills it in.
struct Linserted {
    Node *node;
    bool inserted;
};

extern "C" {
Linserted *fn_82889350(Linserted *result, Tree *self, Node *node, bool leftish);
__declspec(noalias) void fn_828887B0(Unchecked *it);
__declspec(noalias) void fn_82888720(Unchecked *it);
}

template <> __forceinline Unchecked &Unchecked::operator--()
{
    fn_828887B0(this);
    return *this;
}

template <> __forceinline Unchecked &Unchecked::operator++()
{
    fn_82888720(this);
    return *this;
}

template <> __forceinline Tree::_Pairib Tree::_Linsert(_Nodeptr node, bool leftish)
{
    Linserted result;
    Linserted *done = fn_82889350(&result, this, node, leftish);
    return _Pairib(iterator(done->node, this), done->inserted);
}

template <> Tree::iterator Tree::_Insert(bool, _Nodeptr, _Nodeptr);

template Tree::iterator Tree::_Insert(const_iterator, _Nodeptr);
