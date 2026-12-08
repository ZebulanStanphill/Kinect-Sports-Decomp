typedef struct Value_826B0868 {
    unsigned char type; /* 0x00 */
    char pad1[3];
    unsigned char boolValue; /* 0x04 */
    char pad5[0xb];
} Value_826B0868;

typedef struct Pair_826B0868 {
    unsigned int first;  /* 0x00 */
    unsigned int second; /* 0x04 */
    unsigned char flags; /* 0x08 */
    char pad9[7];
} Pair_826B0868;

typedef struct Env_826B0868 {
    char pad0[8];
    unsigned int top;   /* 0x08 */
    unsigned int limit; /* 0x0c */
    unsigned int end;   /* 0x10 */
    unsigned int base;  /* 0x14 */
    char pad18[0x78 - 0x18];
    unsigned int context; /* 0x78 */
} Env_826B0868;

typedef struct Ctx_826B0868 {
    Env_826B0868 *env; /* 0x00 */
    char pad4[0x20];
    int log; /* 0x24 */
    char pad28[0x36 - 0x28];
    unsigned char flags; /* 0x36 */
} Ctx_826B0868;

typedef struct Function_826B0868 Function_826B0868;

typedef struct FunctionVtbl_826B0868 {
    void *slots[18];
    unsigned char (*instanceOf)(Function_826B0868 *self, Env_826B0868 *env, unsigned int prototype,
                                int inherited); /* 0x48 */
} FunctionVtbl_826B0868;

struct Function_826B0868 {
    FunctionVtbl_826B0868 *vt; /* 0x00 */
};

extern void fn_826824B0(unsigned int object);
extern void fn_82683270(unsigned int *top, int count);
extern void fn_826826A8(unsigned int *top);
extern void fn_82696330(void *value);
extern unsigned int fn_82696958(void *value, Env_826B0868 *env);
extern Function_826B0868 *fn_82696AD0(unsigned int value, Env_826B0868 *env);
extern void fn_82696B20(Pair_826B0868 *pair, unsigned int value, Env_826B0868 *env);
extern void fn_826ABE30(void *log, const char *format, ...);

void fn_826B0868(Ctx_826B0868 *ctx)
{
    unsigned int top = ctx->env->top;
    unsigned int arg = top - 0x10;
    unsigned char result;
    unsigned char isFunction;
    Pair_826B0868 pair;
    Value_826B0868 prototype;
    Function_826B0868 *object;
    unsigned int *sp;
    Value_826B0868 *pushed;

    if (top <= ctx->env->limit)
        arg = ctx->env->base;
    result = 0;
    if (((Value_826B0868 *)top)->type == 8 || ((Value_826B0868 *)top)->type == 0xb)
        isFunction = 1;
    else
        isFunction = 0;
    if (isFunction) {
        fn_82696B20(&pair, top, ctx->env);
        if (pair.first != 0) {
            object = fn_82696AD0(arg, ctx->env);
            if (object != 0) {
                prototype.type = 0;
                if ((*(unsigned char (**)(unsigned int, void *, unsigned int, void *))(
                        *(int *)(pair.first + 0x10) + 0x2c))(pair.first + 0x10, &ctx->env->context,
                                                             ctx->env->context + 0x130, &prototype)) {
                    unsigned int prototypeObject = fn_82696958(&prototype, ctx->env);

                    result = object->vt->instanceOf(object, ctx->env, prototypeObject, 1);
                } else if ((ctx->flags & 0x80) != 0) {
                    fn_826ABE30(&ctx->log,
                                "Error: The constructor function in InstanceOf should have 'prototype'.\n");
                }
                fn_82696330(&prototype);
            }
        }
        if ((pair.flags & 2) == 0 && pair.first != 0)
            fn_826824B0(pair.first);
        pair.first = 0;
        if ((pair.flags & 1) == 0 && pair.second != 0)
            fn_826824B0(pair.second);
        pair.second = 0;
    } else if ((ctx->flags & 0x80) != 0) {
        fn_826ABE30(&ctx->log, "Error: The parameter of InstanceOf should be a function.\n");
    }
    sp = &ctx->env->top;
    if (*sp - 0x20 < ctx->env->limit) {
        fn_82683270(sp, 2);
    } else {
        fn_82696330((void *)*sp);
        *sp = *sp - 0x10;
        fn_82696330((void *)*sp);
        *sp = *sp - 0x10;
    }
    sp = &ctx->env->top;
    *sp = *sp + 0x10;
    if (*sp >= sp[2])
        fn_826826A8(sp);
    pushed = (Value_826B0868 *)*sp;
    if (pushed != 0) {
        pushed->boolValue = result;
        pushed->type = 2;
    }
}
