// std::_Tree<Traits>::~_Tree() from <xtree> for a std::set<Element_8265C818>:
// _Tidy() erases the whole range, then the _Tree_val base frees the head node.
namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
extern "C" __declspec(noreturn) void fn_82F622E0(const char *message);
} // namespace std

#define _Xlength_error fn_82F622A8
#define _Xout_of_range fn_82F622E0
#include <set>
#undef _Xlength_error
#undef _Xout_of_range

#include "game/Element_8265C818.h"

extern "C" void fn_8265CA20(void *ptr);

typedef std::set<Element_8265C818> Set;
typedef Set::_Mybase Tree;
typedef Tree::_Node Node;

template <> __forceinline void std::allocator<Node>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template Tree::~_Tree();
