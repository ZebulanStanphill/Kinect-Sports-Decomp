// std::_Tree<Traits>::erase(const_iterator, const_iterator) from Visual C++
// 2010's <xtree>, for the std::set of Element_8258E838 (a 44-byte placeholder
// value that starts with a string) whose erase(const_iterator) is
// func_8258E838.cpp: clears the whole tree when the range covers it, and
// otherwise erases the range node by node.
//
// The first level of clear()'s _Erase is inline and its recursion stays a call
// to fn_8258ED40; the iterator increment stays a call to the folded
// fn_8258E7C0.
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

struct Element_8258E838 {
    unsigned char data[44];

    ~Element_8258E838()
    {
        fn_82230300(this, 1, 0);
    }
};

bool operator<(const Element_8258E838 &a, const Element_8258E838 &b);

typedef std::set<Element_8258E838> Set;
typedef Set::_Mybase Tree;
typedef std::_Tree_unchecked_const_iterator<Tree::_Mybase> Unchecked;

extern "C" {
void fn_8265CA20(void *ptr);
void fn_8258ED40(Tree *self, Tree::_Nodeptr node);
__declspec(noalias) void fn_8258E7C0(Unchecked *it);
}

template <> __forceinline Unchecked &Unchecked::operator++()
{
    fn_8258E7C0(this);
    return *this;
}

template <> __forceinline void std::allocator<Tree::_Node>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> __forceinline void Tree::_Erase(_Nodeptr root)
{
    for (_Nodeptr node = root; !node->_Isnil; root = node) {
        fn_8258ED40(this, node->_Right);
        node = node->_Left;
        this->_Alnod.destroy(root);
        this->_Alnod.deallocate(root, 1);
    }
}

template <> Tree::iterator Tree::erase(const_iterator);

template Tree::iterator Tree::erase(const_iterator, const_iterator);
