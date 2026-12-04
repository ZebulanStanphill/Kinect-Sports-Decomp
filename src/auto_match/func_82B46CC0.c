typedef struct ArgNode_82B46CC0 {
    int pad00;
    int kind;
    struct ArgNode_82B46CC0 *operand;
    struct ArgNode_82B46CC0 *next;
} ArgNode_82B46CC0;

__declspec(noreturn) extern void fn_82AA66A8(void *ctx, int code, ...);
extern int fn_82B46B88(void *ctx, ArgNode_82B46CC0 *node);

static ArgNode_82B46CC0 *NextArg_82B46CC0(void *ctx, ArgNode_82B46CC0 *node)
{
    ArgNode_82B46CC0 *next = node->next;

    if (next != 0 && next->kind != 1) {
        fn_82AA66A8(ctx, 0x12c1);
    }
    return next;
}

int fn_82B46CC0(void *ctx, ArgNode_82B46CC0 *node)
{
    int total;

    if (node == 0) {
        fn_82AA66A8(ctx, 0x12c1);
    }
    if (node->kind == 1) {
        ArgNode_82B46CC0 *arg;

        total = 0;
        for (arg = node; arg != 0; arg = NextArg_82B46CC0(ctx, arg)) {
            if (arg->operand != 0) {
                total += fn_82B46B88(ctx, arg->operand);
            }
        }
        return total;
    }
    return fn_82B46B88(ctx, node);
}
