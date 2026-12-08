typedef struct Node_82AF4E80 Node_82AF4E80;

typedef struct Operand_82AF4E80 {
    char pad0[0xc];
    Node_82AF4E80 *node; /* 0xc */
} Operand_82AF4E80;

struct Node_82AF4E80 {
    char pad0[0x8];
    unsigned int bits; /* 0x08: operand count at bit 19, size at bit 14 */
    char padC[0x20];
    Operand_82AF4E80 *operands[7]; /* 0x2c */
};

#define OPERAND_COUNT(node) (((node)->bits >> 19) & 7)
#define NODE_SIZE(node) (((node)->bits >> 14) & 7)

static int Less(unsigned int a, unsigned int b)
{
    if (a < b) {
        return 1;
    }
    return 0;
}

/* Returns the first operand of node that is operand or reads the same node. */
static __forceinline Operand_82AF4E80 *FindFirst(Node_82AF4E80 *node, Operand_82AF4E80 *operand)
{
    unsigned int i;
    Node_82AF4E80 *source = operand->node;
    Operand_82AF4E80 *candidate;

    for (i = 0; Less(i, OPERAND_COUNT(node)); i++) {
        candidate = node->operands[i];
        if (operand == candidate || candidate->node == source) {
            return candidate;
        }
    }
    return 0;
}

static __forceinline int Reads(Node_82AF4E80 *node, Node_82AF4E80 *source)
{
    unsigned int i;

    for (i = 0; Less(i, OPERAND_COUNT(node)); i++) {
        if (node->operands[i]->node == source) {
            return 1;
        }
    }
    return 0;
}

unsigned int fn_82AF4E80(void *context, Node_82AF4E80 *first, Node_82AF4E80 *firstDefault,
                         Node_82AF4E80 *second, Node_82AF4E80 *secondDefault)
{
    unsigned int total;
    unsigned int count;
    unsigned int i;
    Operand_82AF4E80 *operand;
    Node_82AF4E80 *source;

    total = 0;
    if (first != 0) {
        count = OPERAND_COUNT(first);
        for (i = 0; Less(i, count); i++) {
            operand = first->operands[i];
            if (FindFirst(first, operand) == operand) {
                total += NODE_SIZE(operand->node);
            }
        }
    } else {
        total = NODE_SIZE(firstDefault);
    }
    if (second != 0) {
        count = OPERAND_COUNT(second);
        for (i = 0; Less(i, count); i++) {
            operand = second->operands[i];
            source = operand->node;
            if (source != firstDefault && operand == FindFirst(second, operand) &&
                (first == 0 || !Reads(first, source))) {
                total += NODE_SIZE(source);
            }
        }
    } else if (secondDefault != 0) {
        total += NODE_SIZE(secondDefault);
    }
    return total;
}
