typedef struct Node_82B28F78 Node_82B28F78;

typedef struct Use_82B28F78 {
    unsigned int bits;
    int unknown4;
    struct Use_82B28F78 *next; /* 0x08 */
    int unknownC;
    Node_82B28F78 *user; /* 0x10 */
} Use_82B28F78;

typedef struct Src_82B28F78 {
    char pad0[0xc];
    Node_82B28F78 *def; /* 0x0c */
} Src_82B28F78;

struct Node_82B28F78 {
    int unknown0;
    Use_82B28F78 *uses; /* 0x04 */
    unsigned int flags; /* 0x08 */
    char padC[0x1c - 0xc];
    unsigned int *live; /* 0x1c */
    char pad20[0x2c - 0x20];
    Use_82B28F78 *dest; /* 0x2c */
    Src_82B28F78 *src;  /* 0x30 */
};

typedef struct Ctx_82B28F78 {
    char pad0[0x268];
    int blocks; /* 0x268 */
    char pad26C[0x3cc - 0x26c];
    unsigned int *freeList[2]; /* 0x3cc */
} Ctx_82B28F78;

extern void fn_82AA6648(void *, void *, unsigned int);
extern unsigned int *fn_82ABE250(Ctx_82B28F78 *ctx, int size, int tag);
extern unsigned int *fn_82AD6090(unsigned int *stack, int n);
extern unsigned char fn_82B17248(Node_82B28F78 *node, Ctx_82B28F78 *ctx);
extern void fn_82B230F8(Ctx_82B28F78 *ctx, Node_82B28F78 *node, int block, int arg);

/* the pushed top-of-stack block, or 0 while the stack is empty (low bit set) */
static unsigned int *Top(unsigned int *v)
{
    return (v[1] & 1) ? 0 : (unsigned int *)v[1];
}

static int NotNull(void *p)
{
    if (p != 0) {
        return 1;
    }
    return 0;
}

void fn_82B28F78(Ctx_82B28F78 *ctx, Node_82B28F78 *node, Use_82B28F78 *dest, int block, int arg)
{
    unsigned int *stack;
    unsigned int *base;
    unsigned int *top;
    unsigned int *p;
    unsigned int n;
    unsigned int kind;
    unsigned int index;
    unsigned char alu;
    Use_82B28F78 *use;
    Node_82B28F78 *user;

    stack = fn_82ABE250(ctx, 8, 0x1c);
    stack[1] = (unsigned int)stack | 1;
    *stack = (unsigned int)(stack + 1) | 1;
    while (1) {
        fn_82B230F8(ctx, node, block, arg);
        if ((node->flags & 0x380000) != 0 && node->dest == dest && (dest->bits & 0xe000000) == 0x2000000 &&
            (dest->bits & 0x1f) == 0) {
            kind = (node->flags >> 7) & 0x7f;
            if (kind == 0xb || kind == 0xa || (kind == 0x67 && fn_82B17248(node, ctx)) ||
                ((kind == 1 || kind == 2) && (node->src->def->flags & 0x3f80) == 0x3e80)) {
                for (use = node->uses; NotNull(use); use = use->next) {
                    user = use->user;
                    if (user != 0 && (use->bits & 0xe000000) != 0) {
                        kind = (user->flags >> 7) & 0x7f;
                        alu = kind >= 1 && kind <= 0x66;
                        if (alu || kind == 0x67) {
                            index = (block - ctx->blocks) / 0x44;
                            if ((user->live[(index >> 5) + 0x15] >> (index & 0x1f)) & 1) {
                                fn_82B230F8(ctx, user, block, arg);
                                if ((use->bits & 0x1f) == 0 && (use->bits & 0xe000000) == 0x2000000) {
                                    if ((stack[1] & 1) == 0) {
                                        base = (unsigned int *)((*stack & 0xfffffffe) - 4);
                                        if (base != 0 && base[2] + 1 <= base[3])
                                            goto ok;
                                    }
                                    base = fn_82AD6090(stack, 1);
                                ok:
                                    {
                                        unsigned int *slot = (unsigned int *)(base + 4) + base[2]++;
                                        *slot = (unsigned int)use;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (Top(stack) == 0) {
            unsigned int **freeList = ctx->freeList;
            *stack = (unsigned int)freeList[1];
            freeList[1] = stack;
            return;
        }
        top = (unsigned int *)(*stack & 0xfffffffe);
        base = top - 1;
        n = top[1];
        dest = (Use_82B28F78 *)base[n + 3];
        base[2] = n - 1;
        if (n - 1 == 0) {
            p = (unsigned int *)((unsigned int)base & 0xfffffffe);
            *(unsigned int *)(p[1] & 0xfffffffe) = p[0];
            *(unsigned int *)(p[0] & 0xfffffffe) = p[1];
            fn_82AA6648(stack, base, (base[3] + 4) << 2);
        }
        node = dest->user;
    }
}
