struct Value_8275C568 {
    unsigned char tag;
    char data[15];
};

struct StringNode_8275C568 {
    char pad0[8];
    unsigned int count;
};

struct String_8275C568 {
    StringNode_8275C568 *node;
};

struct Environment_8275C568 {
    char pad0[8];
    Value_8275C568 *top;
    Value_8275C568 *base;
    char pad10[0x1C - 0x10];
    int page;
    char pad20[0x78 - 0x20];
    char *strings; /* 0x78 */
};

struct Object_8275C568;

struct Members_8275C568 {
    struct {
        void *pad[11];
        unsigned char (*get)(Members_8275C568 *, char **, String_8275C568 *, Value_8275C568 *);
    } *vt;
};

struct Object_8275C568 {
    struct {
        void *pad[23];
        Environment_8275C568 *(*environment)(Object_8275C568 *);
    } *vt;
};

struct Sound_8275C568 {
    char pad0[0x10];
    Members_8275C568 members;
};

struct Invocation_8275C568 {
    const void *vt;
    Value_8275C568 *result;
    Members_8275C568 *thisObject;
    int reserved0;
    int reserved1;
    unsigned char flags;
    Environment_8275C568 *environment;
    int argCount;
    int firstArg;
};

struct Function_8275C568 {
    struct {
        void *pad[10];
        void (*invoke)(Function_8275C568 *, Invocation_8275C568 *, void *, int);
    } *vt;
};

struct ReferencePair_8275C568 {
    Function_8275C568 *target;
    void *context;
    unsigned char flags;
    __forceinline ~ReferencePair_8275C568();
};

extern "C" const void *lbl_8200579C[];

extern "C" Object_8275C568 *fn_8275BB38(Sound_8275C568 *sound);
extern "C" String_8275C568 *fn_82681728(String_8275C568 *out, char *manager, const char *text);
extern "C" void fn_826824B0(void *object);
extern "C" void fn_826828D8(Invocation_8275C568 *invocation);
extern "C" void fn_826944C8(StringNode_8275C568 *node);
extern "C" void fn_82696330(Value_8275C568 *value);
extern "C" ReferencePair_8275C568 *fn_82696B20(ReferencePair_8275C568 *out, Value_8275C568 *value,
                                               Environment_8275C568 *environment);

__forceinline ReferencePair_8275C568::~ReferencePair_8275C568()
{
    if (!(flags & 2) && target) {
        fn_826824B0(target);
    }
    target = 0;
    if (!(flags & 1) && context) {
        fn_826824B0(context);
    }
    context = 0;
}

/* Calls the sound object's onSoundComplete handler, if it has one. */
extern "C" void fn_8275C568(Sound_8275C568 *self)
{
    Object_8275C568 *object = fn_8275BB38(self);

    if (object) {
        Environment_8275C568 *environment = object->vt->environment(object);
        Value_8275C568 handler;
        String_8275C568 name;
        Members_8275C568 *members;
        unsigned char found;

        handler.tag = 0;
        fn_82681728(&name, environment->strings + 0x254, "onSoundComplete");
        members = &self->members;
        found = members->vt->get(members, &environment->strings, &name, &handler);
        {
            StringNode_8275C568 *node = name.node;

            if (--node->count == 0) {
                fn_826944C8(node);
            }
        }
        if (found) {
            ReferencePair_8275C568 function;
            Value_8275C568 result;
            Invocation_8275C568 invocation;

            fn_82696B20(&function, &handler, environment);
            result.tag = 0;
            invocation.vt = lbl_8200579C;
            invocation.result = &result;
            invocation.thisObject = members;
            invocation.reserved0 = 0;
            invocation.reserved1 = 0;
            invocation.flags = 0;
            invocation.environment = environment;
            invocation.argCount = 0;
            invocation.firstArg = environment->top - environment->base + environment->page * 32 - 32;
            function.target->vt->invoke(function.target, &invocation, function.context, 0);
            fn_826828D8(&invocation);
            fn_82696330(&result);
        }
        fn_82696330(&handler);
    }
}
