typedef struct Value_8269F7D8 {
    unsigned char data[16];
} Value_8269F7D8;

typedef struct Stack_8269F7D8 {
    Value_8269F7D8 *top;
    Value_8269F7D8 *bottom;
    Value_8269F7D8 *limit;
} Stack_8269F7D8;

typedef struct Context_8269F7D8 {
    char pad00[8];
    Stack_8269F7D8 stack;
    char pad14[8];
    int pages;
} Context_8269F7D8;

typedef struct Object_8269F7D8 {
    void **vtable;
    char pad04[0x64];
    char subobject[0x18];
} Object_8269F7D8;

typedef struct Arguments_8269F7D8 {
    Value_8269F7D8 *values;
    int count;
} Arguments_8269F7D8;

typedef struct Call_8269F7D8 {
    void *vtable;
    Value_8269F7D8 *result;
    void *object;
    int name;
    int flags;
    unsigned char valid;
    Context_8269F7D8 *context;
    int count;
    int stackIndex;
} Call_8269F7D8;

extern char lbl_8200579C[];
extern void fn_826826A8(Stack_8269F7D8 *stack);
extern Value_8269F7D8 *fn_82695DA0(Value_8269F7D8 *destination, Value_8269F7D8 *source);
extern void fn_826828D8(Call_8269F7D8 *call);
extern void fn_82683270(Stack_8269F7D8 *stack, int count);
extern void fn_82696330(Value_8269F7D8 *value);

int fn_8269F7D8(Object_8269F7D8 *self, void (*callback)(Call_8269F7D8 *), Arguments_8269F7D8 *args)
{
    if (callback != 0) {
        Value_8269F7D8 result;
        Context_8269F7D8 *context;
        int count;
        Call_8269F7D8 call;
        int zero = 0;

        result.data[0] = zero;
        context = ((Context_8269F7D8 * (*)(Object_8269F7D8 *)) self->vtable[23])(self);
        count = args->count;
        if (count > 0) {
            int i;
            i = count - 1;
            if (i >= 0) {
                Stack_8269F7D8 *stack = &context->stack;
                do {
                    Value_8269F7D8 *destination = stack->top + 1;
                    Value_8269F7D8 *source = &args->values[i];
                    stack->top = destination;
                    if (destination >= stack->limit)
                        fn_826826A8(stack);
                    if (stack->top)
                        fn_82695DA0(stack->top, source);
                } while (--i >= 0);
            }
        }
        {
            Value_8269F7D8 *bottom = context->stack.bottom;
            Value_8269F7D8 *top = context->stack.top;
            int pages = context->pages;
            call.stackIndex = ((int)((char *)top - (char *)bottom) >> 4) + pages * 32 - 32;
            call.object = self->subobject;
            call.result = &result;
            call.valid = zero;
            call.name = zero;
            call.flags = zero;
            call.vtable = lbl_8200579C;
            call.context = context;
            call.count = count;
        }
        callback(&call);
        fn_826828D8(&call);
        if (count > 0)
            fn_82683270(&context->stack, count);
        fn_82696330(&result);
        return 1;
    }
    return 0;
}
