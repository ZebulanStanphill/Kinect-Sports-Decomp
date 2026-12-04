typedef struct Value_82B4A978 {
    int pad00;
    int kind;
    char pad08[0x3c - 8];
    void *swizzle;
} Value_82B4A978;

typedef struct Item_82B4A978 {
    char pad00[0x18];
    Value_82B4A978 *value;
} Item_82B4A978;

__declspec(noreturn) extern void fn_82AA66A8(void *ctx, int code, ...);
extern Item_82B4A978 *fn_82B4A7C0(void *ctx, const char *name, unsigned int index, unsigned int count,
                                  int type, int rows, int columns, void **statements);
extern void *fn_82B4A328(void *ctx, unsigned int kind, unsigned int index);
extern void *fn_82B46A70(void *ctx, unsigned int reg, unsigned int index, int columns);
extern void *fn_82B467D8(void *ctx, void *value, void *next, const char *name);

static unsigned char IsPowerOfTwo_82B4A978(unsigned int value)
{
    return value != 0 && value - (value & ~(value - 1)) == 0;
}

void fn_82B4A978(void *ctx, const char *name, unsigned int reg, unsigned int mask, unsigned int source,
                 void **statements, void **list)
{
    unsigned int kind = source >> 4;
    unsigned int component = source & 0xf;

    if (mask != 0 && IsPowerOfTwo_82B4A978(mask + 1)) {
        int columns = 32 - _CountLeadingZeros(mask);
        unsigned int index = reg + 0x260;
        void *stmt;
        Value_82B4A978 *value = fn_82B4A7C0(ctx, 0, index, 1, 0xc, 1, columns, statements)->value;

        if (value == 0 || value->kind != 0xb) {
            fn_82AA66A8(ctx, 0x12c1);
        }
        value->swizzle = fn_82B4A328(ctx, kind, component);
        stmt = fn_82B46A70(ctx, reg, index, columns);
        *list = fn_82B467D8(ctx, stmt, *list, "Stmts");
        return;
    }
    fn_82AA66A8(ctx, 0xdac, name);
}
