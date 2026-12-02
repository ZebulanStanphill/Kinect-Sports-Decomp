namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
extern "C" __declspec(noreturn) void fn_82F622E0(const char *message);
} // namespace std

#define _Xlength_error fn_82F622A8
#define _Xout_of_range fn_82F622E0
#include <map>
#include <string>
#undef _Xlength_error
#undef _Xout_of_range

extern "C" void fn_8265CA20(void *ptr);
extern "C" void fn_822315A0(void *ptr);

struct Value_82894738 {
    std::string s;
    int f1c[6];
    void *ptr;
    int f38;

    ~Value_82894738()
    {
        if (ptr) {
            fn_822315A0(ptr);
        }
    }
};

typedef std::map<int, Value_82894738> Map_82894738;
typedef Map_82894738::_Mybase Tree_82894738;
typedef std::_Tree_unchecked_const_iterator<Tree_82894738::_Mybase> Unchecked_82894738;

extern "C" {
void fn_8288B980(Tree_82894738 *self, Tree_82894738::_Nodeptr node);
void fn_8288B9F8(Tree_82894738 *self, Tree_82894738::_Nodeptr node);
__declspec(noalias) void fn_8288BD68(Unchecked_82894738 *it);
}

template <> __forceinline Unchecked_82894738 &Unchecked_82894738::operator++()
{
    fn_8288BD68(this);
    return *this;
}

template <> __forceinline void std::allocator<Tree_82894738::_Node>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> __forceinline void std::allocator<char>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> __forceinline void Tree_82894738::_Lrotate(_Nodeptr node)
{
    fn_8288B980(this, node);
}

template <> __forceinline void Tree_82894738::_Rrotate(_Nodeptr node)
{
    fn_8288B9F8(this, node);
}

template Tree_82894738::iterator Tree_82894738::erase(Tree_82894738::const_iterator);
