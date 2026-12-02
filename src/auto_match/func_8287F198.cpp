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

struct __declspec(align(4)) Element_8287F198 {
    unsigned char data[0xf4];
};

inline bool operator<(const Element_8287F198 &a, const Element_8287F198 &b)
{
    return a.data[0] < b.data[0];
}

typedef std::set<Element_8287F198> Set;
typedef Set::_Mybase Tree;
typedef std::_Tree_unchecked_const_iterator<Tree::_Mybase> Unchecked;

extern "C" {
void fn_8287CE60(Tree *self, Tree::_Nodeptr node);
void fn_8287CB58(Tree *self, Tree::_Nodeptr node);
__declspec(noalias) void helper_8287CA18(Unchecked *it);
void fn_8265CA20(void *ptr);
void fn_8287D8B8(void *self);
}

template <> __forceinline Unchecked &Unchecked::operator++()
{
    helper_8287CA18(this);
    return *this;
}

template <> __forceinline void std::allocator<Tree::_Node>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> __forceinline void Tree::_Lrotate(_Nodeptr node)
{
    fn_8287CE60(this, node);
}

template <> __forceinline void Tree::_Rrotate(_Nodeptr node)
{
    fn_8287CB58(this, node);
}

template <> __forceinline void std::_Dest_val(std::allocator<Element_8287F198> &, Element_8287F198 *p)
{
    unsigned char *data = p->data + 0xc;
    void **lastVector = (void **)(data + 0xcc);
    if (lastVector[0]) {
        fn_8265CA20(lastVector[0]);
    }
    lastVector[0] = 0;
    lastVector[1] = 0;
    lastVector[2] = 0;
    fn_8287D8B8(data + 0x28);
    void **firstVector = (void **)(data + 0x10);
    if (firstVector[0]) {
        fn_8265CA20(firstVector[0]);
    }
    firstVector[0] = 0;
    firstVector[1] = 0;
    firstVector[2] = 0;
}

template Tree::iterator Tree::erase(Tree::const_iterator);
