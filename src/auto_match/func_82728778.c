typedef struct Color {
    unsigned argb;
} Color;

typedef struct Style {
    Color background, text, underline;
    unsigned char flags;
} Style;

typedef struct Value {
    unsigned char type;
    double number;
} Value;

typedef struct String {
    const char *data;
    int pad;
    unsigned refs;
} String;

typedef struct Root {
    char pad[0x254];
    int strings;
} Root;

typedef struct Env {
    char pad[0x78];
    Root *root;
} Env;

typedef struct Args {
    char pad[24];
    Env *env;
    int count;
} Args;
typedef struct Members Members;

typedef struct Vtable {
    void *pad[4];
    unsigned char (*get)(Members *, Env *, String **, Value *);
} Vtable;

struct Members {
    Vtable *vt;
};

typedef struct Object {
    int pad[2];
    unsigned refs;
    int padC;
    Members members;
} Object;

extern Value *fn_826957D0(Args *, int);
extern Object *fn_82696958(Value *, Env *);
extern void fn_82681728(String **, void *, const char *);
extern void fn_826944C8(String *);
extern void fn_82696D38(String **, Value *, Env *, int, int);
extern double fn_826972E0(Value *, Env *);
extern unsigned fn_82697700(Value *, Env *);
extern void fn_82696330(Value *);
extern void fn_826824B0(Object *);
extern int strcmp(const char *, const char *);
extern const char lbl_821C53CC[], lbl_82011198[], lbl_821AB570[], lbl_82011190[], lbl_82011180[],
    lbl_82011170[];

static __forceinline void release(String *str)
{
    if (!--str->refs)
        fn_826944C8(str);
}

static __forceinline unsigned char invalid(double d)
{
    union {
        double d;
        unsigned __int64 bits;
    } n;

    n.d = d;
    return (n.bits & 0x7ff0000000000000ui64) == 0x7ff0000000000000ui64;
}

Style *fn_82728778(Style *out, Args *args, int index, Style *base)
{
    Value value;
    Object *object;
    out->background = base->background;
    out->text = base->text;
    out->underline = base->underline;
    out->flags = base->flags;
    if (args->count < 1)
        return out;
    object = fn_82696958(fn_826957D0(args, index), args->env);
    if (object) {
        Members *members;
        String *textKey, *backgroundKey, *underlineKey, *styleKey;
        String *text, *background, *underline, *style;
        unsigned char found, unset;
        object->refs = (object->refs + 1) & 0x8fffffff;
        members = &object->members;
        value.type = 0;
        fn_82681728(&textKey, &args->env->root->strings, "textColor");
        found = members->vt->get(members, args->env, &textKey, &value);
        release(textKey);
        if (found) {
            fn_82696D38(&text, &value, args->env, -1, 0);
            unset = strcmp(text->data, lbl_821C53CC) == 0;
            release(text);
            if (unset)
                out->flags &= ~16;
            else if (!invalid(fn_826972E0(&value, args->env))) {
                Color *dest = &out->text;
                Color color;
                color.argb = fn_82697700(&value, args->env) | 0xff000000;
                out->flags |= 16;
                *dest = color;
            }
        }
        fn_82681728(&backgroundKey, &args->env->root->strings, "backgroundColor");
        found = members->vt->get(members, args->env, &backgroundKey, &value);
        release(backgroundKey);
        if (found) {
            fn_82696D38(&background, &value, args->env, -1, 0);
            unset = strcmp(background->data, lbl_821C53CC) == 0;
            release(background);
            if (unset)
                out->flags &= ~8;
            else if (!invalid(fn_826972E0(&value, args->env))) {
                Color *dest = &out->background;
                Color color;
                color.argb = fn_82697700(&value, args->env) | 0xff000000;
                out->flags |= 8;
                *dest = color;
            }
        }
        fn_82681728(&underlineKey, &args->env->root->strings, "underlineColor");
        found = members->vt->get(members, args->env, &underlineKey, &value);
        release(underlineKey);
        if (found) {
            fn_82696D38(&underline, &value, args->env, -1, 0);
            unset = strcmp(underline->data, lbl_821C53CC) == 0;
            release(underline);
            if (unset)
                out->flags &= ~32;
            else if (!invalid(fn_826972E0(&value, args->env))) {
                Color *dest = &out->underline;
                Color color;
                color.argb = fn_82697700(&value, args->env) | 0xff000000;
                out->flags |= 32;
                *dest = color;
            }
        }
        fn_82681728(&styleKey, &args->env->root->strings, "underlineStyle");
        found = members->vt->get(members, args->env, &styleKey, &value);
        release(styleKey);
        if (found) {
            fn_82696D38(&style, &value, args->env, -1, 0);
            if (!strcmp(style->data, lbl_82011198))
                out->flags = (out->flags & ~7) | 3;
            else if (!strcmp(style->data, lbl_821AB570))
                out->flags = (out->flags & ~7) | 1;
            else if (!strcmp(style->data, lbl_82011190))
                out->flags = (out->flags & ~7) | 2;
            else if (!strcmp(style->data, lbl_82011180))
                out->flags = (out->flags & ~7) | 4;
            else if (!strcmp(style->data, lbl_82011170))
                out->flags = (out->flags & ~7) | 5;
            else
                out->flags &= ~7;
            release(style);
        }
        fn_82696330(&value);
        fn_826824B0(object);
    }
    return out;
}
