typedef struct Value_8269F680 {
    unsigned char kind;
    char data[15];
} Value_8269F680;

typedef struct Buffer_8269F680 {
    Value_8269F680 *top;
    Value_8269F680 *begin;
    Value_8269F680 *end;
    char pad[8];
    int page;
} Buffer_8269F680;

typedef struct Environment_8269F680 Environment_8269F680;
typedef struct Callable_8269F680 Callable_8269F680;
typedef struct Call_8269F680 Call_8269F680;

struct Environment_8269F680 {
    void **vtable;
    char pad[4];
    Buffer_8269F680 stack; /* 0x08 */
};

struct Callable_8269F680 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Call(Call_8269F680 *call, void *context, int flags);
};

struct Call_8269F680 {
    const void *vtable;
    Value_8269F680 *result;
    void *receiver;
    unsigned int flags;
    unsigned int reserved;
    unsigned char state;
    Environment_8269F680 *env;
    int argCount;
    int argStart;
};

extern "C" {
extern const unsigned int lbl_8200579C[];
extern void fn_826826A8(Buffer_8269F680 *stack);
extern void fn_826828D8(Call_8269F680 *call);
extern void fn_82683270(Buffer_8269F680 *stack, unsigned int count);
extern void fn_82695DA0(Value_8269F680 *out, const Value_8269F680 *value);
extern void fn_82696330(Value_8269F680 *value);
}

typedef struct Handle_8269F680 {
    Callable_8269F680 *target;
    void *context;
} Handle_8269F680;

typedef struct Arguments_8269F680 {
    Value_8269F680 *values;
    int count;
} Arguments_8269F680;

typedef struct Owner_8269F680 {
    Environment_8269F680 *(**vtable)(struct Owner_8269F680 *);
    char pad[0x64];
    Value_8269F680 receiver;
} Owner_8269F680;

extern "C" int fn_8269F680(Owner_8269F680 *self, const Handle_8269F680 *handle,
                           const Arguments_8269F680 *args)
{
    Value_8269F680 result;
    Call_8269F680 call;
    Environment_8269F680 *env;
    int count;
    int i;
    int argStart;

    if ((int)handle->target != 0) {
        result.kind = 0;
        env = self->vtable[23](self);
        count = args->count;
        if (count > 0 && (i = count - 1) >= 0) {
            Buffer_8269F680 *stack = &env->stack;
            do {
                Value_8269F680 *argument = &args->values[i];
                Value_8269F680 *limit = stack->end;
                if (++stack->top >= limit)
                    fn_826826A8(stack);
                if (stack->top != 0)
                    fn_82695DA0(stack->top, argument);
            } while (--i >= 0);
        }
        argStart = (env->stack.top - env->stack.begin) + env->stack.page * 32 - 32;
        call.receiver = &self->receiver;
        call.result = &result;
        call.state = 0;
        call.flags = 0;
        call.reserved = 0;
        call.vtable = lbl_8200579C;
        call.env = env;
        call.argCount = count;
        call.argStart = argStart;
        handle->target->Call(&call, handle->context, 0);
        fn_826828D8(&call);
        if (count > 0)
            fn_82683270(&env->stack, count);
        fn_82696330(&result);
        return 1;
    }
    return 0;
}
