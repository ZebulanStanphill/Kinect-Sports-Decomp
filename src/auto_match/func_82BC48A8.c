extern void *fn_82B7BD28(void *heap, unsigned int size);
extern void **fn_82BC3CE0(void *p, int id, void *ctx);
extern void *lbl_820E44B8[];

typedef struct {
    char pad[0x5ac];
    void *heap;
} Ctx_82BC48A8;

void **fn_82BC48A8(void *unused, Ctx_82BC48A8 *ctx)
{
    void *heap = ctx->heap;
    void **mem = (void **)fn_82B7BD28(heap, 0x3c4);
    void **o;
    *mem = heap;
    o = mem + 1;
    if (o != 0) {
        o = fn_82BC3CE0(o, 0x8f, ctx);
        *o = lbl_820E44B8;
        return o;
    }
    return 0;
}
