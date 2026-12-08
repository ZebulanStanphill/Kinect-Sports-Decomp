#include <set>
#include "game/Element_828A61C8.h"

typedef std::set<Element_828A61C8> Set_828A7C40;
typedef Set_828A7C40::_Mybase Tree_828A7C40;

template <> Tree_828A7C40::iterator Tree_828A7C40::erase(const_iterator, const_iterator);

struct Value_828A7C40 {
    union {
        char buffer[16];
        char *heap;
    } string;

    unsigned int length;
    unsigned int capacity;
    int padding;
    Set_828A7C40 tree;
};

struct Node_828A7C40 {
    Node_828A7C40 *left;
    Node_828A7C40 *parent;
    Node_828A7C40 *right;
    Value_828A7C40 value;
    char color;
    char nil;
};

extern "C" void fn_8265CA20(void *allocation);

extern "C" void fn_828A7C40(void *allocator, Node_828A7C40 *root)
{
    for (Node_828A7C40 *node = root; !node->nil; root = node) {
        fn_828A7C40(allocator, node->right);
        node = node->left;
        Value_828A7C40 *value = &root->value;
        value->tree.erase(value->tree.begin(), value->tree.end());
        fn_8265CA20(value->tree._Myhead);
        if (value->capacity >= 16) {
            fn_8265CA20(value->string.heap);
        }
        value->capacity = 15;
        value->length = 0;
        value->string.buffer[0] = 0;
        fn_8265CA20(root);
    }
}
