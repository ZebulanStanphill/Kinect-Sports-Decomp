typedef struct Node_82EEB4D8 {
    int f0;
    int f4;
    int f8;
    struct Node_82EEB4D8 *next;
} Node_82EEB4D8;

typedef struct Owner_82EEB4D8 {
    Node_82EEB4D8 *lists[3];
    int rest[10];
} Owner_82EEB4D8;

extern void fn_82EEB368(Owner_82EEB4D8 *owner, Node_82EEB4D8 *node);
extern void *memset(void *dst, int c, unsigned int n);

void fn_82EEB4D8(Owner_82EEB4D8 *owner)
{
    int i;
    Node_82EEB4D8 *node;
    Node_82EEB4D8 *next;

    for (i = 0; i < 3; i++) {
        node = owner->lists[i];
        while (node != 0) {
            next = node->next;
            fn_82EEB368(owner, node);
            node = next;
        }
    }
    memset(owner, 0, 0x34);
}
