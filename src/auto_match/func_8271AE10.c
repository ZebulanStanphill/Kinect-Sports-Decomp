typedef struct Value_8271AE10 {
    unsigned char type;
    char pad1[7];
    int data;
    int pad2;
} Value_8271AE10;

typedef struct Stack_8271AE10 {
    Value_8271AE10 *top;
    Value_8271AE10 *base;
    Value_8271AE10 *end;
    int pad0c;
    int pad10;
    unsigned int frames;
} Stack_8271AE10;

typedef struct Ctx_8271AE10 {
    char pad0[8];
    Stack_8271AE10 stack;
    char pad20[0x78 - 0x20];
    int x78;
} Ctx_8271AE10;

typedef struct RcObj_8271AE10 {
    int pad[2];
    int refs;
} RcObj_8271AE10;

typedef struct Str_8271AE10 {
    RcObj_8271AE10 *p;
} Str_8271AE10;

extern void fn_82681728(Str_8271AE10 *out, int base, const char *name);
extern void fn_826826A8(Stack_8271AE10 *s);
extern void fn_82683270(Stack_8271AE10 *s, int n);
extern void fn_826944C8(RcObj_8271AE10 *o);
extern void fn_82695520(Value_8271AE10 *v, void *src);
extern void fn_82696330(Value_8271AE10 *v);
extern void fn_82720748(Ctx_8271AE10 *c, char *obj, Str_8271AE10 *name, int n, int idx);

void fn_8271AE10(char *owner, Ctx_8271AE10 *ctx, void *value, int id)
{
    Stack_8271AE10 *s;
    Value_8271AE10 *v;
    char *obj;
    int idx;
    Str_8271AE10 str;
    RcObj_8271AE10 *r;

    s = &ctx->stack;
    s->top++;
    if (s->top >= s->end) {
        fn_826826A8(s);
    }
    v = s->top;
    if (v != 0) {
        v->data = id;
        v->type = 4;
    }
    s->top++;
    if (s->top >= s->end) {
        fn_826826A8(s);
    }
    if (s->top != 0) {
        fn_82695520(s->top, value);
    }
    obj = (owner != 0) ? owner + 0x10 : 0;
    idx = (int)(s->top - s->base) + s->frames * 32 - 32;
    fn_82681728(&str, ctx->x78 + 0x254, "onLoadComplete");
    fn_82720748(ctx, obj, &str, 2, idx);
    r = str.p;
    if (--r->refs == 0) {
        fn_826944C8(r);
    }
    if (s->top - 2 < s->base) {
        fn_82683270(s, 2);
    } else {
        fn_82696330(s->top);
        s->top--;
        fn_82696330(s->top);
        s->top--;
    }
}
