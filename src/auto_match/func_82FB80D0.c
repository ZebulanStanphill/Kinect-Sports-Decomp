typedef struct Node_82FB80D0 Node_82FB80D0;

typedef struct Vtable_82FB80D0 {
    void *slot0;
    unsigned char (*IsLeaf)(Node_82FB80D0 *self);
} Vtable_82FB80D0;

struct Node_82FB80D0 {
    Vtable_82FB80D0 *vtable; /* 0x00 */
    int reserved;            /* 0x04 */
    unsigned int key;        /* 0x08 */
    int reserved0c;          /* 0x0c */
    Node_82FB80D0 **begin;   /* 0x10 */
    Node_82FB80D0 **end;     /* 0x14 */
};

typedef struct Stack_82FB80D0 {
    void *begin; /* 0x00 */
    char *end;   /* 0x04 */
} Stack_82FB80D0;

extern Node_82FB80D0 **fn_830080D8(Stack_82FB80D0 *stack);

int fn_82FB80D0(void *self, Node_82FB80D0 *node, unsigned int key, Stack_82FB80D0 *stack,
                unsigned char *found)
{
    Node_82FB80D0 **slot;
    int status;
    status = 2;
    slot = fn_830080D8(stack);
    if (slot != 0) {
        *slot = node;
        if (node->key == key) {
            *found = 1;
        } else if (!node->vtable->IsLeaf(node)) {
            Node_82FB80D0 **child = node->begin;
            while (!*found && child != node->end) {
                int result = fn_82FB80D0(self, *child, key, stack, found);
                if (result != 1) {
                    return result;
                }
                child++;
            }
        }
        if (!*found) {
            stack->end -= 4;
        }
        status = 1;
    }
    return status;
}
