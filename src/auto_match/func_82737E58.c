typedef struct StringData_82737E58 {
    int pad0;
    long refs;
} StringData_82737E58;

typedef struct Value_82737E58 {
    int pad0[2];
    int refs;
} Value_82737E58;

typedef struct Env_82737E58 {
    char pad0[0x78];
    char *globals;
} Env_82737E58;

typedef struct Parser_82737E58 {
    int a;
    void *target;
    char *node;
    char pad0c[0x18 - 0xc];
    Env_82737E58 *ctx;
    int count;
} Parser_82737E58;

extern long _InterlockedExchangeAdd(long volatile *, long);
extern unsigned char fn_82695468(Parser_82737E58 *p, int kind);
extern void fn_826954C0(Parser_82737E58 *p, const char *name, int a, int b);
extern int fn_826957D0(Parser_82737E58 *p, int index);
extern unsigned int fn_82697700(int arg, Env_82737E58 *ctx);
extern int fn_82695608(int arg, Env_82737E58 *ctx);
extern unsigned int *fn_827558F0(unsigned int *out, char *target, unsigned int first, unsigned int last,
                                 int value);
extern Value_82737E58 **fn_8269A190(Value_82737E58 **out, char *globals, unsigned int *text);
extern void fn_82681838(void *target, Value_82737E58 **value);
extern void fn_826944C8(Value_82737E58 *v);
extern void fn_8267BE38(void *p);

void fn_82737E58(Parser_82737E58 *param_1)
{
    char *obj;
    unsigned int first;
    unsigned int last;
    int value;
    unsigned int text;
    Value_82737E58 *v;
    StringData_82737E58 *data;

    if (fn_82695468(param_1, 0x29) == 0) {
        fn_826954C0(param_1, "TextSnapshot", 0, 0);
        return;
    }
    obj = param_1->node ? param_1->node - 0x10 : 0;
    if (obj != 0 && param_1->count >= 2) {
        first = fn_82697700(fn_826957D0(param_1, 0), param_1->ctx);
        last = fn_82697700(fn_826957D0(param_1, 1), param_1->ctx);
        if (param_1->count < 3)
            value = 0;
        else
            value = fn_82695608(fn_826957D0(param_1, 2), param_1->ctx);
        if (last <= first) {
            last = first + 1;
        }
        fn_827558F0(&text, obj + 0x30, first, last, value);
        fn_8269A190(&v, param_1->ctx->globals + 0x254, &text);
        fn_82681838(param_1->target, &v);
        if (--v->refs == 0)
            fn_826944C8(v);
        data = (StringData_82737E58 *)(text & ~3u);
        if (_InterlockedExchangeAdd(&data->refs, -1) - 1 == 0)
            fn_8267BE38(data);
    }
}
