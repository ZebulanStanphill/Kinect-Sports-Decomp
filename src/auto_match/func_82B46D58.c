typedef struct Node_82B46D58 {
    int pad00;
    int kind;
    struct Node_82B46D58 *operand;
    struct Node_82B46D58 *next;
    int flag;
    char pad14[0x30 - 0x14];
    unsigned int op;
    unsigned int subOp;
} Node_82B46D58;

typedef struct Ctx_82B46D58 {
    char pad00[0x28];
    unsigned int flags;
} Ctx_82B46D58;

__declspec(noreturn) extern void fn_82AA66A8(void *ctx, int code, ...);
extern Node_82B46D58 *fn_82B467D8(Ctx_82B46D58 *ctx, Node_82B46D58 *node, Node_82B46D58 *list,
                                  const char *name);
extern Node_82B46D58 *fn_82B46988(Ctx_82B46D58 *ctx);

Node_82B46D58 *fn_82B46D58(Ctx_82B46D58 *ctx, Node_82B46D58 *arg)
{
    Node_82B46D58 *list = 0;
    Node_82B46D58 *pending;
    Node_82B46D58 *node;

    if (arg == 0 || arg->kind != 1) {
        fn_82AA66A8(ctx, 0x12c1);
    }
    if (arg->next != 0) {
        fn_82AA66A8(ctx, 0x12c1);
    }
    pending = 0;
    for (node = arg->operand; node != 0; node = node->next) {
        list = fn_82B467D8(ctx, node, list, "Stmts");
        if ((ctx->flags & 0x10000) && node->kind == 0x1b && node->op == 5) {
            if (node->subOp == 2 || node->subOp == 4 || node->subOp == 6 || node->subOp == 14) {
                Node_82B46D58 *extra = fn_82B46988(ctx);

                extra->flag = 1;
                if (pending != 0) {
                    Node_82B46D58 *moved = pending->operand;

                    pending->next = fn_82B467D8(ctx, moved, pending->next, "Stmts");
                    pending->operand = extra;
                } else {
                    Node_82B46D58 **tail = &list->next;

                    while (*tail != 0) {
                        tail = &(*tail)->next;
                    }
                    *tail = fn_82B467D8(ctx, extra, 0, "Stmts");
                }
            }
            pending = list;
        }
    }
    return list;
}
