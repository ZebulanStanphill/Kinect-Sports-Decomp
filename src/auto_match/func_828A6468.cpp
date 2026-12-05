#include <new>

struct Optional_828A6468 {
    bool engaged;
    int storage;

    Optional_828A6468(const Optional_828A6468 &other) : engaged(false)
    {
        if (other.engaged) {
            new (&storage) int(other.storage);
            engaged = true;
        }
    }
};

struct Value_828A6468 {
    int key;
    Optional_828A6468 opt;
    int extra;
};

struct Node_828A6468 {
    char pad0[0xc];
    Value_828A6468 value; // 0xc
};

extern "C" Node_828A6468 *fn_828A1D70(void *tree);

// Buys a tree node and copy-constructs its value in place.
extern "C" Node_828A6468 *fn_828A6468(void *tree, const Value_828A6468 *src)
{
    Node_828A6468 *node = fn_828A1D70(tree);
    new (&node->value) Value_828A6468(*src);
    return node;
}
