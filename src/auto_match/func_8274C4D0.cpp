/* ExternalInterface.call(methodName, ...): converts the arguments to GFxValues and hands the call to the
   movie's external interface handler; the handler's return value becomes the result. Without a handler
   it warns and returns undefined. */
struct StringNode_8274C4D0 {
    const char *data;
    int f4;
    int refs;
    int fc;
    unsigned int size;
};

extern "C" void fn_826944C8(StringNode_8274C4D0 *node);

struct String_8274C4D0 {
    StringNode_8274C4D0 *node;

    String_8274C4D0(StringNode_8274C4D0 *n) : node(n)
    {
        node->refs++;
    }

    String_8274C4D0(const String_8274C4D0 &other) : node(other.node)
    {
        node->refs++;
    }

    ~String_8274C4D0()
    {
        StringNode_8274C4D0 *n = node;

        if (--n->refs == 0)
            fn_826944C8(n);
    }

    __forceinline String_8274C4D0 &operator=(const String_8274C4D0 &other)
    {
        StringNode_8274C4D0 *newNode = other.node;

        newNode->refs++;
        if (--node->refs == 0)
            fn_826944C8(node);
        node = newNode;
        return *this;
    }

    const char *ToCStr() const
    {
        const char *text;

        if (node->size == 0)
            text = 0;
        else
            text = node->data;
        return text;
    }
};

struct Globals_8274C4D0 {
    char pad000[0x8];
    StringNode_8274C4D0 *emptyString;
    char pad00c[0x288 - 0xc];
    void *heap;
};

struct Env_8274C4D0 {
    char pad00[0x78];
    Globals_8274C4D0 *globals;
};

struct Value_8274C4D0 {
    unsigned char type;
    char pad[0xf];
};

struct FnCall_8274C4D0 {
    int f0;
    Value_8274C4D0 *result;
    char pad08[0x18 - 0x8];
    Env_8274C4D0 *env;
    int nargs;
};

extern "C" void fn_82273C88(void *value);

struct GFxValue_8274C4D0 {
    void *objectInterface;
    unsigned int type;
    int data;
    int fc;

    GFxValue_8274C4D0() : objectInterface(0), type(0)
    {
    }

    ~GFxValue_8274C4D0()
    {
        fn_82273C88(this);
    }
};

inline void *operator new(unsigned int, void *where)
{
    return where;
}

struct MovieRoot_8274C4D0;

struct ExternalInterface_8274C4D0 {
    virtual void v0();
    virtual void Callback(MovieRoot_8274C4D0 *root, const char *methodName, GFxValue_8274C4D0 *args,
                          unsigned int argCount);
};

struct MovieRoot_8274C4D0 {
    char pad000[0x114];
    ExternalInterface_8274C4D0 *externalInterface;
    char pad118[0x9f0 - 0x118];
    Value_8274C4D0 returnValue;
};

extern "C" MovieRoot_8274C4D0 *fn_826A7398(Env_8274C4D0 *env);
extern "C" Value_8274C4D0 *fn_826957D0(FnCall_8274C4D0 *fn, int index);
extern "C" String_8274C4D0 fn_82696D38(Value_8274C4D0 *value, Env_8274C4D0 *env, int precision, int flags);
extern "C" void *fn_8267B890(void *heap, unsigned int size, int flags);
extern "C" void fn_8267BE38(void *mem);
extern "C" void fn_82682D30(MovieRoot_8274C4D0 *root, Env_8274C4D0 *env, Value_8274C4D0 *value,
                            GFxValue_8274C4D0 *out);
extern "C" void fn_826959C8(Value_8274C4D0 *value);
extern "C" void fn_82695FA0(Value_8274C4D0 *value, Value_8274C4D0 *source);
extern "C" void fn_8274C458(FnCall_8274C4D0 *fn, const char *format, ...);

static __forceinline void SetUndefined_8274C4D0(Value_8274C4D0 *value)
{
    fn_826959C8(value);
    value->type = 0;
}

extern "C" void fn_8274C4D0(FnCall_8274C4D0 *fn)
{
    MovieRoot_8274C4D0 *root = fn_826A7398(fn->env);

    ExternalInterface_8274C4D0 *externalInterface = root->externalInterface;

    if (externalInterface != 0) {
        String_8274C4D0 methodName(fn->env->globals->emptyString);
        unsigned int argCount = 0;
        GFxValue_8274C4D0 *args;
        unsigned char stackArgs[10 * sizeof(GFxValue_8274C4D0)];
        unsigned int i;

        if (fn->nargs >= 1) {
            {
                Env_8274C4D0 *env = fn->env;
                Value_8274C4D0 *ret = fn_826957D0(fn, 0);
                String_8274C4D0 converted = fn_82696D38(ret, env, -1, 0);
                methodName = converted;
            }
            argCount = fn->nargs - 1;
        }
        if (argCount > 10)
            args = (GFxValue_8274C4D0 *)fn_8267B890(fn->env->globals->heap,
                                                    argCount * sizeof(GFxValue_8274C4D0), 0);
        else
            args = (GFxValue_8274C4D0 *)stackArgs;
        for (i = 0; i < argCount; i++) {
            Value_8274C4D0 *arg = fn_826957D0(fn, i + 1);
            fn_82682D30(root, fn->env, arg, new (&args[i]) GFxValue_8274C4D0);
        }
        SetUndefined_8274C4D0(&root->returnValue);
        root->externalInterface->Callback(root, methodName.ToCStr(), args, argCount);
        fn_82695FA0(fn->result, &root->returnValue);
        for (i = 0; i < argCount; i++)
            args[i].~GFxValue_8274C4D0();
        /* Compares the count with the buffer size in words (40), not in values (10). */
        if (argCount > sizeof(stackArgs) / sizeof(int))
            fn_8267BE38(args);
    } else {
        fn_8274C458(fn, "Warning: ExternalInterface.call - handler is not installed.\n");
        SetUndefined_8274C4D0(fn->result);
    }
}
