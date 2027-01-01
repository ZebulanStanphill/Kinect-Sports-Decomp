typedef struct Node_8271D978 {
    int reserved[2];
    unsigned refs;
} Node_8271D978;

typedef Node_8271D978 *String_8271D978;

typedef struct Strings_8271D978 {
    char *root;
    unsigned char version;
} Strings_8271D978;

typedef struct Env_8271D978 {
    char reserved[0x78];
    Strings_8271D978 strings;
} Env_8271D978;

typedef struct Rect_8271D978 {
    float left, top, right, bottom;
} Rect_8271D978;

typedef struct Value_8271D978 {
    unsigned __int64 data[2];
} Value_8271D978;
typedef struct View_8271D978 View_8271D978;

typedef struct Methods_8271D978 {
    void *pad0;
    View_8271D978 *(*definition)(View_8271D978 *);
    void *pad8[8];
    Rect_8271D978 *(*original)(Rect_8271D978 *, View_8271D978 *);
    void *pad2c[20];
    Rect_8271D978 *(*visible)(Rect_8271D978 *, View_8271D978 *);
    Rect_8271D978 *(*safe)(Rect_8271D978 *, View_8271D978 *);
} Methods_8271D978;

struct View_8271D978 {
    Methods_8271D978 *methods;
};

extern View_8271D978 *fn_826A7398(Env_8271D978 *);
extern Value_8271D978 *fn_8271D8E0(Value_8271D978 *, Env_8271D978 *, Rect_8271D978 *);
extern void fn_82695FA0(Value_8271D978 *, Value_8271D978 *);
extern void fn_82696330(Value_8271D978 *);
extern unsigned char fn_82713EE8(void *, Env_8271D978 *, String_8271D978 *, Value_8271D978 *);
extern void fn_82681728(String_8271D978 *, void *, const char *);
extern void fn_826944C8(Node_8271D978 *);
extern unsigned char fn_8271D378(String_8271D978 *, String_8271D978 *, int);

static __forceinline void release(String_8271D978 str)
{
    if (--str->refs == 0)
        fn_826944C8(str);
}

static __forceinline unsigned char equals(Strings_8271D978 *strings, String_8271D978 *value, const char *name,
                                          int sensitive)
{
    String_8271D978 key;
    unsigned char result;
    fn_82681728(&key, strings->root + 0x254, name);
    result = fn_8271D378(&key, value, sensitive);
    release(key);
    return result;
}

unsigned char fn_8271D978(void *self, Env_8271D978 *env, String_8271D978 *name, Value_8271D978 *out)
{
    Strings_8271D978 *strings = &env->strings;
    if (env->strings.root[0x2a4] == 1) {
        View_8271D978 *view;
        Rect_8271D978 safe;
        if (equals(strings, name, "visibleRect", strings->version > 6)) {
            Rect_8271D978 rect;
            view = fn_826A7398(env);
            view->methods->visible(&rect, view);
            {
                Value_8271D978 value;
                fn_82695FA0(out, fn_8271D8E0(&value, env, &rect));
                fn_82696330(&value);
            }
            return 1;
        }
        if (equals(strings, name, "safeRect", strings->version > 6)) {

            unsigned char empty;
            view = fn_826A7398(env);
            view->methods->safe(&safe, view);
            empty = safe.left >= safe.right || safe.top >= safe.bottom;
            if (empty) {
                Rect_8271D978 visible, *r;
                view = fn_826A7398(env);
                r = view->methods->visible(&visible, view);
                {
                    float b = r->bottom, c = r->right, t = r->top, l = r->left;
                    safe.left = l;
                    safe.top = t;
                    safe.right = c;
                    safe.bottom = b;
                }
            }
            {
                Value_8271D978 value;
                fn_82695FA0(out, fn_8271D8E0(&value, env, &safe));
                fn_82696330(&value);
            }
            return 1;
        }
        if (equals(strings, name, "originalRect", strings->version > 6)) {
            Rect_8271D978 rect;
            view = fn_826A7398(env);
            {
                View_8271D978 *def = view->methods->definition(view);
                def->methods->original(&rect, def);
            }
            {
                Value_8271D978 value;
                fn_82695FA0(out, fn_8271D8E0(&value, env, &rect));
                fn_82696330(&value);
            }
            return 1;
        }
    }
    return fn_82713EE8(self, env, name, out);
}
