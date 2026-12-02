namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
extern "C" __declspec(noreturn) void fn_82F622E0(const char *message);
} // namespace std

#define _Xlength_error fn_82F622A8
#define _Xout_of_range fn_82F622E0
#include <set>
#include <string>
#undef _Xlength_error
#undef _Xout_of_range

extern "C" void fn_8265CA20(void *ptr);
extern "C" void fn_822315A0(void *ptr);

struct Element_828A5BF8 {
    std::string s;
    int f1c;
    void *ptr;

    ~Element_828A5BF8()
    {
        if (ptr) {
            fn_822315A0(ptr);
        }
    }
};

inline bool operator<(const Element_828A5BF8 &a, const Element_828A5BF8 &b)
{
    return a.f1c < b.f1c;
}

typedef std::set<Element_828A5BF8> Set_828A5BF8;
typedef Set_828A5BF8::_Mybase Tree_828A5BF8;
typedef std::_Tree_unchecked_const_iterator<Tree_828A5BF8::_Mybase> Unchecked_828A5BF8;

extern "C" {
void fn_828A1F08(Tree_828A5BF8 *self, Tree_828A5BF8::_Nodeptr node);
void fn_828A18E0(Tree_828A5BF8 *self, Tree_828A5BF8::_Nodeptr node);
__declspec(noalias) void fn_828A1958(Unchecked_828A5BF8 *it);
}

template <> __forceinline Unchecked_828A5BF8 &Unchecked_828A5BF8::operator++()
{
    fn_828A1958(this);
    return *this;
}

template <> __forceinline void std::allocator<Tree_828A5BF8::_Node>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> __forceinline void std::allocator<char>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> __forceinline void Tree_828A5BF8::_Lrotate(_Nodeptr node)
{
    fn_828A1F08(this, node);
}

template <> __forceinline void Tree_828A5BF8::_Rrotate(_Nodeptr node)
{
    fn_828A18E0(this, node);
}

template Tree_828A5BF8::iterator Tree_828A5BF8::erase(Tree_828A5BF8::const_iterator);
