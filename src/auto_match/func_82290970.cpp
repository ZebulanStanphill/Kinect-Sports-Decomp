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

struct Element_82290970 {
    unsigned char data[0x20];
};

inline bool operator<(const Element_82290970 &a, const Element_82290970 &b)
{
    return a.data[0] < b.data[0];
}

typedef std::set<Element_82290970> Set_82290970;
typedef Set_82290970::_Mybase Tree_82290970;

extern "C" {
void fn_8265CA20(void *ptr);
void fn_8251ED98(Tree_82290970 *self, Tree_82290970::_Nodeptr node);
void fn_8251EE00(Tree_82290970 *self, Tree_82290970::_Nodeptr node);
void fn_82230300(void *p, int built, int newsize);
}

template <> __forceinline void std::allocator<Tree_82290970::_Node>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> __forceinline void Tree_82290970::_Lrotate(_Nodeptr node)
{
    fn_8251ED98(this, node);
}

template <> __forceinline void Tree_82290970::_Rrotate(_Nodeptr node)
{
    fn_8251EE00(this, node);
}

template <> __forceinline void std::_Dest_val(std::allocator<Element_82290970> &al, Element_82290970 *p)
{
    fn_82230300(p, 1, 0);
}

template Tree_82290970::iterator Tree_82290970::erase(Tree_82290970::const_iterator);
