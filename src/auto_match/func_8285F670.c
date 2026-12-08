#include <string.h>

typedef struct Node_8285F670 Node_8285F670;

struct Node_8285F670 {
    unsigned int flags;
    char pad04[0x18];

    union {
        unsigned short children[8];

        struct {
            unsigned int *items;
            unsigned short count;
        } references;
    } data;
};

typedef struct Traversal_8285F670 {
    Node_8285F670 *nodes;
    void *types;
    unsigned int dimensions;
    float scale;
    unsigned int mode;
    char bounds[0x10];
    char transform[0x18];
    unsigned char *visited;
    char pad40[4];
    char *scratchBase;
    char pad48[4];
    unsigned int test;
    unsigned int top;
    int depth;
    char pad58[4];
    unsigned int stride;
} Traversal_8285F670;

typedef struct Stack_8285F670 {
    Node_8285F670 *nodes[64];
    int top;
} Stack_8285F670;

extern Traversal_8285F670 lbl_832115D0;
extern Stack_8285F670 lbl_831574A8;
extern void fn_828114A8(unsigned char *bits, unsigned int index);
extern unsigned int *fn_82859DF0(Node_8285F670 *node, void *types);
extern void fn_82859EF0(Node_8285F670 *node, unsigned int dimensions, float scale, void *bounds);
extern void fn_82859FD8(Node_8285F670 *node, unsigned int dimensions, float scale, void *transform);
extern int fn_8285F548(char *start, char *stop, unsigned int limit);

void fn_8285F670(Node_8285F670 *root)
{
    Traversal_8285F670 *state;
    Stack_8285F670 *stack;
    unsigned int top;
    unsigned int stride;
    int depth;

    lbl_831574A8.nodes[0] = root;
    stack = &lbl_831574A8;
    state = &lbl_832115D0;
    stack->top = 0;
    stride = state->stride;
    depth = state->depth;
    top = state->top;
    do {
        Node_8285F670 *node = stack->nodes[stack->top--];
        if (node != 0) {
            state->depth = depth + 1;
            state->top = stride + top;
            memcpy((void *)state->top, (const void *)top, stride);
            if (state->test != 0) {
                unsigned int *result = fn_82859DF0(node, state->types);
                switch (state->mode) {
                case 1:
                    fn_82859FD8(node, state->dimensions, state->scale, state->transform);
                    break;
                case 0:
                    fn_82859EF0(node, state->dimensions, state->scale, state->bounds);
                    break;
                }
                if (fn_8285F548((char *)state->top + 1, state->scratchBase + state->top + 1, *result + 1))
                    goto pop;
            }
            switch (node->flags & 0x40000000) {
            case 0: {
                int i;
                Node_8285F670 *nodes = state->nodes;
                for (i = 0; i < 8; ++i) {
                    if (node->data.children[i] != 0)
                        stack->nodes[++stack->top] = &nodes[node->data.children[i]];
                }
                break;
            }
            case 0x40000000: {
                int i;
                for (i = 0; i < node->data.references.count; ++i)
                    fn_828114A8(state->visited, node->data.references.items[i]);
            }
            }
        pop:
            stride = state->stride;
            depth = --state->depth;
            top = state->top -= stride;
        }
    } while (stack->top + 1 > 0);
}
