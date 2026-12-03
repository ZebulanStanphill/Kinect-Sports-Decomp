// VC10 tree range erase. The full-range path releases the control block held
// by each value. The remaining range advances the iterator in line and calls
// the single-element erase.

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

extern "C" void fn_822315A0(void *);

struct Element_822B4FF0 {
    void *object;
    void *aux;
    void *control;

    ~Element_822B4FF0()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

bool operator<(const Element_822B4FF0 &a, const Element_822B4FF0 &b);

typedef std::set<Element_822B4FF0> Set;
typedef Set::_Mybase Tree;
typedef std::_Tree_unchecked_const_iterator<Tree::_Mybase> Unchecked;

extern "C" {
void fn_8265CA20(void *ptr);
void fn_823B9360(Tree *self, Tree::_Nodeptr node);
}

template <> __forceinline void std::allocator<Tree::_Node>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> __forceinline void Tree::_Erase(_Nodeptr root)
{
    for (_Nodeptr node = root; !node->_Isnil; root = node) {
        fn_823B9360(this, node->_Right);
        node = node->_Left;
        this->_Alnod.destroy(root);
        this->_Alnod.deallocate(root, 1);
    }
}

template <> Tree::iterator Tree::erase(const_iterator);

template Tree::iterator Tree::erase(const_iterator, const_iterator);
