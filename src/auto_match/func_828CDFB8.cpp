namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
}

#define _Xlength_error fn_82F622A8
#include <memory>
#include <set>
#undef _Xlength_error

extern "C" void fn_822315A0(std::tr1::_Ref_count_base *rep);

struct Element_828CDD30 {
    struct Object;
    int unk0;
    std::tr1::shared_ptr<Object> unk4;
};

template <> __forceinline void std::tr1::_Ptr_base<Element_828CDD30::Object>::_Decref()
{
    if (_Rep != 0)
        fn_822315A0(_Rep);
}

inline bool operator<(const Element_828CDD30 &a, const Element_828CDD30 &b)
{
    return static_cast<unsigned int>(a.unk0) < static_cast<unsigned int>(b.unk0);
}

typedef std::set<Element_828CDD30> Set;
typedef Set::_Mybase Tree;
typedef Tree::_Node Node;
typedef std::_Tree_unchecked_const_iterator<Tree::_Mybase> Unchecked;

extern "C" {
void fn_8265CA20(void *ptr);
__declspec(noalias) void fn_828CCA70(Unchecked *it);
}

template <> __forceinline void std::allocator<Node>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> __forceinline Unchecked &Unchecked::operator--()
{
    fn_828CCA70(this);
    return *this;
}

template <> Tree::iterator Tree::_Insert(bool, _Nodeptr, _Nodeptr);

template Tree::_Pairib Tree::_Linsert(_Nodeptr, bool);
