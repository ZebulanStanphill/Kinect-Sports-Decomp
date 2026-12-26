// std::_Tree<Traits>::_Linsert(_Nodeptr, bool) from Visual C++ 2010's <xtree>
// for std::map<unsigned short, Value_82889350>: links an allocated node into
// the tree unless an equal key is already present, in which case the node's
// value (containing a std::vector<int> at offset 0x1c) is destroyed and freed.
//
// _Insert(bool, _Nodeptr, _Nodeptr) stays a call to fn_82888C30 (via alias),
// and the iterator decrement stays a call to fn_828887B0 with
// __declspec(noalias) (documented STL iterator exception matching LTCG).
namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
}

#define _Xlength_error fn_82F622A8
#include <map>
#include <vector>
#undef _Xlength_error

struct __declspec(align(8)) Value_82889350 {
    char pad00[0x1c];
    std::vector<int> items;
    char pad28[0x18];
};

typedef std::map<unsigned short, Value_82889350> Map;
typedef Map::_Mybase Tree;
typedef Tree::_Node Node;
typedef std::_Tree_unchecked_const_iterator<Tree::_Mybase> Unchecked;

extern "C" {
void fn_8265CA20(void *ptr);
__declspec(noalias) void fn_828887B0(Unchecked *it);
}

template <> __forceinline void std::allocator<int>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> __forceinline void std::allocator<Node>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> __forceinline Unchecked &Unchecked::operator--()
{
    fn_828887B0(this);
    return *this;
}

template <> Tree::iterator Tree::_Insert(bool, _Nodeptr, _Nodeptr);

template Tree::_Pairib Tree::_Linsert(_Nodeptr, bool);
