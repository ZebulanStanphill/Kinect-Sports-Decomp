namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
}

#define _Xlength_error fn_82F622A8
#include <memory>
#include <set>
#include <string>
#undef _Xlength_error

struct Element_82893620 {
    struct Object;
    int unk0;

    struct Unk4 {
        std::string unk0;
        int unk1C[5];
        std::tr1::shared_ptr<Object> unk30;
        int unk38;
    } unk4;
};

extern "C" void fn_828935C0(std::allocator<Element_82893620> *allocator, Element_82893620 *value);

template <> __forceinline void std::allocator<Element_82893620>::destroy(pointer ptr)
{
    fn_828935C0(this, ptr);
}

inline bool operator<(const Element_82893620 &a, const Element_82893620 &b)
{
    return static_cast<unsigned int>(a.unk0) < static_cast<unsigned int>(b.unk0);
}

typedef std::set<Element_82893620> Set;
typedef Set::_Mybase Tree;
typedef Tree::_Node Node;
typedef std::_Tree_unchecked_const_iterator<Tree::_Mybase> Unchecked;

extern "C" {
void fn_8265CA20(void *ptr);
__declspec(noalias) void fn_8288BAE8(Unchecked *it);
}

template <> __forceinline void std::allocator<Node>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> __forceinline Unchecked &Unchecked::operator--()
{
    fn_8288BAE8(this);
    return *this;
}

template <> Tree::iterator Tree::_Insert(bool, _Nodeptr, _Nodeptr);

template Tree::_Pairib Tree::_Linsert(_Nodeptr, bool);
