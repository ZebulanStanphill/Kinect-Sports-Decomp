typedef struct Value_82B4B7A8 {
    int pad00;
    int kind;
    char pad08[0x2c - 8];
    unsigned int flags;
    char pad30[0x34 - 0x30];
    void *init;
} Value_82B4B7A8;

typedef struct Item_82B4B7A8 {
    char pad00[0x18];
    Value_82B4B7A8 *value;
} Item_82B4B7A8;

typedef struct Function_82B4B7A8 {
    char pad00[0x28];
    void *statements;
} Function_82B4B7A8;

typedef struct Ctx_82B4B7A8 {
    int pad00[2];
    Function_82B4B7A8 *function;
} Ctx_82B4B7A8;

__declspec(noreturn) extern void fn_82AA66A8(void *ctx, int code, ...);
extern Item_82B4B7A8 *fn_82B4A7C0(Ctx_82B4B7A8 *ctx, const char *name, unsigned int index, unsigned int count,
                                  int type, int rows, int columns, void **statements);
extern void *fn_82B46830(Ctx_82B4B7A8 *ctx, const float *values, int count);

int fn_82B4B7A8(Ctx_82B4B7A8 *ctx, const char *name, unsigned int type, unsigned int reg, const void *data)
{
    Value_82B4B7A8 *value;

    if (name != 0) {
        return 0;
    }
    switch (type) {
    case 0: {
        float flag;

        value = fn_82B4A7C0(ctx, 0, reg + 0x160, 1, 0, 1, 1, &ctx->function->statements)->value;
        if (value == 0 || value->kind != 0xb) {
            fn_82AA66A8(ctx, 0x12c1);
        }
        flag = *(const int *)data ? 1.0f : 0.0f;
        value->flags |= 2;
        value->init = fn_82B46830(ctx, &flag, 1);
        break;
    }
    case 1:
        value = fn_82B4A7C0(ctx, 0, reg + 0x40, 1, 0xc, 1, 4, &ctx->function->statements)->value;
        if (value == 0 || value->kind != 0xb) {
            fn_82AA66A8(ctx, 0x12c1);
        }
        value->flags |= 2;
        value->init = fn_82B46830(ctx, (const float *)data, 4);
        break;
    case 2:
        value = fn_82B4A7C0(ctx, 0, reg + 0x140, 1, 2, 1, 4, &ctx->function->statements)->value;
        if (value == 0 || value->kind != 0xb) {
            fn_82AA66A8(ctx, 0x12c1);
        }
        {
            const int *ints = (const int *)data;
            float converted[4] = {(float)ints[0], (float)ints[1], (float)ints[2], (float)ints[3]};

            value->flags |= 2;
            value->init = fn_82B46830(ctx, converted, 4);
        }
        break;
    default:
        fn_82AA66A8(ctx, 0x12c1);
    }
    return 0;
}
