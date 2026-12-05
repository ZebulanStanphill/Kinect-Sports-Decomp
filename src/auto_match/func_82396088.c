typedef struct Item_82396088 {
    int pad[2];
    unsigned int kind;
} Item_82396088;

typedef struct Node_82396088 {
    Item_82396088 **items;
    int pad[3];
    int current;
} Node_82396088;

typedef struct Vec_82396088 {
    Node_82396088 **first;
    Node_82396088 **last;
} Vec_82396088;

typedef struct Ctx_82396088 {
    char pad0[0xc];
    int f0c;
    char pad10[0x40];
    char f50[0x40];
} Ctx_82396088;

typedef struct Obj_82396088 Obj_82396088;

typedef struct SourceVt_82396088 {
    void *pad[0x22];
    int (*f88)(void *self, Obj_82396088 *obj);
} SourceVt_82396088;

typedef struct Source_82396088 {
    SourceVt_82396088 *vt;
} Source_82396088;

struct Obj_82396088 {
    char pad0[8];
    Vec_82396088 *nodes; /* 0x08 */
    char padc[0xc4];
    int fd0;           /* 0xd0 */
    Ctx_82396088 *ctx; /* 0xd4 */
    char padd8[0xa0];
    int single; /* 0x178 */
    char pad17c[0xc4];
    int f240; /* 0x240 */
    char pad244[0x9c];
    Source_82396088 *source; /* 0x2e0 */
};

extern void fn_8229ACA0(Ctx_82396088 *ctx, int value);
extern void fn_8229AD30(Ctx_82396088 *ctx, int index, int value);
extern void fn_8229AD90(Ctx_82396088 *ctx, int index, int a, int b);
extern int fn_822ABA88(Item_82396088 *item, int key);
extern int fn_822B67F8(int value);
extern int fn_822B98A8(int value);
extern void fn_8239C4D8(Obj_82396088 *obj);
extern void fn_82F64988(char *buf, int size, int value);
extern void fn_8229F688(int a, char *buf, int b);

static __forceinline int Size(Vec_82396088 *v)
{
    return v->last - v->first;
}

static __forceinline Item_82396088 *Current(Node_82396088 *n)
{
    return n->items[n->current];
}

void fn_82396088(Obj_82396088 *o)
{
    int i;

    fn_8229ACA0(o->ctx, o->fd0);
    if (o->single == 0) {
        for (i = 0; i < Size(o->nodes); i++) {
            Item_82396088 *item = Current(o->nodes->first[i]);
            if (item->kind == 1) {
                int a = fn_822ABA88(item, 0);
                Ctx_82396088 *ctx = o->ctx;
                fn_8229AD30(ctx, i, fn_822B98A8(fn_822B67F8(a)));
            } else {
                int a = fn_822ABA88(item, 0);
                int b = fn_822ABA88(item, 1);
                Ctx_82396088 *ctx = o->ctx;
                int vb = fn_822B98A8(fn_822B67F8(b));
                fn_8229AD90(ctx, i, fn_822B98A8(fn_822B67F8(a)), vb);
            }
        }
    } else {
        int a = fn_822ABA88(Current(o->nodes->first[0]), 0);
        Ctx_82396088 *ctx = o->ctx;
        fn_8229AD30(ctx, 0, fn_822B98A8(fn_822B67F8(a)));
    }
    if (o->source != 0) {
        Ctx_82396088 *ctx = o->ctx;
        int r = o->source->vt->f88(o->source, o);
        fn_82F64988(ctx->f50, 0x40, r);
        fn_8229F688(ctx->f0c, ctx->f50, 0);
    }
    o->f240 = 1;
    fn_8239C4D8(o);
}
