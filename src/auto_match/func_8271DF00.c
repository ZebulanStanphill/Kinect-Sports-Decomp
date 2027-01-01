typedef struct Node_8271DF00 {
    int reserved[2];
    unsigned refs;
} Node_8271DF00;

typedef Node_8271DF00 *String_8271DF00;

typedef struct Strings_8271DF00 {
    char *root;
    unsigned char version;
} Strings_8271DF00;

typedef struct Env_8271DF00 {
    char reserved[0x78];
    Strings_8271DF00 strings;
} Env_8271DF00;
typedef struct View_8271DF00 View_8271DF00;

typedef struct Methods_8271DF00 {
    void *reserved[27];
    void (*setScale)(View_8271DF00 *, int);
    int (*getScale)(View_8271DF00 *);
    void (*setAlign)(View_8271DF00 *, int);
} Methods_8271DF00;

struct View_8271DF00 {
    Methods_8271DF00 *methods;
};

typedef struct Stage_8271DF00 {
    char reserved[0x24];
    View_8271DF00 *view;
} Stage_8271DF00;

extern const char lbl_8200FEB0[];
extern void fn_82681728(String_8271DF00 *, void *, const char *);
extern unsigned fn_82693A98(String_8271DF00 *);
extern unsigned fn_82693B08(String_8271DF00 *, unsigned);
extern void fn_826944C8(Node_8271DF00 *);
extern void fn_82694A78(String_8271DF00 *, String_8271DF00 *);
extern void fn_82696D38(String_8271DF00 *, void *, Env_8271DF00 *, int, int);
extern unsigned char fn_826C1BA0(Stage_8271DF00 *, Env_8271DF00 *, String_8271DF00 *, void *, void *);
extern unsigned char fn_8271D378(String_8271DF00 *, String_8271DF00 *, int);
extern void fn_8271DCB8(void *, Env_8271DF00 *);

static __forceinline void releaseString(String_8271DF00 str)
{
    if (--str->refs == 0)
        fn_826944C8(str);
}

static __forceinline unsigned char equals(Strings_8271DF00 *strings, String_8271DF00 *value, const char *name,
                                          int sensitive)
{
    String_8271DF00 key;
    unsigned char result;
    fn_82681728(&key, strings->root + 0x254, name);
    result = fn_8271D378(&key, value, sensitive);
    releaseString(key);
    return result;
}

static __forceinline int alignment(String_8271DF00 *str)
{
    unsigned b = 0, n = fn_82693A98(str), a;
    if (n >= 1) {
        a = fn_82693B08(str, 0);
        if (n >= 2)
            b = fn_82693B08(str, 1);
        if ((a == 'T' && b == 'L') || (a == 'L' && b == 'T'))
            return 5;
        if ((a == 'T' && b == 'R') || (a == 'R' && b == 'T'))
            return 6;
        if ((a == 'B' && b == 'L') || (a == 'L' && b == 'B'))
            return 7;
        if ((a == 'B' && b == 'R') || (a == 'R' && b == 'B'))
            return 8;
        if (a == 'T')
            return 1;
        if (a == 'B')
            return 2;
        if (a == 'L')
            return 3;
        if (a == 'R')
            return 4;
    }
    return 0;
}

unsigned char fn_8271DF00(Stage_8271DF00 *self, Env_8271DF00 *env, String_8271DF00 *name, void *value,
                          void *flags)
{
    String_8271DF00 tmp;
    Strings_8271DF00 *strings = &env->strings;
    if (equals(strings, name, "scaleMode", strings->version > 6)) {
        String_8271DF00 scale;
        int oldMode, mode;
        fn_82696D38(&scale, value, env, -1, 0);
        oldMode = self->view->methods->getScale(self->view);
        if (equals(strings, &scale, "noScale", 0))
            mode = 0;
        else if (equals(strings, &scale, "exactFit", 0))
            mode = 2;
        else
            mode = equals(strings, &scale, "noBorder", 0) ? 3 : 1;
        self->view->methods->setScale(self->view, mode);
        if (oldMode != mode && mode == 0)
            fn_8271DCB8((char *)self - 16, env);
        releaseString(scale);
        return 1;
    }
    if (equals(strings, name, lbl_8200FEB0, strings->version > 6)) {
        String_8271DF00 align;
        fn_82696D38(&tmp, value, env, -1, 0);
        fn_82694A78(&align, &tmp);
        releaseString(tmp);
        self->view->methods->setAlign(self->view, alignment(&align));
        releaseString(align);
        return 1;
    }
    return fn_826C1BA0(self, env, name, value, flags);
}
