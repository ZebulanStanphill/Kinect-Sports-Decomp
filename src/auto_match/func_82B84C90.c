typedef struct Operand_82B84C90 {
    unsigned int : 12;
    unsigned int swizzle : 2; /* bits 19..18 */
    unsigned int reg : 14;    /* bits 17..4 */
    unsigned int mask : 4;    /* bits 3..0 */
    unsigned int extra;       /* 0x4 */
} Operand_82B84C90;

typedef struct Record_82B84C90 {
    unsigned int : 15;
    unsigned int count : 14; /* 0x0, bits 16..3 */
    unsigned int : 3;
    unsigned int : 25;
    unsigned int mode : 3; /* 0x4, bits 6..4 */
    unsigned int : 4;
    char pad8[0x1c - 0x8];
    Operand_82B84C90 *operands; /* 0x1c */
    char pad20[0x28 - 0x20];
} Record_82B84C90;

typedef struct Context_82B84C90 {
    char pad0[0xc];
    Record_82B84C90 *records; /* 0xc */
    char pad10[0x28 - 0x10];
    unsigned int flags; /* 0x28 */
} Context_82B84C90;

extern void fn_82AE7308(Context_82B84C90 *ctx, int index);
extern int fn_82AA66A8(Context_82B84C90 *ctx, int error);
extern int fn_82ABDD90(Context_82B84C90 *ctx, int op, int isMove, unsigned int count);
extern void *fn_82AC6560(Context_82B84C90 *ctx, int size, int kind);
extern void fn_82B840F8(void *node, Context_82B84C90 *ctx, int op, int dest, int index, unsigned int reg,
                        unsigned int mask, unsigned int first, unsigned int uses, unsigned int swizzle);
extern void fn_82B83FE0(Context_82B84C90 *ctx, void *node, int next);

void *fn_82B84C90(Context_82B84C90 *ctx, int index, unsigned int reg, unsigned char byOperand, int op,
                  int dest, int next)
{
    Record_82B84C90 *record = &ctx->records[index];
    unsigned int count;
    unsigned int first;
    unsigned int mask;
    unsigned int uses;
    unsigned int i;
    void *node;
    unsigned int target;
    unsigned int mode;

    if (record->operands == 0) {
        fn_82AE7308(ctx, index);
    }
    count = record->count;
    target = reg;
    if (byOperand) {
        target = record->operands[reg].reg;
    }
    first = 0xffffffff;
    mask = 0;
    uses = 0;
    for (i = 0; i < count; i++) {
        if (record->operands[i].reg == target) {
            uses++;
            mask |= record->operands[i].mask;
            if (i < first) {
                first = i;
            }
        }
    }
    if (mask == 0) {
        if (!byOperand) {
            return 0;
        }
        fn_82AA66A8(ctx, 0x12c0);
    }
    node = fn_82AC6560(ctx, fn_82ABDD90(ctx, op, op == 0x68, uses), 0x23);
    fn_82B840F8(node, ctx, op, dest, index, target, mask, first, uses, record->operands[first].swizzle);
    fn_82B83FE0(ctx, node, next);
    mode = record->mode;
    if (mode == 0) {
        ctx->flags |= 0x20000;
    } else if (mode == 1) {
        ctx->flags |= 1;
    }
    return node;
}
