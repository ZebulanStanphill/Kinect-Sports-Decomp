struct Value_826A57E8 {
    unsigned char type;
};

struct Function_826A57E8 {
    void *object;
    void *closure;
    unsigned char flags;
};

struct ArrayHeader_826A57E8 {
    unsigned char padding[0x10];
};

struct ArrayObject_826A57E8 {
    unsigned char storage[0x20];
};

struct Array_826A57E8 : ArrayHeader_826A57E8, ArrayObject_826A57E8 {
    unsigned int options;
    void **elements;
    int count;
};

struct Strings_826A57E8 {
    unsigned char reserved[0x10];
    unsigned char object[0x278];
    void *arrayPrototype;
    unsigned char padding[0x14];
    unsigned int arrayClass;
};

struct Context_826A57E8 {
    unsigned char reserved[0x78];
    Strings_826A57E8 *strings;
};

struct Call_826A57E8 {
    void *vtable;
    Value_826A57E8 *result;
    ArrayObject_826A57E8 *receiver;
    unsigned char padding[0x0c];
    Context_826A57E8 *context;
    int count;
};

struct Sort_826A57E8 {
    void *array;
    unsigned int flags;
    Function_826A57E8 comparator;
    Context_826A57E8 *context;
    unsigned int options;
};

extern "C" bool fn_82695468(Call_826A57E8 *call, int kind);
extern "C" void fn_826954C0(Call_826A57E8 *call, const char *type, unsigned int first, unsigned int second);
extern "C" Value_826A57E8 *fn_826957D0(Call_826A57E8 *call, unsigned int argument);
extern "C" Function_826A57E8 *fn_82696B20(Function_826A57E8 *, Value_826A57E8 *, Context_826A57E8 *);
extern "C" void fn_826C3768(Function_826A57E8 *, const Function_826A57E8 *);
extern "C" void fn_826824B0(void *object);
extern "C" double fn_826972E0(Value_826A57E8 *value, Context_826A57E8 *context);
extern "C" Array_826A57E8 *fn_826B32D0(Context_826A57E8 *, unsigned int, void *, unsigned int, int);
extern "C" void fn_826A2D50(Array_826A57E8 *destination, Array_826A57E8 *source);
extern "C" void fn_826A29C0(Sort_826A57E8 *, void *, unsigned int, Function_826A57E8 *, Context_826A57E8 *,
                            unsigned int);
extern "C" bool fn_826A5570(Array_826A57E8 *array, Sort_826A57E8 *sort);
extern "C" void fn_826ADE60(Context_826A57E8 *context, const char *format, ...);
extern "C" int fn_826A3F08(Sort_826A57E8 *sort, void *left, void *right);
extern "C" void fn_8269A1F0(Value_826A57E8 *value, unsigned int flags);
extern "C" void fn_827A9810(void ***elements, unsigned int count);
extern "C" void fn_826A1DC0(Array_826A57E8 *array, void *prototype);
extern "C" void fn_82696BC8(Value_826A57E8 *value, Array_826A57E8 *array);
extern "C" void fn_826A2A40(Sort_826A57E8 *sort);
extern "C" const char kArraySortError[];

static __forceinline void Release(Function_826A57E8 &function)
{
    if (!(function.flags & 2) && function.object != 0) {
        fn_826824B0(function.object);
    }
    function.object = 0;
    if (!(function.flags & 1) && function.closure != 0) {
        fn_826824B0(function.closure);
    }
}

static __forceinline unsigned int ArrayClass(Context_826A57E8 *context)
{
    return context->strings->arrayClass;
}

extern "C" void fn_826A57E8(Call_826A57E8 *call)
{
    if (!fn_82695468(call, 7)) {
        fn_826954C0(call, "Array", 0, 0);
        return;
    }
    Array_826A57E8 *receiver = static_cast<Array_826A57E8 *>(call->receiver);
    unsigned int flags = 0;
    Function_826A57E8 comparator;
    comparator.flags = 0;
    comparator.object = 0;
    comparator.closure = 0;
    if (call->count >= 1) {
        Value_826A57E8 *argument = fn_826957D0(call, 0);
        bool isFunction = argument->type == 8 || argument->type == 11;
        Context_826A57E8 *context = call->context;
        if (isFunction) {
            Function_826A57E8 temporary;
            fn_826C3768(&comparator, fn_82696B20(&temporary, fn_826957D0(call, 0), context));
            Release(temporary);
            temporary.closure = 0;
        } else {
            flags = static_cast<int>(fn_826972E0(fn_826957D0(call, 0), context));
        }
        if (comparator.object != 0 && call->count >= 2) {
            context = call->context;
            flags = static_cast<int>(fn_826972E0(fn_826957D0(call, 1), context));
        }
    }

    Array_826A57E8 *temporary =
        fn_826B32D0(call->context, ArrayClass(call->context), call->context->strings->object, 0, -1);
    if (temporary != 0) {
        fn_826A2D50(temporary, receiver);
        Sort_826A57E8 sort;
        fn_826A29C0(&sort, static_cast<ArrayObject_826A57E8 *>(temporary), flags, &comparator, call->context,
                    receiver->options);
        if (!fn_826A5570(temporary, &sort)) {
            fn_826ADE60(call->context, kArraySortError);
        }
        bool duplicate = false;
        if (flags & 4) {
            for (int index = 1; index < temporary->count; ++index) {
                void **current = &temporary->elements[index];
                if (fn_826A3F08(&sort, current[-1], current[0]) == 0) {
                    duplicate = true;
                    break;
                }
            }
        }
        if (duplicate) {
            fn_8269A1F0(call->result, 0);
            fn_827A9810(&temporary->elements, 0);
        } else {
            Array_826A57E8 *result;
            if (flags & 8) {
                fn_826A1DC0(temporary, call->context->strings->arrayPrototype);
                result = temporary;
                fn_82696BC8(call->result, result);

            } else {
                fn_826A2D50(receiver, temporary);
                fn_827A9810(&temporary->elements, 0);
                result = receiver;
                fn_82696BC8(call->result, result);
            }
        }
        fn_826A2A40(&sort);
        fn_826824B0(temporary);
    }
    Release(comparator);
}
