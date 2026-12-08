typedef struct Type_82986E98 {
    int x0;
    int kind; /* 0x04 */
    int x8;
    int xc;
    int rows; /* 0x10 */
} Type_82986E98;

typedef struct Node_82986E98 {
    int x0;
    int kind; /* 0x04 */
    int x8;
    int xc;
    Type_82986E98 *type; /* 0x10 */
    char pad14[0x30 - 0x14];
    char location[0x10]; /* 0x30 */
} Node_82986E98;

extern void *fn_82930318(int size);
extern int fn_82986DF0(void *ctx, void *expr, unsigned int *value);
extern void *fn_829334D8(void *mem, int kind, unsigned int value, void *location);
extern void *fn_829317C0(void *mem, void *value);
extern void fn_82980C18(void *ctx, void *loc, int code, const char *fmt, ...);

static __forceinline const char *GetCaseValue(void *ctx, Node_82986E98 *expr, unsigned int *value)
{
    Type_82986E98 *type = expr->type;
    int notScalar;

    notScalar = type == 0 || type->kind != 9 || type->rows != 0;
    if (notScalar) {
        return "non-scalar case expression";
    }
    if (fn_82986DF0(ctx, expr, value) < 0) {
        return "non-numeric case expression";
    }
    return 0;
}

void *fn_82986E98(void *ctx, Node_82986E98 *expr)
{
    if (expr->kind == 0xe) {
        unsigned int value = 0;
        const char *message = GetCaseValue(ctx, expr, &value);
        void *mem;
        void *constant;

        if (message == 0) {
        } else {
            fn_82980C18(ctx, expr->location, 0xbcc, message);
            return 0;
        }
        mem = fn_82930318(0x40);
        if (mem != 0) {
            constant = fn_829334D8(mem, 2, value, expr->location);
        } else {
            constant = 0;
        }
        if (constant == 0) {
            return 0;
        }
        mem = fn_82930318(0x14);
        if (mem == 0) {
            return 0;
        }
        return fn_829317C0(mem, constant);
    }
    return 0;
}
