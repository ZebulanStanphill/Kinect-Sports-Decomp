typedef struct Value_82B4AA78 {
    int pad00;
    int kind;
    char pad08[0x2c - 8];
    unsigned int flags;
    char pad30[0x3c - 0x30];
    void *swizzle;
} Value_82B4AA78;

typedef struct Item_82B4AA78 {
    char pad00[0x18];
    Value_82B4AA78 *value;
} Item_82B4AA78;

__declspec(noreturn) extern void fn_82AA66A8(void *ctx, int code, ...);
extern Item_82B4AA78 *fn_82B4A7C0(void *ctx, const char *name, unsigned int index, unsigned int count,
                                  int type, int rows, int columns, void **statements);
extern void *fn_82B4A328(void *ctx, unsigned int kind, unsigned int index);

static unsigned char IsPowerOfTwo_82B4AA78(unsigned int value)
{
    return value != 0 && value - (value & ~(value - 1)) == 0;
}

void fn_82B4AA78(void *ctx, const char *name, unsigned int reg, unsigned int mask, unsigned int kind,
                 unsigned int component, void **statements)
{
    if (mask != 0 && IsPowerOfTwo_82B4AA78(mask + 1)) {
        Value_82B4AA78 *value =
            fn_82B4A7C0(ctx, 0, reg + 0x270, 1, 0xc, 1, 32 - _CountLeadingZeros(mask), statements)->value;

        if (value == 0 || value->kind != 0xb) {
            fn_82AA66A8(ctx, 0x12c1);
        }
        value->flags |= 0x20;
        value->swizzle = fn_82B4A328(ctx, kind, component);
        return;
    }
    fn_82AA66A8(ctx, 0xdac, name);
}
