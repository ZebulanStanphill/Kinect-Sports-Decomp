struct RefCounted_82741E88 {
    int pad;   /* 0x0 */
    long refs; /* 0x4 */
};

struct StringNode_82741E88 {
    const char *text; /* 0x0 */
    int pad4;         /* 0x4 */
    int refs;         /* 0x8 */
};

struct StringBuffer_82741E88 {
    unsigned int tagged;
};

struct Environment_82741E88 {
    char pad0[0x78];
    char stringContext[4]; /* 0x78 */
};

struct Call_82741E88 {
    int pad0;
    void *result;  /* 0x04 */
    char *thisPtr; /* 0x08 */
    char padc[0xc];
    Environment_82741E88 *env; /* 0x18 */
};

struct Value_82741E88;

extern "C" void fn_82696330(Value_82741E88 *value);
extern "C" void fn_826944C8(StringNode_82741E88 *node);

// GASValue: a type byte at 0, undefined when zero.
struct Value_82741E88 {
    unsigned char type; /* 0x0 */
    char pad1[0xf];

    Value_82741E88() : type(0)
    {
    }

    ~Value_82741E88()
    {
        fn_82696330(this);
    }
};

struct String_82741E88 {
    StringNode_82741E88 *node;

    ~String_82741E88()
    {
        StringNode_82741E88 *released = node;

        if (--released->refs == 0)
            fn_826944C8(released);
    }
};

extern "C" unsigned char fn_82695468(Call_82741E88 *call, int type);
extern "C" void fn_826954C0(Call_82741E88 *call, const char *name, int a, int b);
extern "C" void fn_8268B330(StringBuffer_82741E88 *text);
extern "C" void fn_8268B610(StringBuffer_82741E88 *text, const char *append, int length);
extern "C" void fn_8269A190(StringNode_82741E88 **out, char *manager, StringBuffer_82741E88 *text);
extern "C" void fn_82681838(void *result, StringNode_82741E88 **value);
extern "C" void fn_8267BE38(void *block);
extern "C" long _InterlockedExchangeAdd(long volatile *, long);
extern "C" const char lbl_821C24F0[];

extern "C" void fn_827418A8(char *matrix, char *stringContext, Value_82741E88 *values);
// GASValue::ToPrimitive into raw storage (no default construction of the result).
extern "C" Value_82741E88 *fn_826979D0(void *out, const Value_82741E88 *value, Environment_82741E88 *env,
                                       int hint);
extern "C" void fn_82696D38(String_82741E88 *out, const Value_82741E88 *value, Environment_82741E88 *env,
                            int precision, int flags);

// GASValue::ToPrimitive into the caller's scratch value, then the number's text with 6 digits.
static __forceinline void FormatNumber(String_82741E88 *out, const Value_82741E88 *value,
                                       Environment_82741E88 *env, void *primitive)
{
    Value_82741E88 *converted = fn_826979D0(primitive, value, env, 0);

    fn_82696D38(out, converted, env, 6, 0);
}

// Matrix.toString: "(a=..., b=..., c=..., d=..., tx=..., ty=...)".
extern "C" void fn_82741E88(Call_82741E88 *call)
{
    char *matrix;

    if (fn_82695468(call, 0xf) == 0) {
        fn_826954C0(call, "Matrix", 0, 0);
        return;
    }
    matrix = call->thisPtr ? call->thisPtr - 0x10 : 0;
    if (matrix != 0) {
        Value_82741E88 values[6];
        String_82741E88 strings[6];
        StringBuffer_82741E88 text;
        RefCounted_82741E88 *data;

        struct {
            char bytes[16];
        } primitive;

        fn_827418A8(matrix, call->env->stringContext, values);
        FormatNumber(&strings[0], &values[0], call->env, &primitive);
        fn_82696330((Value_82741E88 *)&primitive);
        FormatNumber(&strings[1], &values[1], call->env, &primitive);
        fn_82696330((Value_82741E88 *)&primitive);
        FormatNumber(&strings[2], &values[2], call->env, &primitive);
        fn_82696330((Value_82741E88 *)&primitive);
        FormatNumber(&strings[3], &values[3], call->env, &primitive);
        fn_82696330((Value_82741E88 *)&primitive);
        FormatNumber(&strings[4], &values[4], call->env, &primitive);
        fn_82696330((Value_82741E88 *)&primitive);
        FormatNumber(&strings[5], &values[5], call->env, &primitive);
        fn_82696330((Value_82741E88 *)&primitive);
        fn_8268B330(&text);
        fn_8268B610(&text, "(a=", -1);
        fn_8268B610(&text, strings[0].node->text, -1);
        fn_8268B610(&text, ", b=", -1);
        fn_8268B610(&text, strings[1].node->text, -1);
        fn_8268B610(&text, ", c=", -1);
        fn_8268B610(&text, strings[2].node->text, -1);
        fn_8268B610(&text, ", d=", -1);
        fn_8268B610(&text, strings[3].node->text, -1);
        fn_8268B610(&text, ", tx=", -1);
        fn_8268B610(&text, strings[4].node->text, -1);
        fn_8268B610(&text, ", ty=", -1);
        fn_8268B610(&text, strings[5].node->text, -1);
        fn_8268B610(&text, lbl_821C24F0, -1);
        {
            StringNode_82741E88 *result;

            fn_8269A190(&result, *(char **)call->env->stringContext + 0x254, &text);
            fn_82681838(call->result, &result);
            if (--result->refs == 0)
                fn_826944C8(result);
        }
        data = (RefCounted_82741E88 *)(text.tagged & ~3u);
        if (_InterlockedExchangeAdd(&data->refs, -1) - 1 == 0) {
            fn_8267BE38(data);
        }
    }
}
