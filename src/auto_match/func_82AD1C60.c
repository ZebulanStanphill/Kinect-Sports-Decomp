/* Shader compiler pass: walks the chain of defining instructions behind a node, then hands the
   node's uses over to the instruction found at the end of the chain. */

typedef struct Compiler_82AD1C60 Compiler_82AD1C60;
typedef struct Node_82AD1C60 Node_82AD1C60;

typedef struct Edge_82AD1C60 {
    unsigned int flags;                /* 0x00 */
    struct Edge_82AD1C60 *nextInput;   /* 0x04 */
    struct Edge_82AD1C60 *nextOutput;  /* 0x08 */
    Node_82AD1C60 *owner;              /* 0x0c */
    Node_82AD1C60 *target;             /* 0x10 */
} Edge_82AD1C60;

typedef struct NodeBits_82AD1C60 {
    unsigned int pad22 : 10;
    unsigned int chain : 3;   /* bits 19-21 */
    unsigned int negate : 1;  /* bit 18 */
    unsigned int merge : 1;   /* bit 17 */
    unsigned int pad14 : 3;
    unsigned int opcode : 7;  /* bits 7-13 */
    unsigned int pad0 : 7;
} NodeBits_82AD1C60;

struct Node_82AD1C60 {
    Edge_82AD1C60 *inputs;   /* 0x00 */
    Edge_82AD1C60 *outputs;  /* 0x04 */
    union {
        unsigned int flags;      /* 0x08 */
        NodeBits_82AD1C60 bits;
    };
    char pad0C[0x20];
    Edge_82AD1C60 *chain;    /* 0x2c */
};

enum {
    EDGE_LINKED = 0x40000000,
    EDGE_KIND_MASK = 0xe000000,
    EDGE_SWIZZLE_MASK = 0x1fe0,
    EDGE_SWIZZLE_SHIFT = 5,
    NODE_OPCODE_MASK = 0x3f80,
    NODE_OPCODE_SHIFT = 7,
    NODE_CHAINED_MASK = 0x380000,
    OP_MOVE = 0x55,
    OP_SPLIT = 0x70,
    OP_END = 0x7d,
    ERROR_INTERNAL = 0x12c0
};

__declspec(noreturn) extern void fn_82AA66A8(Compiler_82AD1C60 *compiler, int code, ...);
extern void fn_82B82D28(Edge_82AD1C60 *edge, int start, Node_82AD1C60 **found, unsigned int *component,
                        unsigned int *extra, int a, int b, int c);
extern unsigned char fn_82ABDAA0(Node_82AD1C60 *node);
extern unsigned char fn_82ABE2E0(Node_82AD1C60 *node);
extern Edge_82AD1C60 *fn_82AC65F0(Node_82AD1C60 *node);
extern void fn_82B8AE98(Compiler_82AD1C60 *compiler, Node_82AD1C60 *node);

static __forceinline int NotNull(Edge_82AD1C60 *edge)
{
    if (edge) {
        return 1;
    }
    return 0;
}

static __forceinline unsigned char IsLinkEdge(Edge_82AD1C60 *edge)
{
    return (edge->flags & EDGE_LINKED) != 0 && (edge->flags & EDGE_KIND_MASK) == 0;
}

static __forceinline unsigned char IsCounted(unsigned int op)
{
    return op >= 0x15 && op <= 0x18;
}

static __forceinline unsigned int Replicate(unsigned int component)
{
    return (((component << 2 | component) << 2 | component) << 2) | component;
}

/* Unlinks `edge` from its owner's use list and pushes it onto the use list of `owner`. */
static __forceinline void MoveEdge(Edge_82AD1C60 *edge, Node_82AD1C60 *owner)
{
    Edge_82AD1C60 **link = &edge->owner->outputs;
    Edge_82AD1C60 *cur;

    for (cur = *link; cur != edge; cur = *link) {
        link = &cur->nextOutput;
    }
    *link = edge->nextOutput;
    edge->nextOutput = owner->outputs;
    owner->outputs = edge;
    edge->owner = owner;
}

void fn_82AD1C60(Compiler_82AD1C60 *compiler, Node_82AD1C60 *node, unsigned int skip)
{
    Node_82AD1C60 *source;
    unsigned int extra;
    unsigned int component;
    Edge_82AD1C60 *edge;
    Edge_82AD1C60 **link;
    Edge_82AD1C60 *use;
    Node_82AD1C60 *owner;
    unsigned int flags;
    unsigned int op;

    if (node->flags & NODE_CHAINED_MASK) {
        edge = node->chain;
    } else {
        edge = node->inputs;
        while (NotNull(edge) && !(edge->flags & EDGE_KIND_MASK)) {
            edge = edge->nextInput;
        }
    }
    for (;;) {
        fn_82B82D28(edge, 0, &source, &component, &extra, 0, 0, 0);
        if (extra != 0) {
            fn_82AA66A8(compiler, ERROR_INTERNAL);
        }
        flags = source->flags;
        op = (flags >> NODE_OPCODE_SHIFT) & 0x7f;
        if (op == OP_END) {
            break;
        }
        if (IsCounted(op)) {
            if (skip == 0) {
                break;
            }
            skip--;
        }
        if (!fn_82ABDAA0(source) || !(flags & NODE_CHAINED_MASK)) {
            fn_82AA66A8(compiler, ERROR_INTERNAL);
        }
        edge = source->chain;
    }
    if ((unsigned char)node->bits.merge) {
        owner = fn_82AC65F0(node)->owner;
        link = &node->outputs;
        while (NotNull(use = *link)) {
            if (use->target != 0 && IsLinkEdge(use)) {
                if ((use->target->bits.opcode != OP_MOVE &&
                     (unsigned char)(use->target->bits.negate ^ node->bits.negate)) ||
                    (use->target->bits.opcode == OP_MOVE &&
                     !(unsigned char)(use->target->bits.negate ^ node->bits.negate))) {
                    fn_82AA66A8(compiler, ERROR_INTERNAL);
                }
                MoveEdge(use, owner);
            }
            if (*link == use) {
                link = &use->nextOutput;
            }
        }
    }
    link = &node->outputs;
    while (NotNull(use = *link)) {
        if (use->target != 0) {
            flags = use->flags;
            if (IsLinkEdge(use)) {
                fn_82AA66A8(compiler, ERROR_INTERNAL);
            }
            if (flags & EDGE_KIND_MASK) {
                MoveEdge(use, source);
                use->flags = (use->flags & ~EDGE_SWIZZLE_MASK) |
                             ((Replicate(component) << EDGE_SWIZZLE_SHIFT) & EDGE_SWIZZLE_MASK);
            }
        }
        if (*link == use) {
            link = &use->nextOutput;
        }
    }
    if ((source->flags & NODE_OPCODE_MASK) == OP_END << NODE_OPCODE_SHIFT) {
        Edge_82AD1C60 *item = source->outputs;

        for (;;) {
            Node_82AD1C60 *split;

            while (NotNull(item)) {
                split = item->target;
                if (split != 0 && (split->flags & NODE_OPCODE_MASK) == OP_SPLIT << NODE_OPCODE_SHIFT) {
                    break;
                }
                item = item->nextOutput;
            }
            if (!NotNull(item)) {
                break;
            }
            link = &split->outputs;
            while (NotNull(use = *link)) {
                if (use->target != 0) {
                    MoveEdge(use, source);
                    use->flags = (use->flags & ~EDGE_SWIZZLE_MASK) | (item->flags & EDGE_SWIZZLE_MASK);
                }
                if (*link == use) {
                    link = &use->nextOutput;
                }
            }
            if (fn_82ABE2E0(split)) {
                fn_82B8AE98(compiler, split);
            }
            item = source->outputs;
        }
    }
    fn_82B8AE98(compiler, node);
}
