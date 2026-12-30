typedef struct Type_829658F8 {
    int unk00;          /* 0x00 */
    unsigned int flags; /* 0x04 */
} Type_829658F8;

typedef struct Node_829658F8 {
    int unk00;         /* 0x00 */
    unsigned int type; /* 0x04 */
    int source;        /* 0x08 */
    unsigned char pad0c[0x14];
    double constant;    /* 0x20 */
    double cachedValue; /* 0x28 */
    unsigned char pad30[0x10];
    unsigned int cachedReg; /* 0x40 */
    int unk44;              /* 0x44 */
    unsigned int expr;      /* 0x48 */
} Node_829658F8;

typedef struct Expr_829658F8 {
    unsigned int op;    /* 0x00 */
    int unk04;          /* 0x04 */
    unsigned int *src;  /* 0x08 */
    unsigned int count; /* 0x0c */
    unsigned int *dst;  /* 0x10 */
} Expr_829658F8;

typedef struct Context_829658F8 {
    unsigned char pad00[0x10];
    Type_829658F8 **types; /* 0x10 */
    Node_829658F8 **nodes; /* 0x14 */
    Expr_829658F8 **exprs; /* 0x18 */
} Context_829658F8;

int fn_829658F8(Context_829658F8 *ctx, unsigned int index, unsigned int *pReg, double *pValue)
{
    Node_829658F8 *node = ctx->nodes[index];
    unsigned int reg;
    double value;
    double a;
    double b;

    if (index != *pReg) {
        if (node->cachedReg != -1) {
            reg = node->cachedReg;
            value = node->cachedValue;
            goto check;
        }
        if (node->source == -1 && (ctx->types[node->type]->flags & 2)) {
            Expr_829658F8 *expr = ctx->exprs[node->expr];
            unsigned int i = 0;
            unsigned int op;

            if (expr->count != 0) {
                do {
                    if (expr->dst[i] == index) {
                        break;
                    }
                    i++;
                } while (i < expr->count);
            }
            if (i != expr->count) {
                op = expr->op & 0xfff00000;
                if (op == 0x10000000) {
                    reg = -1;
                    if (fn_829658F8(ctx, expr->src[i], &reg, &value) >= 0) {
                        goto check;
                    }
                } else if (op == 0x10100000) {
                    reg = -1;
                    if (fn_829658F8(ctx, expr->src[i], &reg, &value) >= 0) {
                        value = -value;
                        goto check;
                    }
                } else if (op == 0x20400000) {
                    unsigned int left = expr->src[i];
                    unsigned int right = expr->src[i + expr->count];

                    if (left == right) {
                        reg = -1;
                        if (fn_829658F8(ctx, left, &reg, &value) >= 0) {
                            value = value * 2.0;
                            goto check;
                        }
                    } else {
                        reg = -1;
                        if (fn_829658F8(ctx, left, &reg, &a) >= 0 && fn_829658F8(ctx, right, &reg, &b) >= 0) {
                            value = b + a;
                            goto check;
                        }
                        reg = -1;
                        if (fn_829658F8(ctx, right, &reg, &b) >= 0 && fn_829658F8(ctx, left, &reg, &a) >= 0) {
                            value = b + a;
                            goto check;
                        }
                    }
                } else if (op == 0x20500000) {
                    unsigned int left = expr->src[i];
                    unsigned int right = expr->src[i + expr->count];

                    if (left != right) {
                        Node_829658F8 *other = ctx->nodes[right];

                        if ((ctx->types[other->type]->flags & 0x100) && other->source == -1) {
                            reg = -1;
                            if (fn_829658F8(ctx, left, &reg, &value) >= 0) {
                                value = ctx->nodes[right]->constant * value;
                                goto check;
                            }
                        }
                        other = ctx->nodes[left];
                        if ((ctx->types[other->type]->flags & 0x100) && other->source == -1) {
                            reg = -1;
                            if (fn_829658F8(ctx, right, &reg, &value) >= 0) {
                                value = ctx->nodes[left]->constant * value;
                                goto check;
                            }
                        }
                    }
                }
            }
        }
    }
    reg = index;
    value = 1.0;
check:
    if (*pReg != -1 && reg != *pReg) {
        return 0x80004005;
    }
    node->cachedReg = reg;
    *pReg = reg;
    *pValue = value;
    node->cachedValue = value;
    return 0;
}
