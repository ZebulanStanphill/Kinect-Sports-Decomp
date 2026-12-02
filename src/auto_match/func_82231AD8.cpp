// Range erase for an std::set with an 8-byte element.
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

struct Element_82231AD8 {
    int data[2];
};

typedef std::set<Element_82231AD8> Set;
typedef Set::_Mybase Tree;
typedef std::_Tree_unchecked_const_iterator<Tree::_Mybase> Unchecked;

struct IterPod_82231AD8 {
    Tree::_Nodeptr node;
};

extern "C" {
void fn_822316A8(Tree *self);
void fn_82231718(IterPod_82231AD8 *out, Tree *self, Tree::_Nodeptr where);
__declspec(noalias) void fn_82381BC0(Unchecked *it);
}

template <> __forceinline Unchecked &Unchecked::operator++()
{
    fn_82381BC0(this);
    return *this;
}

template <> __forceinline void Tree::clear()
{
    fn_822316A8(this);
}

template <> __forceinline Tree::iterator Tree::erase(const_iterator where)
{
    IterPod_82231AD8 r;
    fn_82231718(&r, this, where._Ptr);
    return *(iterator *)&r;
}

template Tree::iterator Tree::erase(Tree::const_iterator, Tree::const_iterator);
