typedef struct Node_826A2010 {
    const char *str;
    int f4;
    int ref;
} Node_826A2010;

typedef struct Buf_826A2010 {
    char *str;
    unsigned int len;
    int f8;
    int fc;
    int f10;
} Buf_826A2010;

typedef struct Global_826A2010 {
    char pad[0x78];
    char *strings;
} Global_826A2010;

typedef struct Env_826A2010 {
    int f0;
    void *f4;
    char *f8;
    char padc[0x18 - 0xc];
    Global_826A2010 *global;
    int f1c;
} Env_826A2010;

extern char lbl_82196FAC[];
extern char lbl_82196582[];
extern unsigned char fn_82695468(Env_826A2010 *env, int n);
extern void fn_826954C0(Env_826A2010 *env, const char *name, int a, int b);
extern void fn_8268AFB0(Buf_826A2010 *b, void *heap);
extern void fn_8268AFD8(Buf_826A2010 *b);
extern void fn_826A1E40(void *obj, Global_826A2010 *g, Buf_826A2010 *b, const char *sep);
extern void *fn_826957D0(Env_826A2010 *env, int i);
extern void fn_82696D38(Node_826A2010 **out, void *v, Global_826A2010 *g, int a, int b);
extern void fn_826944C8(Node_826A2010 *n);
extern Node_826A2010 *fn_82694610(void *mgr, const char *str, unsigned int len);
extern void fn_82681838(void *result, Node_826A2010 **s);

static __forceinline void Release_826A2010(Node_826A2010 *n)
{
    if (--n->ref == 0) {
        fn_826944C8(n);
    }
}

static __forceinline void ToString_826A2010(Node_826A2010 **out, void *v, Global_826A2010 *g, int a, int b)
{
    fn_82696D38(out, v, g, a, b);
}

void fn_826A2010(Env_826A2010 *env)
{
    char *obj;
    Buf_826A2010 buf;
    Node_826A2010 *sep;
    Node_826A2010 *s;
    Node_826A2010 *n;
    const char *str;
    Global_826A2010 *g;

    if (!fn_82695468(env, 7)) {
        fn_826954C0(env, "Array", 0, 0);
        return;
    }
    obj = env->f8 != 0 ? env->f8 - 0x10 : 0;
    fn_8268AFB0(&buf, *(void **)(env->global->strings + 0x288));
    if (env->f1c == 0) {
        fn_826A1E40(obj, env->global, &buf, lbl_82196FAC);
    } else {
        g = env->global;
        ToString_826A2010(&sep, fn_826957D0(env, 0), g, -1, 0);
        fn_826A1E40(obj, env->global, &buf, sep->str);
        Release_826A2010(sep);
    }
    str = buf.str;
    if (str == 0) {
        str = lbl_82196582;
    }
    n = fn_82694610(env->global->strings + 0x254, str, buf.len);
    {
        int refs = n->ref;
        s = n;
        n->ref = refs + 1;
    }
    fn_82681838(env->f4, &s);
    Release_826A2010(n);
    fn_8268AFD8(&buf);
}
