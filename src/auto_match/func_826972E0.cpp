struct Context_826972E0;
struct Object_826972E0;
struct Invocation_826972E0;

struct Value_826972E0 {
    unsigned char type;
    union {
        bool boolean;
        void *pointer;
    } payload;
    union {
        double number;
        int integer;
    } scalar;
};

struct ObjectVtable_826972E0 {
    void *reserved;
    void *(*getNumberSource)(Object_826972E0 *, Context_826972E0 *);
    int (*getKind)(Object_826972E0 *);
    void *beforeInvoke[7];
    void (*invoke)(Object_826972E0 *, Invocation_826972E0 *, void *, const char *);
    bool (*getMember)(Object_826972E0 *, void *, const void *, Value_826972E0 *);
};

struct Object_826972E0 {
    ObjectVtable_826972E0 *vtable;
};

struct ContextVtable_826972E0 {
    void *reserved;
    bool (*reportsErrors)(Context_826972E0 *);
};

struct Context_826972E0 {
    ContextVtable_826972E0 *vtable;
    unsigned char reserved[0x74];
    unsigned char *strings;
    unsigned char version;
    unsigned char padding[0xc4 - 0x7d];
    unsigned short depth;
};

struct Function_826972E0 {
    Object_826972E0 *object;
    void *closure;
    unsigned char flags;
};

struct Invocation_826972E0 {
    const void *vtable;
    Value_826972E0 *result;
    Object_826972E0 *receiver;
    unsigned int reserved0c;
    unsigned int reserved10;
    unsigned char flags;
    Context_826972E0 *context;
    unsigned int count;
    unsigned int index;
};

extern "C" unsigned char lbl_8200579C[];
extern "C" Function_826972E0 *fn_82696B20(Function_826972E0 *, Value_826972E0 *, Context_826972E0 *);
extern "C" void fn_826959C8(Value_826972E0 *value);
extern "C" void fn_826824B0(void *object);
extern "C" void fn_826828D8(Invocation_826972E0 *invocation);
extern "C" void fn_826ADE60(Context_826972E0 *context, const char *format, ...);

static __forceinline void Release(Function_826972E0 &function)
{
    if (!(function.flags & 2) && function.object != 0) {
        fn_826824B0(function.object);
    }
    function.object = 0;
    if (!(function.flags & 1) && function.closure != 0) {
        fn_826824B0(function.closure);
    }
}

static __forceinline void Invoke(Function_826972E0 &function, Value_826972E0 *result,
                                 Object_826972E0 *receiver, Context_826972E0 *context,
                                 unsigned int count, unsigned int index, const char *name)
{
    Invocation_826972E0 invocation;
    invocation.result = result;
    invocation.receiver = receiver;
    invocation.context = context;
    invocation.flags = 0;
    invocation.vtable = lbl_8200579C;
    invocation.reserved0c = 0;
    invocation.reserved10 = 0;
    invocation.count = count;
    invocation.index = index;
    function.object->vtable->invoke(function.object, &invocation, function.closure, name);
    fn_826828D8(&invocation);
}

struct StringNode_826972E0 {
    const char *text;
};

extern "C" bool fn_826951F0(double *number, const char *text);
extern "C" bool fn_826951A0(Value_826972E0 *value);
extern "C" Object_826972E0 *fn_82696AD0(Value_826972E0 *value, Context_826972E0 *context);
extern "C" double fn_826BC950();
extern "C" double fn_82F6B020(void *source);
extern "C" const double lbl_82005710;
extern "C" const char kStackOverflowError[];

extern "C" double fn_826972E0(Value_826972E0 *value, Context_826972E0 *context)
{
    unsigned char type = value->type;
    if (type == 3) {
        return value->scalar.number;
    }
    if (type == 4) {
        return static_cast<double>(value->scalar.integer);
    }
    if (type == 5) {
        double number;
        if (fn_826951F0(&number, static_cast<StringNode_826972E0 *>(value->payload.pointer)->text)) {
            return number;
        }
        goto undefined_number;
    }
    if (type == 1) {
        if (context->version < 7) {
            goto zero_number;
        }
    undefined_number:
        return fn_826BC950();
    }
    if (type == 2) {
        return value->payload.boolean ? 1.0 : lbl_82005710;
    }
    if (type == 7) {
        goto undefined_number;
    }
    if ((type == 6 && value->payload.pointer != 0) || type == 8) {
        Value_826972E0 method;
        method.type = 0;
        Object_826972E0 *object = fn_82696AD0(value, context);
        double number;
        if (context != 0 &&
            object->vtable->getMember(object, &context->strings, context->strings + 0x158, &method)) {
            unsigned short depth = context->depth++;
            if (depth < 255) {
                Value_826972E0 result;
                result.type = 0;
                Function_826972E0 function;
                fn_82696B20(&function, &method, context);
                if (function.object != 0) {
                    Invoke(function, &result, object, context, 0, 0, 0);
                }
                if (fn_826951A0(&result)) {
                    number = fn_826972E0(&result, context);
                } else {
                    number = fn_826BC950();
                }
                Release(function);
                function.closure = 0;
                if (result.type >= 5) {
                    fn_826959C8(&result);
                }
            } else {
                number = fn_826BC950();
                if (context->vtable->reportsErrors(context)) {
                    fn_826ADE60(context, kStackOverflowError);
                }
            }
            --context->depth;
        } else if (value->type == 7) {
            number = fn_826BC950();
        } else {
            void *conversion = object->vtable->getNumberSource(object, context);
            if (conversion == 0) {
                if (method.type >= 5) {
                    fn_826959C8(&method);
                }
                return lbl_82005710;
            }
            number = fn_82F6B020(conversion);
        }
        if (method.type >= 5) {
            fn_826959C8(&method);
        }
        return number;
    }
    if (type == 0 || type == 10) {
        unsigned char version = context->version;
        if (version == 0 || version >= 7) {
            goto undefined_number;
        }
    }
zero_number:
    return lbl_82005710;
}
