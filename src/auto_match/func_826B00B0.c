typedef struct Pair_826B00B0 {
    unsigned first;
    unsigned second;
    unsigned char flags;
    char pad[7];
} Pair_826B00B0;

typedef struct Value_826B00B0 {
    unsigned char type;
    char pad[15];
} Value_826B00B0;

typedef struct Env_826B00B0 {
    char pad[8];
    int top;        /* 0x08 */
    unsigned limit; /* 0x0c */
    unsigned end;   /* 0x10 */
    unsigned f14;   /* 0x14 */
    char pad3[0x78 - 0x18];
    unsigned gfx;   /* 0x78 */
} Env_826B00B0;

typedef struct Stack_826B00B0 {
    unsigned top;   /* 0x0 */
    unsigned limit; /* 0x4 */
    unsigned end;   /* 0x8 */
} Stack_826B00B0;

typedef struct Ctx_826B00B0 {
    Env_826B00B0 *env;
    char pad[0x20];
    int log;
    char pad2[0x36 - 0x28];
    unsigned char flags; /* 0x36 */
} Ctx_826B00B0;

typedef struct Object_826B00B0 Object_826B00B0;

typedef struct ObjectVtbl_826B00B0 {
    void *slots[18];
    unsigned char (*Construct)(Object_826B00B0 *self, Env_826B00B0 *env, unsigned proto,
                               int flags); /* 0x48 */
} ObjectVtbl_826B00B0;

struct Object_826B00B0 {
    ObjectVtbl_826B00B0 *vt;
};

extern void fn_826824B0(unsigned);
extern void fn_826826A8(int *top);
extern void fn_82683270(int *top, int count);
extern void fn_82695DA0(void *dest, Value_826B00B0 *src);
extern void fn_82696330(void *value);
extern unsigned fn_82696958(Value_826B00B0 *value, Env_826B00B0 *env);
extern Object_826B00B0 *fn_82696AD0(Value_826B00B0 *value, Env_826B00B0 *env);
extern void fn_82696B20(Pair_826B00B0 *pair, void *value, Env_826B00B0 *env);
extern void fn_82696CB8(Value_826B00B0 *result, Object_826B00B0 *object);
extern void fn_826ABE30(void *log, const char *format, ...);

static __forceinline unsigned char IsFunction(Value_826B00B0 *value)
{
    return value->type == 8 || value->type == 0xb;
}

void fn_826B00B0(Ctx_826B00B0 *param_1)
{
    Value_826B00B0 result;
    Value_826B00B0 proto;
    Pair_826B00B0 ctor;
    Object_826B00B0 *object;
    Env_826B00B0 *env;
    int top;
    Value_826B00B0 *arg;
    int *sp;
    int t;
    unsigned prototype;
    Stack_826B00B0 *stack;

    env = param_1->env;
    top = env->top;
    arg = (Value_826B00B0 *)(top - 0x10);
    if ((unsigned)top <= env->limit)
        arg = (Value_826B00B0 *)env->f14;
    result.type = 1;
    if (IsFunction(arg)) {
        fn_82696B20(&ctor, arg, env);
        if (ctor.first != 0) {
            object = fn_82696AD0((Value_826B00B0 *)top, param_1->env);
            if (object != 0) {
                proto.type = 0;
                if ((*(unsigned char (**)(int, void *, unsigned, void *))(*(int *)(ctor.first + 0x10) +
                                                                       0x2c))(
                        ctor.first + 0x10, (char *)param_1->env + 0x78,
                        *(unsigned *)((char *)param_1->env + 0x78) + 0x130, &proto)) {
                    prototype = fn_82696958(&proto, param_1->env);
                    if (object->vt->Construct(object, param_1->env, prototype, 1))
                        fn_82696CB8(&result, object);
                } else if ((param_1->flags & 0x80) != 0) {
                    fn_826ABE30(&param_1->log,
                                "Error: The constructor function in 'cast' should have 'prototype'.\n");
                }
                fn_82696330(&proto);
            }
        }
        if ((ctor.flags & 2) == 0 && ctor.first != 0)
            fn_826824B0(ctor.first);
        ctor.first = 0;
        if ((ctor.flags & 1) == 0 && ctor.second != 0)
            fn_826824B0(ctor.second);
        ctor.second = 0;
    } else if ((param_1->flags & 0x80) != 0) {
        fn_826ABE30(&param_1->log, "Error: The parameter of 'cast' should be a function.\n");
    }
    sp = &param_1->env->top;
    t = *sp;
    if ((unsigned)(t - 0x20) < param_1->env->limit) {
        fn_82683270(sp, 2);
    } else {
        fn_82696330((void *)t);
        *sp = *sp - 0x10;
        fn_82696330((void *)*sp);
        *sp = *sp - 0x10;
    }
    stack = (Stack_826B00B0 *)&param_1->env->top;
    stack->top += 0x10;
    if (stack->top >= stack->end)
        fn_826826A8(&stack->top);
    if (stack->top != 0)
        fn_82695DA0((void *)stack->top, &result);
    fn_82696330(&result);
}
