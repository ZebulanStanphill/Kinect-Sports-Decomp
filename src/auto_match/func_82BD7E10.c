struct Obj_82BD7E10;

typedef struct Ctx_82BD7E10 {
    int (*cb)(struct Obj_82BD7E10 *);
    char pad[0x10 - 4];
    void *heap;
} Ctx_82BD7E10;

typedef struct Obj_82BD7E10 {
    int value;
    int primary;
    int optional[2];
    int pad10[2];
    Ctx_82BD7E10 *ctx;
} Obj_82BD7E10;

extern Obj_82BD7E10 *fn_8265C940(void *, int);
extern int fn_82BD8120(unsigned int, void *);
extern void fn_82BD7D68(Obj_82BD7E10 *);

int fn_82BD7E10(int value, Ctx_82BD7E10 *context, unsigned int primary, unsigned int *optional,
                Obj_82BD7E10 **result)
{
    Obj_82BD7E10 *obj;
    int hr;
    unsigned int i;

    obj = fn_8265C940(context->heap, 0x648a0008);
    if (obj == 0) {
        hr = 0x8007000e;
    } else {
        obj->value = value;
        hr = fn_82BD8120(primary, &obj->primary);
        if (hr >= 0) {
            for (i = 0; i < 2; i++) {
                if (optional[i] != 0) {
                    hr = fn_82BD8120(optional[i], &obj->optional[i]);
                    if (hr < 0)
                        goto fail;
                }
            }
            obj->ctx = context;
            if (obj->ctx->cb != 0)
                hr = obj->ctx->cb(obj);
            else
                hr = 1;
            if (hr >= 0)
                goto done;
        }
    }
fail:
    fn_82BD7D68(obj);
    obj = 0;
done:
    *result = obj;
    return hr;
}
