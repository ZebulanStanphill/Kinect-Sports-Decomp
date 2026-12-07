typedef struct Value_82697D60 {
    unsigned char kind;
    char data[15];
} Value_82697D60;

typedef struct Buffer_82697D60 {
    Value_82697D60 *top;
    Value_82697D60 *begin;
    Value_82697D60 *end;
    char pad[8];
    int page;
} Buffer_82697D60;

typedef struct Environment_82697D60 Environment_82697D60;
typedef struct Callable_82697D60 Callable_82697D60;
typedef struct Call_82697D60 Call_82697D60;

struct Environment_82697D60 {
    void **vtable;
    char pad[4];
    Buffer_82697D60 stack; /* 0x08 */
};

struct Callable_82697D60 {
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
    virtual void Call(Call_82697D60 *call, void *context, int flags);
};

struct Call_82697D60 {
    const void *vtable;
    Value_82697D60 *result;
    void *receiver;
    unsigned int flags;
    unsigned int reserved;
    unsigned char state;
    Environment_82697D60 *env;
    int argCount;
    int argStart;
};

extern "C" {
extern const unsigned int lbl_8200579C[];
extern void fn_826826A8(Buffer_82697D60 *stack);
extern void fn_826828D8(Call_82697D60 *call);
extern void fn_82683270(Buffer_82697D60 *stack, unsigned int count);
extern void fn_826959C8(Value_82697D60 *value);
extern void fn_82695DA0(Value_82697D60 *out, const Value_82697D60 *value);
extern void fn_826ADE60(Environment_82697D60 *env, const char *format, ...);
}

typedef struct Method_82697D60 {
    Callable_82697D60 *setter;
    void *context;
} Method_82697D60;

typedef struct Property_82697D60 {
    char pad[0x1c];
    Method_82697D60 setter;
} Property_82697D60;

typedef struct Binding_82697D60 {
    unsigned char kind;
    Property_82697D60 *property;
} Binding_82697D60;

extern "C" void fn_82697D60(Binding_82697D60 *self, Environment_82697D60 *env, void *receiver,
                            const Value_82697D60 *value)
{
    if (self->kind == 9 && env != 0) {
        if (self->property->setter.setter != 0) {
            Value_82697D60 result;
            Call_82697D60 call;
            Buffer_82697D60 *stack = &env->stack;
            Value_82697D60 *limit = stack->end;
            int argStart;

            result.kind = 0;
            if (++stack->top >= limit)
                fn_826826A8(stack);
            if (stack->top != 0)
                fn_82695DA0(stack->top, value);

            argStart = (stack->top - stack->begin) + stack->page * 32 - 32;
            call.result = &result;
            call.vtable = lbl_8200579C;
            call.receiver = receiver;
            call.env = env;
            call.state = 0;
            call.flags = 0;
            call.reserved = 0;
            call.argCount = 1;
            call.argStart = argStart;
            {
                Method_82697D60 *method = &self->property->setter;
                method->setter->Call(&call, method->context, 0);
            }
            fn_826828D8(&call);
            fn_82683270(stack, 1);
            if (result.kind >= 5)
                fn_826959C8(&result);
        } else if (((unsigned char (*)(Environment_82697D60 *))env->vtable[1])(env)) {
            fn_826ADE60(env, "Error: setter method is null.");
        }
    }
}
