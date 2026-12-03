// std::_Tree<Traits>::erase(const_iterator, const_iterator) for Element_8224FFC8.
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

struct Element_8224FFC8 {
    int data[21];
};

inline bool operator<(const Element_8224FFC8 &a, const Element_8224FFC8 &b)
{
    return a.data[0] < b.data[0];
}

typedef std::set<Element_8224FFC8> Set;
typedef Set::_Mybase Tree;
typedef std::_Tree_unchecked_const_iterator<Tree::_Mybase> Unchecked;

extern "C" {
void fn_82250768(Tree *self, Tree::_Nodeptr node);
__declspec(noalias) void fn_82250928(Unchecked *it);
}

template <> __forceinline Unchecked &Unchecked::operator++()
{
    fn_82250928(this);
    return *this;
}

template <> __forceinline void Tree::_Erase(_Nodeptr root)
{
    fn_82250768(this, root);
}

template <> Tree::iterator Tree::erase(const_iterator);

template Tree::iterator Tree::erase(const_iterator, const_iterator);
