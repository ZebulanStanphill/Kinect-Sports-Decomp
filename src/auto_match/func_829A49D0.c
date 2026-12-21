typedef struct TypeInfo_829A49D0 {
    unsigned int pad0;
    unsigned int flags;
} TypeInfo_829A49D0;

typedef struct Node_829A49D0 {
    unsigned int pad0;
    unsigned int type; /* 0x04 */
    unsigned int key8; /* 0x08 */
    unsigned int keyC; /* 0x0c */
    unsigned int pad10[4];
    double value; /* 0x20 */
    unsigned int pad28[8];
    int source; /* 0x48 */
    unsigned int pad4c[8];
    unsigned char pad6c[3];
    unsigned char kind; /* 0x6f */
} Node_829A49D0;

typedef struct Context_829A49D0 {
    unsigned int pad0[4];
    TypeInfo_829A49D0 **types; /* 0x10 */
    Node_829A49D0 **nodes;     /* 0x14 */
    unsigned int **sources;    /* 0x18 */
    unsigned int pad1c[24];
    unsigned int type7c; /* 0x7c */
    unsigned int type80; /* 0x80 */
    unsigned int pad84;
    unsigned int type88; /* 0x88 */
    unsigned int pad8c[2];
    unsigned int type94; /* 0x94 */
    unsigned int pad98[12];
    unsigned short padc8;
    unsigned short version; /* 0xca */
} Context_829A49D0;

/*
 * Counts the distinct operands of one argument list per register class and reports the first
 * operand that exceeds its class limit.
 */
int fn_829A49D0(Context_829A49D0 *ctx, unsigned int *args, unsigned int *outIndex)
{
    unsigned int count[18];
    unsigned int limit[18];
    unsigned int header;
    unsigned int stride;
    unsigned int n;
    unsigned int i;
    unsigned int j;
    unsigned int special;

    if (args == 0) {
        return 1;
    }
    header = args[0];
    if ((header & 0xfff00000) == 0 || (header & 0xfff00000) == 0x20700000) {
        return 0;
    }
    stride = header & 0xfffff;
    n = args[1] / stride;
    if (n <= 1) {
        return 0;
    }
    count[ctx->type80] = 0;
    count[ctx->type88] = 0;
    count[ctx->type7c] = 0;
    limit[ctx->type80] = 2;
    limit[ctx->type88] = 3;
    limit[ctx->type7c] = 2;
    count[ctx->type94] = 0;
    limit[ctx->type94] = 1;
    special = 0;
    for (i = 0; i < n; i++) {
        Node_829A49D0 *node;
        TypeInfo_829A49D0 *info;
        unsigned int type;
        unsigned int slot;
        unsigned int type88;

        node = ctx->nodes[((unsigned int *)args[2])[i * stride]];
        type = node->type;
        info = ctx->types[type];
        for (j = 0; j < i; j++) {
            Node_829A49D0 *other = ctx->nodes[((unsigned int *)args[2])[j * stride]];
            if (type == other->type && node->key8 == other->key8 && node->keyC == other->keyC) {
                /* The original reads the type table again here instead of reusing the hoisted one. */
                TypeInfo_829A49D0 ***types = &ctx->types;
                if (((*types)[type]->flags & 0x100) == 0 || ((*types)[other->type]->flags & 0x100) == 0 ||
                    node->value == other->value) {
                    break;
                }
            }
        }
        if (j != i) {
            continue;
        }
        if (type == ctx->type80) {
            slot = ctx->type80;
            if (node->kind == 3) {
                if (ctx->version == 0x101 && ++special > 2 && outIndex == 0) {
                    return 1;
                }
                slot = ctx->type88;
            }
        } else {
            unsigned int flags = info->flags;
            if ((flags & 0x200) != 0 && (flags & 0x80) == 0) {
                slot = ctx->type7c;
            } else if ((flags & 0x80) != 0) {
                slot = ctx->type94;
            } else {
                slot = type;
            }
        }
        if (node->source != -1) {
            type88 = ctx->type88;
            if (type == type88 && ctx->version == 0x101) {
                unsigned int *source = ctx->sources[node->source];
                if (source != 0) {
                    unsigned int kind = *source & 0xfff00000;
                    if (kind == 0x60f00000 || kind == 0x60500000 || kind == 0x60a00000 ||
                        kind == 0x60000000) {
                        if (++special > 2 && outIndex == 0) {
                            return 1;
                        }
                    }
                }
                slot = type88;
            }
        }
        if (slot < 18) {
            unsigned int c = count[slot] + 1;
            count[slot] = c;
            if (c > limit[slot]) {
                if (outIndex != 0) {
                    *outIndex = i;
                }
                return 1;
            }
        }
    }
    return 0;
}
