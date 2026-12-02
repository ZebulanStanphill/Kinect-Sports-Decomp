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

struct __declspec(align(4)) Element_82888E40 {
    unsigned char data[0x54];
};

inline bool operator<(const Element_82888E40 &a, const Element_82888E40 &b)
{
    return a.data[0] < b.data[0];
}

typedef std::set<Element_82888E40> Set;
typedef Set::_Mybase Tree;
typedef std::_Tree_unchecked_const_iterator<Tree::_Mybase> Unchecked;

extern "C" {
void fn_828888D0(Tree *self, Tree::_Nodeptr node);
void fn_82888858(Tree *self, Tree::_Nodeptr node);
__declspec(noalias) void fn_82888720(Unchecked *it);
void fn_8265CA20(void *ptr);
}

template <> __forceinline Unchecked &Unchecked::operator++()
{
    fn_82888720(this);
    return *this;
}

template <> __forceinline void std::allocator<Tree::_Node>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> __forceinline void Tree::_Lrotate(_Nodeptr node)
{
    fn_828888D0(this, node);
}

template <> __forceinline void Tree::_Rrotate(_Nodeptr node)
{
    fn_82888858(this, node);
}

template <> __forceinline void std::_Dest_val(std::allocator<Element_82888E40> &, Element_82888E40 *p)
{
    void **begin = (void **)(p->data + 0x28);
    if (begin[0]) {
        fn_8265CA20(begin[0]);
    }
    begin[0] = 0;
    begin[1] = 0;
    begin[2] = 0;
}

template Tree::iterator Tree::erase(Tree::const_iterator);
