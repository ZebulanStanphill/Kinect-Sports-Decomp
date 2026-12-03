// VC10 tree range erase for a 92-byte value. Clearing the full tree destroys
// the members of the subobject at value offset 12 before freeing each node.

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

extern "C" void fn_82359C18(void *self);
extern "C" void fn_82230300(void *self, int a, int b);

struct Element_82518A78 {
    unsigned char data[92];

    ~Element_82518A78()
    {
        unsigned char *sub = data + 12;
        fn_82359C18(sub + 0x38);
        fn_82230300(sub, 1, 0);
    }
};

bool operator<(const Element_82518A78 &a, const Element_82518A78 &b);

typedef std::set<Element_82518A78> Set;
typedef Set::_Mybase Tree;
typedef std::_Tree_unchecked_const_iterator<Tree::_Mybase> Unchecked;

extern "C" {
void fn_8265CA20(void *ptr);
void fn_82518E40(Tree *self, Tree::_Nodeptr node);
__declspec(noalias) void fn_825159C8(Unchecked *it);
}

template <> __forceinline Unchecked &Unchecked::operator++()
{
    fn_825159C8(this);
    return *this;
}

template <> __forceinline void std::allocator<Tree::_Node>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> __forceinline void Tree::_Erase(_Nodeptr root)
{
    for (_Nodeptr node = root; !node->_Isnil; root = node) {
        fn_82518E40(this, node->_Right);
        node = node->_Left;
        this->_Alnod.destroy(root);
        this->_Alnod.deallocate(root, 1);
    }
}

template <> Tree::iterator Tree::erase(const_iterator);

template Tree::iterator Tree::erase(const_iterator, const_iterator);
