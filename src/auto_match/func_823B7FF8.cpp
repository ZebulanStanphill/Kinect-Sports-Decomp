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

struct __declspec(align(4)) Element_823B7FF8 {
    unsigned char data[0x28];
};

inline bool operator<(const Element_823B7FF8 &a, const Element_823B7FF8 &b)
{
    return a.data[0] < b.data[0];
}

typedef std::set<Element_823B7FF8> Set;
typedef Set::_Mybase Tree;
typedef std::_Tree_unchecked_const_iterator<Tree::_Mybase> Unchecked;

extern "C" {
void fn_828696A0(Tree *self, Tree::_Nodeptr node);
void fn_822507E0(Tree *self, Tree::_Nodeptr node);
__declspec(noalias) void fn_82250928(Unchecked *it);
void fn_8265CA20(void *ptr);
void fn_823B9060(void *self);
}

template <> __forceinline Unchecked &Unchecked::operator++()
{
    fn_82250928(this);
    return *this;
}

template <> __forceinline void std::allocator<Tree::_Node>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> __forceinline void Tree::_Lrotate(_Nodeptr node)
{
    fn_828696A0(this, node);
}

template <> __forceinline void Tree::_Rrotate(_Nodeptr node)
{
    fn_822507E0(this, node);
}

template <> __forceinline void std::_Dest_val(std::allocator<Element_823B7FF8> &, Element_823B7FF8 *p)
{
    void **head = (void **)(p->data + 0xc);
    fn_823B9060(head);
    fn_8265CA20(*head);
    *head = 0;
}

template Tree::iterator Tree::erase(Tree::const_iterator);
