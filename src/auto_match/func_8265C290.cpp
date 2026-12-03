// This unit was built with C++ exceptions enabled: allocation failure throws std::bad_alloc.
#define _HAS_EXCEPTIONS 1
#include <exception>

// std::map/std::set tree node with a 0x20-byte value.
struct Node_8265C290 {
    Node_8265C290 *left;
    Node_8265C290 *parent;
    Node_8265C290 *right;
    int value[8];
    char color;
    char isnil;
};

struct Tree_8265C290 {
    int alloc;
    Node_8265C290 *head;
    unsigned int size;
};

extern "C" void *fn_8265C9E0(unsigned int size);

// Tree constructor: allocates the head node, linked to itself and marked black and nil.
extern "C" Tree_8265C290 *fn_8265C290(Tree_8265C290 *self)
{
    Node_8265C290 *head;

    self->size = 0;
    head = (Node_8265C290 *)fn_8265C9E0(sizeof(Node_8265C290));
    if (head != 0) {
        self->head = head;
        self->head->left = self->head;
        self->head->parent = self->head;
        self->head->right = self->head;
        self->head->color = 1;
        self->head->isnil = 1;
        return self;
    }
    throw std::bad_alloc(0);
}
