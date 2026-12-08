/* Builds the extended text-format object of an AS TextFormat: an Object holding underlineStyle,
   underlineColor, backgroundColor and textColor for the members that are set, and returns it. */
struct String_82728DD0 {
    char pad00[8];
    int refs;
};

struct StringContext_82728DD0 {
    char *globals;
};

struct Env_82728DD0 {
    char pad00[0x78];
    StringContext_82728DD0 context;
};

struct FnCall_82728DD0 {
    int f0;
    unsigned char *result;
    char pad08[0x18 - 0x8];
    Env_82728DD0 *env;
};

struct TextFormat_82728DD0 {
    unsigned int backgroundColor;
    unsigned int textColor;
    unsigned int underlineColor;
    unsigned char flags;
};

extern "C" void fn_826944C8(String_82728DD0 *str);
extern "C" void fn_82696330(void *value);

struct StringRef_82728DD0 {
    String_82728DD0 *node;

    StringRef_82728DD0(const StringRef_82728DD0 &other) : node(other.node) { node->refs++; }
    ~StringRef_82728DD0()
    {
        if (--node->refs == 0)
            fn_826944C8(node);
    }
};

struct Value_82728DD0 {
    unsigned char type;
    union {
        String_82728DD0 *str;
        int pad;
    };
    double number;

    Value_82728DD0(const StringRef_82728DD0 &s) : type(5), str(s.node) { str->refs++; }
    Value_82728DD0(double d) : type(3), number(d) {}
    ~Value_82728DD0() { fn_82696330(this); }
};

extern "C" void *fn_8267B890(void *heap, unsigned int size, int flags);
extern "C" char *fn_826C0B08(void *mem, Env_82728DD0 *env);
extern "C" StringRef_82728DD0 fn_82681728(char *manager, const char *text);
extern "C" unsigned int fn_826A79D8(char *object, StringContext_82728DD0 *context, const char *name,
                                    Value_82728DD0 *value);
extern "C" void fn_82696BC8(unsigned char *result, char *object);
extern "C" void fn_826824B0(char *object);

extern "C" const char lbl_821AB570[];
extern "C" const char lbl_82011190[];
extern "C" const char lbl_82011198[];
extern "C" const char lbl_82011180[];
extern "C" const char lbl_82011170[];

extern "C" void fn_82728DD0(FnCall_82728DD0 *fn, TextFormat_82728DD0 *format)
{
    char *object;
    void *mem = fn_8267B890(*(void **)(fn->env->context.globals + 0x288), 0x30, 0);
    const char *style;

    if (mem != 0)
        object = fn_826C0B08(mem, fn->env);
    else
        object = 0;
    if (format->flags & 7) {
        switch (format->flags & 7) {
        case 1:
            style = lbl_821AB570;
            break;
        case 2:
            style = lbl_82011190;
            break;
        case 3:
            style = lbl_82011198;
            break;
        case 4:
            style = lbl_82011180;
            break;
        case 5:
            style = lbl_82011170;
            break;
        default:
            goto colors;
        }
        {
            StringRef_82728DD0 str = fn_82681728(fn->env->context.globals + 0x254, style);
            Value_82728DD0 value(str);
            fn_826A79D8(object + 0x10, &fn->env->context, "underlineStyle", &value);
        }
    }
colors:
    if (format->flags & 0x20) {
        Value_82728DD0 value((double)(format->underlineColor & 0xffffff));
        fn_826A79D8(object + 0x10, &fn->env->context, "underlineColor", &value);
    }
    if (format->flags & 0x8) {
        Value_82728DD0 value((double)(format->backgroundColor & 0xffffff));
        fn_826A79D8(object + 0x10, &fn->env->context, "backgroundColor", &value);
    }
    if (format->flags & 0x10) {
        Value_82728DD0 value((double)(format->textColor & 0xffffff));
        fn_826A79D8(object + 0x10, &fn->env->context, "textColor", &value);
    }
    fn_82696BC8(fn->result, object);
    if (object != 0)
        fn_826824B0(object);
}
