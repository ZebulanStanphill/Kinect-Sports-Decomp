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

struct Element_8289F560 {
    unsigned int key;
};

inline bool operator<(const Element_8289F560 &a, const Element_8289F560 &b)
{
    return a.key < b.key;
}

typedef std::set<Element_8289F560> Set;
typedef Set::_Mybase Tree;
typedef std::_Tree_unchecked_const_iterator<Tree::_Mybase> Unchecked;

extern "C" {
void fn_8265CA20(void *ptr);
void fn_8289E038(Tree *self, Tree::_Nodeptr node);
void fn_8289DE40(Tree *self, Tree::_Nodeptr node);
__declspec(noalias) Unchecked *fn_828A0E20(Unchecked *self);
}

template <> void std::allocator<Tree::_Node>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> __forceinline Unchecked &Unchecked::operator++()
{
    return *fn_828A0E20(this);
}

template <> __forceinline void Tree::_Lrotate(_Nodeptr node)
{
    fn_8289E038(this, node);
}

template <> __forceinline void Tree::_Rrotate(_Nodeptr node)
{
    fn_8289DE40(this, node);
}

template Tree::iterator Tree::erase(Tree::const_iterator);
