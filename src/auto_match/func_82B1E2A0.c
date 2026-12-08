typedef struct Link_82B1E2A0 {
    unsigned int prev; /* tagged address of the slot that points here */
    unsigned int next;
} Link_82B1E2A0;

typedef struct Use_82B1E2A0 Use_82B1E2A0;

typedef struct Node_82B1E2A0 {
    unsigned int word0;
    Use_82B1E2A0 *uses;    /* 0x04 */
    unsigned int pad0 : 8; /* 0x08 */
    unsigned int split : 1;
    unsigned int pad1 : 6;
    unsigned int count : 3;
    unsigned int op : 7;
    unsigned int pad2 : 7;
    unsigned int id; /* 0x0c */
    unsigned char pad3[0x0c];
    struct Block_82B1E2A0 *block; /* 0x1c */
    unsigned int pad4;
    Link_82B1E2A0 link;       /* 0x24 */
    unsigned int operands[1]; /* 0x2c */
} Node_82B1E2A0;

struct Use_82B1E2A0 {
    unsigned int pad0 : 4;
    unsigned int count : 3;
    unsigned int pad1 : 12;
    unsigned int swizzle : 8;
    unsigned int pad2 : 5;
    unsigned int pad3;
    Use_82B1E2A0 *next;   /* 0x08 */
    Node_82B1E2A0 *owner; /* 0x0c */
    Node_82B1E2A0 *def;   /* 0x10 */
};

typedef struct Block_82B1E2A0 {
    unsigned char pad0[0x18];
    Link_82B1E2A0 nodes; /* 0x18 */
} Block_82B1E2A0;

typedef struct Input_82B1E2A0 {
    const char *name;
    unsigned int pad : 19;
    unsigned int mask : 4;
    unsigned int kind : 4;
    unsigned int reg : 5;
    Node_82B1E2A0 *node;
} Input_82B1E2A0;

typedef struct Context_82B1E2A0 {
    unsigned char pad0[0x158];
    Input_82B1E2A0 inputs[16]; /* 0x158 */
    unsigned int inputCount;   /* 0x218 */
} Context_82B1E2A0;

extern Node_82B1E2A0 *fn_82B841E8(Context_82B1E2A0 *ctx, Block_82B1E2A0 *block, int a, int op, int c,
                                  unsigned int count);
extern Node_82B1E2A0 *fn_82B84350(Context_82B1E2A0 *ctx, Block_82B1E2A0 *block, int a, unsigned int count);
extern int fn_82ABDD90(Context_82B1E2A0 *ctx, int op, int a, int b);
extern unsigned int fn_82AD18C0(Context_82B1E2A0 *ctx, Node_82B1E2A0 *node, unsigned int index);
extern unsigned int fn_82AD1978(Node_82B1E2A0 *node, unsigned int value);
extern Use_82B1E2A0 *fn_82AD17B0(Context_82B1E2A0 *ctx, Node_82B1E2A0 *node);
extern void fn_82AD1270(Use_82B1E2A0 *use, int a);
__declspec(noreturn) extern void fn_82AA66A8(Context_82B1E2A0 *ctx, int code);

static void InsertBefore(Node_82B1E2A0 *pos, Node_82B1E2A0 *node)
{
    Link_82B1E2A0 *at = (Link_82B1E2A0 *)(((unsigned int)pos & 0xfffffffe) + 0x24);
    Link_82B1E2A0 *item = (Link_82B1E2A0 *)(((unsigned int)node & 0xfffffffe) + 0x24);

    item->prev = at->prev;
    *(unsigned int *)(at->prev & 0xfffffffe) = (unsigned int)item - 0x24;
    item->next = (unsigned int)at - 0x24;
    at->prev = (unsigned int)&item->next;
}

static void PushFront(Link_82B1E2A0 *head, Node_82B1E2A0 *node)
{
    Link_82B1E2A0 *item = (Link_82B1E2A0 *)(((unsigned int)node & 0xfffffffe) + 0x24);

    item->next = head->next;
    ((Link_82B1E2A0 *)((head->next & 0xfffffffe) + 0x24))->prev = (unsigned int)&item->next;
    item->prev = (unsigned int)&head->next | 1;
    head->next = (unsigned int)item - 0x24;
}

static int NotNull(void *p)
{
    if (p) {
        return 1;
    }
    return 0;
}

void fn_82B1E2A0(Context_82B1E2A0 *ctx, unsigned int reg, Node_82B1E2A0 *node, unsigned int count)
{
    unsigned int total = node->count;
    unsigned int rest = total - count;
    Node_82B1E2A0 *split;
    Node_82B1E2A0 *merge;
    Use_82B1E2A0 **slot;
    Use_82B1E2A0 *use;
    unsigned int i;

    split = fn_82B841E8(ctx, node->block, 0, 0x71, 0, rest);
    InsertBefore(node, split);
    split->split = 1;

    merge = fn_82B84350(ctx, node->block, 0, total);
    PushFront(&node->block->nodes, merge);

    for (i = 0; i < count; i++) {
        merge->operands[i] = fn_82AD1978(merge, fn_82AD18C0(ctx, node, i));
    }
    for (i = 0; i < rest; i++) {
        merge->operands[count + i] = fn_82AD1978(merge, fn_82AD18C0(ctx, split, i));
    }

    slot = &node->uses;
    while (NotNull(use = *slot)) {
        Node_82B1E2A0 *user = use->def;

        if (user != 0 && user != merge) {
            if (user->op == 0x75) {
                unsigned int kind = *(unsigned int *)((char *)user - 0x10 + fn_82ABDD90(ctx, 0x75, 0, 0)) & 7;
                unsigned char special = kind >= 4 && kind <= 6;

                if (!special) {
                    Use_82B1E2A0 *extra;

                    use->count = count;
                    extra = fn_82AD17B0(ctx, split);
                    extra->count = rest;
                    fn_82AD1270(extra, 0);
                    extra->swizzle = 0xe4;
                    fn_82AD1978(user, (unsigned int)extra);
                    goto next;
                }
            }
            {
                Use_82B1E2A0 **link = &use->owner->uses;
                Use_82B1E2A0 *cur;

                for (cur = *link; cur != use; cur = *link) {
                    link = &cur->next;
                }
                *link = use->next;
                use->next = merge->uses;
                merge->uses = use;
                use->owner = merge;
            }
        }
    next:
        if (*slot == use) {
            slot = &use->next;
        }
    }

    node->count = count;
    *(unsigned short *)((char *)split + 0xe) = (unsigned short)node->id;
    for (i = 0; i < ctx->inputCount; i++) {
        if (ctx->inputs[i].node == node) {
            ctx->inputs[i].mask = (1 << count) - 1;
            break;
        }
    }
    if (ctx->inputCount == 16) {
        fn_82AA66A8(ctx, 0x12c1);
    }
    ctx->inputs[ctx->inputCount].reg = reg;
    ctx->inputs[ctx->inputCount].kind = 1;
    ctx->inputs[ctx->inputCount].node = split;
    ctx->inputs[ctx->inputCount].mask = (1 << rest) - 1;
    ctx->inputs[ctx->inputCount].name = "<tessellator input>";
    ctx->inputCount++;
}
