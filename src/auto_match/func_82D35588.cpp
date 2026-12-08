#include "havok/hkArrayUtil.h"

typedef struct Node_82D35588 {
    unsigned short bounds[6]; /* 0x00 */
    unsigned short left;      /* 0x0c */
    unsigned short right;     /* 0x0e */
    unsigned short flags;     /* 0x10 */
    unsigned short next;      /* 0x12 */
} Node_82D35588;

typedef struct Tree_82D35588 {
    char pad0[0x1c];
    Node_82D35588 *nodes; /* 0x1c */
} Tree_82D35588;

struct Allocator_82D35588 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void bufFree(void *p, int numElem, int sizeElem);
};

typedef struct Router_82D35588 {
    char pad[0x10];
    Allocator_82D35588 *heap; /* 0x10 */
} Router_82D35588;

typedef struct NodeStack_82D35588 {
    const Node_82D35588 **data;        /* 0x00 */
    int size;                          /* 0x04 */
    int capacityAndFlags;              /* 0x08 */
    const Node_82D35588 *storage[128]; /* 0x0c */
} NodeStack_82D35588;

extern "C" Router_82D35588 *fn_82CE5410(void);

static __forceinline const Node_82D35588 *GetNode(Tree_82D35588 *tree, unsigned short index)
{
    return &tree->nodes[index];
}

static __forceinline void Push(NodeStack_82D35588 *stack, const Node_82D35588 *node)
{
    Router_82D35588 *router = fn_82CE5410();

    if (stack->size == (stack->capacityAndFlags & 0x3fffffff)) {
        hkArrayUtil::_reserveMore(*reinterpret_cast<hkMemoryAllocator *>(router->heap), stack,
                                  sizeof(*stack->data));
    }
    stack->data[stack->size] = node;
    stack->size++;
}

extern "C" void fn_82D35588(Tree_82D35588 *tree, const Node_82D35588 *node)
{
    if (node != 0) {
        NodeStack_82D35588 stack;

        stack.data = stack.storage;
        stack.size = 0;
        stack.capacityAndFlags = 128 | 0x80000000;
        for (;;) {
            if (node->flags & 0x8000) {
                if (stack.size == 0) {
                    break;
                }
                node = stack.data[stack.size - 1];
                stack.size--;
            } else {
                const Node_82D35588 *left = GetNode(tree, node->left);
                const Node_82D35588 *right = GetNode(tree, node->right);

                node = left;
                Push(&stack, node->next != 0x7fff ? GetNode(tree, node->next) : 0);
            }
        }
        {
            Allocator_82D35588 *heap = fn_82CE5410()->heap;

            stack.size = 0;
            if ((stack.capacityAndFlags & (int)0x80000000) == 0) {
                heap->bufFree(stack.data, stack.capacityAndFlags & 0x3fffffff, sizeof(*stack.data));
            }
        }
    }
}
