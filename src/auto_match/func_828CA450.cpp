namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
}

#define _Xlength_error fn_82F622A8
#include <set>
#undef _Xlength_error

struct __declspec(align(8)) Element_828CA708 {
    unsigned key;
    int data[13];
};

extern "C" void fn_828C9D58(std::allocator<Element_828CA708> *allocator, Element_828CA708 *value);

template <> __forceinline void std::allocator<Element_828CA708>::destroy(pointer ptr)
{
    fn_828C9D58(this, ptr);
}

inline bool operator<(const Element_828CA708 &a, const Element_828CA708 &b)
{
    return a.key < b.key;
}

typedef std::set<Element_828CA708> Set;
typedef Set::_Mybase Tree;
typedef Tree::_Node Node;
typedef std::_Tree_unchecked_const_iterator<Tree::_Mybase> Unchecked;

extern "C" {
void fn_8265CA20(void *ptr);
__declspec(noalias) void fn_828C8D20(Unchecked *it);
}

template <> __forceinline void std::allocator<Node>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> __forceinline Unchecked &Unchecked::operator--()
{
    fn_828C8D20(this);
    return *this;
}

template <> Tree::iterator Tree::_Insert(bool, _Nodeptr, _Nodeptr);

template Tree::_Pairib Tree::_Linsert(_Nodeptr, bool);
