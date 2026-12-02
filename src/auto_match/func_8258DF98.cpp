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

struct Element_8258DF98 {
    unsigned char data[0x24];
};

inline bool operator<(const Element_8258DF98 &a, const Element_8258DF98 &b)
{
    return a.data[0] < b.data[0];
}

typedef std::set<Element_8258DF98> Set_8258DF98;
typedef Set_8258DF98::_Mybase Tree_8258DF98;

extern "C" {
void fn_8265CA20(void *ptr);
void fn_822CA028(Tree_8258DF98 *self, Tree_8258DF98::_Nodeptr node);
void fn_822CA090(Tree_8258DF98 *self, Tree_8258DF98::_Nodeptr node);
void fn_82230300(void *p, int built, int newsize);
}

template <> __forceinline void std::allocator<Tree_8258DF98::_Node>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> __forceinline void Tree_8258DF98::_Lrotate(_Nodeptr node)
{
    fn_822CA028(this, node);
}

template <> __forceinline void Tree_8258DF98::_Rrotate(_Nodeptr node)
{
    fn_822CA090(this, node);
}

template <> __forceinline void std::_Dest_val(std::allocator<Element_8258DF98> &al, Element_8258DF98 *p)
{
    fn_82230300(p, 1, 0);
}

template Tree_8258DF98::iterator Tree_8258DF98::erase(Tree_8258DF98::const_iterator);
