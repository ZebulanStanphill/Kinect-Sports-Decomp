struct Context_826AEA50;
struct Object_826AEA50;
struct Invocation_826AEA50;

struct Value_826AEA50 {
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

struct ObjectVtable_826AEA50 {
    void *reserved;
    void *(*getNumberSource)(Object_826AEA50 *, Context_826AEA50 *);
    int (*getKind)(Object_826AEA50 *);
    void *beforeInvoke[7];
    void (*invoke)(Object_826AEA50 *, Invocation_826AEA50 *, void *, const char *);
    bool (*getMember)(Object_826AEA50 *, void *, const void *, Value_826AEA50 *);
};

struct Object_826AEA50 {
    ObjectVtable_826AEA50 *vtable;
};

struct ContextVtable_826AEA50 {
    void *reserved;
    bool (*reportsErrors)(Context_826AEA50 *);
};

struct Context_826AEA50 {
    ContextVtable_826AEA50 *vtable;
    unsigned char reserved[0x74];
    unsigned char *strings;
    unsigned char version;
    unsigned char padding[0xc4 - 0x7d];
    unsigned short depth;
};

struct Function_826AEA50 {
    Object_826AEA50 *object;
    void *closure;
    unsigned char flags;
};

struct Invocation_826AEA50 {
    const void *vtable;
    Value_826AEA50 *result;
    Object_826AEA50 *receiver;
    unsigned int reserved0c;
    unsigned int reserved10;
    unsigned char flags;
    Context_826AEA50 *context;
    unsigned int count;
    unsigned int index;
};

extern "C" unsigned char lbl_8200579C[];
extern "C" Function_826AEA50 *fn_82696B20(Function_826AEA50 *, Value_826AEA50 *, Context_826AEA50 *);
extern "C" void fn_826959C8(Value_826AEA50 *value);
extern "C" void fn_826824B0(void *object);
extern "C" void fn_826828D8(Invocation_826AEA50 *invocation);
extern "C" void fn_826ADE60(Context_826AEA50 *context, const char *format, ...);

static __forceinline void Release(Function_826AEA50 &function)
{
    if (!(function.flags & 2) && function.object != 0) {
        fn_826824B0(function.object);
    }
    function.object = 0;
    if (!(function.flags & 1) && function.closure != 0) {
        fn_826824B0(function.closure);
    }
}

static __forceinline void Invoke(Function_826AEA50 &function, Value_826AEA50 *result,
                                 Object_826AEA50 *receiver,
                                 Context_826AEA50 *context, unsigned int count, unsigned int index,
                            const char *name)
{
    Invocation_826AEA50 invocation;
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

struct ClassName_826AEA50 {
    unsigned char reserved[0x0c];
    const char **name;
};

struct Prototype_826AEA50 {
    unsigned char reserved[0x80];
    ClassName_826AEA50 *className;
};

extern "C" Prototype_826AEA50 *fn_826BD868(Object_826AEA50 *object);
extern "C" ClassName_826AEA50 *fn_8269F500();
extern "C" const char kMissingClassMethod[];
extern "C" const char kMissingMethod[];

extern "C" bool fn_826AEA50(Value_826AEA50 *callable, Value_826AEA50 *result, Object_826AEA50 *receiver,
                            Context_826AEA50 *context, unsigned int count, unsigned int index,
                            const char *name)
{
    Function_826AEA50 function;
    fn_82696B20(&function, callable, context);
    if (result != 0) {
        fn_826959C8(result);
        result->type = 0;
    }
    if (function.object != 0) {
        Invoke(function, result, receiver, context, count, index, name);
        Release(function);
        return true;
    }
    if (context != 0 && context->vtable->reportsErrors(context)) {
        if (receiver != 0) {
            int kind = receiver->vtable->getKind(receiver);
            bool hasClassName = kind >= 2 && kind <= 5;
            if (hasClassName) {
                if (name == 0) {
                    name = "<unknown>";
                }
                ClassName_826AEA50 *className = fn_826BD868(receiver)->className;
                if (className == 0) {
                    className = fn_8269F500();
                }
                fn_826ADE60(context, kMissingClassMethod, *className->name, name);
                goto done;
            }
        }
        fn_826ADE60(context, kMissingMethod, name == 0 ? "<unknown>" : name);
    }
done:
    Release(function);
    return false;
}
