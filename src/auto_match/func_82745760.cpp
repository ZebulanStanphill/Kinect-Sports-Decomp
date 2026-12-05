struct RefCounted_82745760 {
    int pad;   /* 0x0 */
    long refs; /* 0x4 */
};

struct StringNode_82745760 {
    const char *text; /* 0x0 */
    int pad4;         /* 0x4 */
    int refs;         /* 0x8 */
};

struct StringBuffer_82745760 {
    unsigned int tagged;
};

struct Environment_82745760 {
    char pad0[0x78];
    char stringContext[4]; /* 0x78 */
};

struct Call_82745760 {
    int pad0;
    void *result;  /* 0x04 */
    char *thisPtr; /* 0x08 */
    char padc[0xc];
    Environment_82745760 *env; /* 0x18 */
};

struct Value_82745760;

extern "C" void fn_82696330(Value_82745760 *value);
extern "C" void fn_826944C8(StringNode_82745760 *node);

// GASValue: a type byte at 0, undefined when zero.
struct Value_82745760 {
    unsigned char type; /* 0x0 */
    char pad1[0xf];

    Value_82745760() : type(0)
    {
    }

    ~Value_82745760()
    {
        fn_82696330(this);
    }
};

struct String_82745760 {
    StringNode_82745760 *node;

    ~String_82745760()
    {
        StringNode_82745760 *released = node;

        if (--released->refs == 0) {
            fn_826944C8(released);
        }
    }
};

extern "C" unsigned char fn_82695468(Call_82745760 *call, int type);
extern "C" void fn_826954C0(Call_82745760 *call, const char *name, int a, int b);
extern "C" void fn_827450A8(char *rectangle, char *stringContext, Value_82745760 *values);
extern "C" void fn_82696D38(String_82745760 *out, Value_82745760 *value, Environment_82745760 *env,
                            int precision, int flags);
extern "C" void fn_8268B330(StringBuffer_82745760 *text);
extern "C" void fn_8268B610(StringBuffer_82745760 *text, const char *append, int length);
extern "C" void fn_8269A190(StringNode_82745760 **out, char *manager, StringBuffer_82745760 *text);
extern "C" void fn_82681838(void *result, StringNode_82745760 **value);
extern "C" void fn_8267BE38(void *block);
extern "C" long _InterlockedExchangeAdd(long volatile *, long);
extern "C" const char lbl_821C24F0[];

extern "C" void fn_82745760(Call_82745760 *call)
{
    char *rectangle;

    if (fn_82695468(call, 0x11) == 0) {
        fn_826954C0(call, "Rectangle", 0, 0);
        return;
    }
    rectangle = call->thisPtr ? call->thisPtr - 0x10 : 0;
    if (rectangle != 0) {
        Value_82745760 values[4];
        String_82745760 strings[4];
        StringBuffer_82745760 text;
        StringNode_82745760 *value;
        RefCounted_82745760 *data;

        fn_827450A8(rectangle, call->env->stringContext, values);
        fn_82696D38(&strings[0], &values[0], call->env, 6, 0);
        fn_82696D38(&strings[1], &values[1], call->env, 6, 0);
        fn_82696D38(&strings[2], &values[2], call->env, 6, 0);
        fn_82696D38(&strings[3], &values[3], call->env, 6, 0);
        fn_8268B330(&text);
        fn_8268B610(&text, "(x=", -1);
        fn_8268B610(&text, strings[0].node->text, -1);
        fn_8268B610(&text, ", y=", -1);
        fn_8268B610(&text, strings[1].node->text, -1);
        fn_8268B610(&text, ", width=", -1);
        fn_8268B610(&text, strings[2].node->text, -1);
        fn_8268B610(&text, ", height=", -1);
        fn_8268B610(&text, strings[3].node->text, -1);
        fn_8268B610(&text, lbl_821C24F0, -1);
        fn_8269A190(&value, *(char **)call->env->stringContext + 0x254, &text);
        fn_82681838(call->result, &value);
        if (--value->refs == 0) {
            fn_826944C8(value);
        }
        data = (RefCounted_82745760 *)(text.tagged & ~3u);
        if (_InterlockedExchangeAdd(&data->refs, -1) - 1 == 0) {
            fn_8267BE38(data);
        }
    }
}
