typedef struct Link_82B109E8 {
    unsigned int previous; /* 0x0 */
    unsigned int next;     /* 0x4 */
} Link_82B109E8;

typedef struct Node_82B109E8 Node_82B109E8;

typedef struct Operand_82B109E8 {
    unsigned int flags;            /* 0x00 */
    struct Operand_82B109E8 *next; /* 0x04 */
    unsigned int pad08;            /* 0x08 */
    Node_82B109E8 *def;            /* 0x0c */
} Operand_82B109E8;

struct Node_82B109E8 {
    Operand_82B109E8 *ops; /* 0x00 */
    unsigned int pad04;    /* 0x04 */
    unsigned int pad08_hi : 18;
    unsigned int opcode : 7;
    unsigned int pad08_lo : 7;
    char pad0c[0x18];
    Link_82B109E8 link; /* 0x24 */
};

typedef struct BlockFlags_82B109E8 {
    unsigned int pad0 : 1;
    unsigned int isLoop : 1;
    unsigned int pad2 : 11;
    unsigned int id : 19;
} BlockFlags_82B109E8;

typedef struct Block_82B109E8 Block_82B109E8;

struct Block_82B109E8 {
    Link_82B109E8 link; /* 0x00 */
    unsigned int pad08[4];
    Link_82B109E8 list18;  /* 0x18 */
    Link_82B109E8 list20;  /* 0x20 */
    unsigned int *domBits; /* 0x28 */
    unsigned int pad2c;
    BlockFlags_82B109E8 flags; /* 0x30 */
    Block_82B109E8 *parent;    /* 0x34 */
};

typedef struct Compiler_82B109E8 {
    Link_82B109E8 blocks; /* 0x00 */
    unsigned int pad08[10];
    unsigned int version; /* 0x30 */
} Compiler_82B109E8;

extern __declspec(noreturn) void fn_82AA66A8(Compiler_82B109E8 *ctx, int code, ...);
extern Node_82B109E8 *fn_82B841E8(Compiler_82B109E8 *ctx, Block_82B109E8 *block, void *a, unsigned int opcode,
                                  int c, int d);
extern void fn_82AD1A40(Node_82B109E8 *dst, Node_82B109E8 *src, Compiler_82B109E8 *ctx);
extern void *fn_82AC9F80(Compiler_82B109E8 *ctx, Node_82B109E8 *node, int kind);
extern unsigned int fn_82AD1978(Node_82B109E8 *node, void *operand);

static __forceinline Link_82B109E8 *PushFront_82B109E8(Link_82B109E8 *head, Node_82B109E8 *node)
{
    Link_82B109E8 *link = &((Node_82B109E8 *)((unsigned int)node & ~1u))->link;

    link->next = head->next;
    ((Node_82B109E8 *)(head->next & ~1u))->link.previous = (unsigned int)&link->next;
    link->previous = (unsigned int)&head->next | 1u;
    head->next = (unsigned int)link - 0x24;
    return link;
}

static __forceinline void InsertAfter_82B109E8(Link_82B109E8 *after, Node_82B109E8 *node)
{
    Link_82B109E8 *link = &((Node_82B109E8 *)((unsigned int)node & ~1u))->link;

    link->next = after->next;
    ((Node_82B109E8 *)(after->next & ~1u))->link.previous = (unsigned int)&link->next;
    link->previous = (unsigned int)&after->next;
    after->next = (unsigned int)link - 0x24;
}

static __forceinline Node_82B109E8 *FirstInst_82B109E8(Block_82B109E8 *b)
{
    Link_82B109E8 *head = &b->list20;
    if (head->next & 1u) {
        return 0;
    }
    return (Node_82B109E8 *)head->next;
}

static __forceinline Node_82B109E8 *NextInst_82B109E8(Node_82B109E8 *n)
{
    unsigned int p = ((Node_82B109E8 *)((unsigned int)n & ~1u))->link.next;

    if (p & 1u) {
        return 0;
    }
    return (Node_82B109E8 *)p;
}

static __forceinline Block_82B109E8 *FirstBlock_82B109E8(Compiler_82B109E8 *ctx)
{
    if (ctx->blocks.next & 1u) {
        return 0;
    }
    return (Block_82B109E8 *)ctx->blocks.next;
}

static __forceinline Block_82B109E8 *NextBlock_82B109E8(Block_82B109E8 *b)
{
    unsigned int p = ((Block_82B109E8 *)((unsigned int)b & ~1u))->link.next;

    if (p & 1u) {
        return 0;
    }
    return (Block_82B109E8 *)p;
}

static __forceinline int NotNull_82B109E8(Operand_82B109E8 *p)
{
    if (p != 0) {
        return 1;
    }
    return 0;
}

static __forceinline unsigned char IsPredOp_82B109E8(unsigned int opcode)
{
    if (opcode >= 0x5b && opcode <= 0x5e) {
        return 1;
    }
    return 0;
}

static __forceinline unsigned char IsPlainOp_82B109E8(Operand_82B109E8 *op)
{
    if ((op->flags & 0x40000000u) == 0 && (op->flags & 0x0e000000u) == 0) {
        return 1;
    }
    return 0;
}

static __forceinline unsigned char Dominates_82B109E8(Block_82B109E8 *target, Block_82B109E8 *b)
{
    unsigned int id;

    if (target != b) {
        id = target->flags.id;
        if (b->domBits[(id >> 5) + 1] & (1u << (id & 31))) {
            return 1;
        }
    }
    return 0;
}

Block_82B109E8 *fn_82B109E8(Compiler_82B109E8 *ctx, Block_82B109E8 *block, Node_82B109E8 **outFirst,
                            Node_82B109E8 **outSecond)
{
    Block_82B109E8 *cur = block;
    Node_82B109E8 *first;
    Node_82B109E8 *second;
    Node_82B109E8 *node;

    while ((unsigned char)cur->flags.isLoop == 0) {
        cur = cur->parent;
        if (cur == 0) {
            fn_82AA66A8(ctx, 0x12c0);
        }
    }

    first = 0;
    for (node = FirstInst_82B109E8(cur); node != 0; node = NextInst_82B109E8(node)) {
        if (node->opcode == 0x75) {
            Operand_82B109E8 *op = node->ops;
            while (NotNull_82B109E8(op)) {
                Node_82B109E8 *def = op->def;
                unsigned int opc = def->opcode;
                if (IsPredOp_82B109E8(opc) && opc != 0x5e) {
                    first = def;
                    break;
                }
                op = op->next;
            }
            if (first != 0) {
                break;
            }
        }
    }

    second = 0;
    if (first == 0) {
        Node_82B109E8 *last;
        Node_82B109E8 *phi;

        if ((ctx->version & 0xffff0000u) == 0xffff0000u) {
            first = fn_82B841E8(ctx, cur, 0, 0x5du, 0, 0);
        } else {
            first = fn_82B841E8(ctx, cur, 0, 0x5bu, 0, 0);
        }
        PushFront_82B109E8(&cur->list18, first);
        last = first;

        if ((ctx->version & 0xffff0000u) != 0xffff0000u) {
            second = fn_82B841E8(ctx, cur, 0, 0x5cu, 0, 0);
            InsertAfter_82B109E8(&((Node_82B109E8 *)((unsigned int)first & ~1u))->link, second);
            fn_82AD1A40(second, last, ctx);
            last = second;
        }

        phi = fn_82B841E8(ctx, cur, 0, 0x75u, 0, 0);
        PushFront_82B109E8(&cur->list20, phi);
        *(unsigned int *)((char *)phi + 8) |= 0x2000000u;

        if (cur != block) {
            fn_82AD1978(phi, fn_82AC9F80(ctx, last, 8));
            if ((ctx->version & 0xffff0000u) != 0xffff0000u) {
                fn_82AD1978(phi, fn_82AC9F80(ctx, last, 5));
            }
        } else {
            fn_82AD1A40(phi, last, ctx);
        }
    } else if ((ctx->version & 0xffff0000u) != 0xffff0000u) {
        Operand_82B109E8 *op = first->ops;
        second = first;
        while (NotNull_82B109E8(op)) {
            if (IsPlainOp_82B109E8(op)) {
                Node_82B109E8 *def = op->def;
                unsigned int opc = def->opcode;
                if (opc == 0x5b) {
                    first = def;
                    break;
                }
                if (opc == 0x5c) {
                    second = def;
                    break;
                }
            }
            op = op->next;
        }
        if (op == 0 || first == 0) {
            fn_82AA66A8(ctx, 0x12c0);
        }
    }

    if ((ctx->version & 0xffff0000u) != 0xffff0000u) {
        Block_82B109E8 *b;
        for (b = FirstBlock_82B109E8(ctx); b != 0; b = NextBlock_82B109E8(b)) {
            if (Dominates_82B109E8(cur, b) && !Dominates_82B109E8(block, b)) {
                *(unsigned int *)&b->flags |= 0x2000000u;
            }
        }
    }

    *outFirst = first;
    *outSecond = second;
    return cur;
}
