// VC10 tree range erase for a 12-byte value. The first level of the full-tree
// walk is inlined, and the partial range calls the single-element erase.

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

extern "C" void fn_828B55B0(void *self);

struct Element_825ACF50 {
    unsigned char data[12];

    ~Element_825ACF50()
    {
        fn_828B55B0(data);
    }
};

bool operator<(const Element_825ACF50 &a, const Element_825ACF50 &b);

typedef std::set<Element_825ACF50> Set;
typedef Set::_Mybase Tree;
typedef std::_Tree_unchecked_const_iterator<Tree::_Mybase> Unchecked;

extern "C" {
void fn_8265CA20(void *ptr);
void fn_825AD990(Tree *self, Tree::_Nodeptr node);
__declspec(noalias) void fn_82248B90(Unchecked *it);
}

template <> __forceinline Unchecked &Unchecked::operator++()
{
    fn_82248B90(this);
    return *this;
}

template <> __forceinline void std::allocator<Tree::_Node>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> __forceinline void Tree::_Erase(_Nodeptr root)
{
    for (_Nodeptr node = root; !node->_Isnil; root = node) {
        fn_825AD990(this, node->_Right);
        node = node->_Left;
        this->_Alnod.destroy(root);
        this->_Alnod.deallocate(root, 1);
    }
}

template <> Tree::iterator Tree::erase(const_iterator);

template Tree::iterator Tree::erase(const_iterator, const_iterator);
