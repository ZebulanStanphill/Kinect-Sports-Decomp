typedef struct Object_826AFB60 Object_826AFB60;
typedef struct Env_826AFB60 Env_826AFB60;

typedef struct StringNode_826AFB60 {
    const char *text; /* 0x00 */
    int reserved04;
    int refCount; /* 0x08 */
    int reserved0c;
    unsigned int length; /* 0x10 */
} StringNode_826AFB60;

typedef struct Value_826AFB60 {
    unsigned char type; /* 0x00 */
    char reserved01[0xf];
} Value_826AFB60;

typedef struct Context_826AFB60 {
    char reserved00[0x154];
} Context_826AFB60;

struct Env_826AFB60 {
    char reserved00[8];
    Value_826AFB60 *stackTop;  /* 0x08 */
    Value_826AFB60 *stackBase; /* 0x0c */
    char reserved10[0xc];
    int stackPages; /* 0x1c */
    char reserved20[0x58];
    Context_826AFB60 *context; /* 0x78 */
};

typedef struct ObjectVtbl_826AFB60 {
    void *slots00[0xb];
    unsigned char (*GetMember)(Object_826AFB60 *self, Context_826AFB60 **context, void *name,
                               Value_826AFB60 *out); /* 0x2c */
} ObjectVtbl_826AFB60;

struct Object_826AFB60 {
    ObjectVtbl_826AFB60 *vt;
};

typedef struct Call_826AFB60 {
    char reserved00[0x18];
    Env_826AFB60 *env; /* 0x18 */
} Call_826AFB60;

extern Value_826AFB60 *fn_826957D0(Call_826AFB60 *call, unsigned int back);
extern Object_826AFB60 *fn_82696AD0(Value_826AFB60 *value, Env_826AFB60 *env);
extern void fn_826AEA50(Value_826AFB60 *function, Value_826AFB60 *result, Object_826AFB60 *self,
                        Env_826AFB60 *env, int argCount, int firstArg, int flags);
extern void fn_82696D38(StringNode_826AFB60 **out, Value_826AFB60 *value, Env_826AFB60 *env, int precision,
                        int flags);
extern void fn_826A90C0(Call_826AFB60 *call, const char *format, ...);
extern void fn_826944C8(StringNode_826AFB60 *node);
extern void fn_82696330(Value_826AFB60 *value);
extern int fn_82F66368(char *dst, unsigned int size, const char *src, unsigned int count);

static __forceinline unsigned char IsFunction(const Value_826AFB60 *value)
{
    return value->type == 8 || value->type == 0xb;
}

static __forceinline int StackTop(const Env_826AFB60 *env)
{
    return (env->stackTop - env->stackBase) + env->stackPages * 32 - 31;
}

static __forceinline void Release(StringNode_826AFB60 *node)
{
    if (--node->refCount == 0)
        fn_826944C8(node);
}

void fn_826AFB60(Call_826AFB60 *call)
{
    StringNode_826AFB60 *text;
    StringNode_826AFB60 *converted;
    Value_826AFB60 method;
    Value_826AFB60 result;
    char buffer[2000];
    Object_826AFB60 *object;
    unsigned int length;
    char *p;
    Env_826AFB60 *env;
    Value_826AFB60 *top;

    object = fn_82696AD0(fn_826957D0(call, 0), call->env);
    if (object != 0) {
        method.type = 0;
        if (object->vt->GetMember(object, &call->env->context, call->env->context + 1, &method)) {
            if (IsFunction(&method)) {
                result.type = 0;
                fn_826AEA50(&method, &result, object, call->env, 0, StackTop(call->env), 0);
                fn_82696D38(&converted, &result, call->env, -1, 0);
                fn_826A90C0(call, "%s\n", converted->text);
                Release(converted);
                fn_82696330(&result);
                fn_82696330(&method);
                return;
            }
        }
        fn_82696330(&method);
    }
    env = call->env;
    top = fn_826957D0(call, 0);
    fn_82696D38(&text, top, env, -1, 0);
    length = text->length;
    if (length >= 2000)
        length = 1999;
    fn_82F66368(buffer, 2000, text->text, length);
    buffer[length] = 0;
    for (p = buffer; *p != 0; p++) {
        if (*p == '\r')
            *p = '\n';
    }
    if (text->length < 2000)
        fn_826A90C0(call, "%s\n", buffer);
    else
        fn_826A90C0(call, "%s ...<truncated>\n", buffer);
    Release(text);
}
