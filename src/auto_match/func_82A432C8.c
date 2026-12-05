typedef struct Target_82A432C8 Target_82A432C8;

typedef struct {
    void (*fn)(Target_82A432C8 *self, int arg);
} Vtable_82A432C8;

struct Target_82A432C8 {
    Vtable_82A432C8 *vt;
};

typedef struct {
    char pad[0x38];
    Target_82A432C8 *obj;
} Context_82A432C8;

void fn_82A432C8(Context_82A432C8 *ctx, int unused, int arg)
{
    if (ctx->obj != 0)
        ctx->obj->vt->fn(ctx->obj, arg);
}
