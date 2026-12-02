namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *);
}

#define _Xlength_error fn_82F622A8
#include <set>
#undef _Xlength_error

extern "C" {
void fn_8265CA20(void *);
void fn_828B22F0(void *);

struct Iterator {
    int *node;

    Iterator(int *p) : node(p)
    {
    }
};

Iterator helper_TreeErase_8288E4B0(void *, Iterator, Iterator);
}

struct Element_828CA708 {
    int pad[3];

    struct Nested {
        int comp;

        struct NodeHeader {
            int *left;
        };

        NodeHeader *head;
        char fields[8];
        void *storage;

        ~Nested()
        {
            fn_828B22F0(&storage);
            fn_8265CA20(storage);
            Iterator last((int *)head);
            Iterator first(head->left);
            helper_TreeErase_8288E4B0(this, first, last);
            fn_8265CA20(head);
        }
    } nested;

    char tail[28];
};

typedef std::set<Element_828CA708> Set;
typedef Set::_Mybase Tree;
typedef Tree::_Node Node;

extern "C" void fn_828C8F18(Tree *, Node *);
extern "C" void fn_828C8DC8(Tree *, Node *);

template <> __forceinline unsigned int std::allocator<Element_828CA708>::max_size() const
{
    return 0x4924924;
}

template <> __forceinline void std::allocator<Node>::deallocate(pointer node, size_type)
{
    fn_8265CA20(node);
}

template <> __forceinline void Tree::_Lrotate(_Nodeptr node)
{
    fn_828C8F18(this, node);
}

template <> __forceinline void Tree::_Rrotate(_Nodeptr node)
{
    fn_828C8DC8(this, node);
}

template Tree::iterator Tree::_Insert(bool, _Nodeptr, _Nodeptr);
