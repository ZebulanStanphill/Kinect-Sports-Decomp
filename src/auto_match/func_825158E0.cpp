// std::_Tree<Traits>::erase(const_iterator, const_iterator) from Visual C++
// 2010's <xtree>, for the std::set of Element_82515A40 (a 60-byte placeholder
// value with a string at offset 8) whose erase(const_iterator) is
// func_82515A40.cpp: clears the whole tree when the range covers it, and
// otherwise erases the range node by node.
//
// The first level of clear()'s _Erase is inline and its recursion stays a call
// to fn_82515E00; the iterator increment stays a call to the folded
// fn_822509A0.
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

extern "C" void fn_82230300(void *self, int a, int b);

struct Element_82515A40 {
    unsigned char data[60];

    ~Element_82515A40()
    {
        fn_82230300(data + 8, 1, 0);
    }
};

bool operator<(const Element_82515A40 &a, const Element_82515A40 &b);

typedef std::set<Element_82515A40> Set;
typedef Set::_Mybase Tree;
typedef std::_Tree_unchecked_const_iterator<Tree::_Mybase> Unchecked;

extern "C" {
void fn_8265CA20(void *ptr);
void fn_82515E00(Tree *self, Tree::_Nodeptr node);
__declspec(noalias) void fn_822509A0(Unchecked *it);
}

template <> __forceinline Unchecked &Unchecked::operator++()
{
    fn_822509A0(this);
    return *this;
}

template <> __forceinline void std::allocator<Tree::_Node>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> __forceinline void Tree::_Erase(_Nodeptr root)
{
    for (_Nodeptr node = root; !node->_Isnil; root = node) {
        fn_82515E00(this, node->_Right);
        node = node->_Left;
        this->_Alnod.destroy(root);
        this->_Alnod.deallocate(root, 1);
    }
}

template <> Tree::iterator Tree::erase(const_iterator);

template Tree::iterator Tree::erase(const_iterator, const_iterator);
