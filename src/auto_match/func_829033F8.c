typedef struct Register_829033F8 {
    int field0;         /* 0x0 */
    unsigned int flags; /* 0x4 */
} Register_829033F8;

typedef struct Symbol_829033F8 {
    int field0;             /* 0x0 */
    unsigned int reg;       /* 0x4 */
    int field8;             /* 0x8 */
    unsigned int base;      /* 0xc */
    unsigned int component; /* 0x10 */
    char pad14[0x34];
    unsigned int slot; /* 0x48 */
} Symbol_829033F8;

typedef struct Program_829033F8 {
    char pad0[0x10];
    Register_829033F8 **registers; /* 0x10 */
    Symbol_829033F8 **symbols;     /* 0x14 */
} Program_829033F8;

typedef struct Context_829033F8 {
    char pad0[0x8];
    Program_829033F8 *program; /* 0x8 */
} Context_829033F8;

int fn_829033F8(Context_829033F8 *ctx, const int *ids, int kind, unsigned int rows, unsigned int columns)
{
    unsigned int i;
    unsigned int j;
    Symbol_829033F8 *first;
    Symbol_829033F8 *other;
    Register_829033F8 *reg;
    unsigned int a;
    unsigned int b;

    if (kind != 2) {
        return rows == 1;
    }
    if (rows * columns == 0) {
        return 0;
    }
    for (i = 0; i < columns; i++) {
        first = ctx->program->symbols[ids[i]];
        reg = ctx->program->registers[first->reg];
        for (j = 0; j < rows; j++) {
            other = ctx->program->symbols[ids[j * columns + i]];
            if (first->reg != other->reg) {
                return 1;
            }
            if (reg->flags & 0x40) {
                if ((j >> 2) + first->base != other->base) {
                    return 1;
                }
                a = (j & 3) + first->component;
                b = other->component;
            } else {
                a = first->slot;
                b = other->slot;
            }
            if (a != b) {
                return 1;
            }
        }
    }
    for (i = 0; i < rows; i++) {
        first = ctx->program->symbols[ids[i * columns]];
        reg = ctx->program->registers[first->reg];
        for (j = 0; j < columns; j++) {
            other = ctx->program->symbols[ids[i * columns + j]];
            if (first->reg != other->reg) {
                return 0;
            }
            if (reg->flags & 0x40) {
                if ((j >> 2) + first->base != other->base) {
                    return 0;
                }
                a = (j & 3) + first->component;
                b = other->component;
            } else {
                a = first->slot;
                b = other->slot;
            }
            if (a != b) {
                return 0;
            }
        }
    }
    return 1;
}
