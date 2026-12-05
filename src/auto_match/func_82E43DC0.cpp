struct Item_82E43DC0 {
    virtual long QueryInterface(const void *iid, void **out);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};

struct Obj_82E43DC0 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2C();
    virtual void Slot30();
    virtual void Slot34();
    virtual void Slot38();
    virtual void Slot3C();
    virtual void Slot40();
    virtual void Slot44();
    virtual void Slot48();
    virtual void Slot4C();
    virtual void Slot50();
    virtual void Slot54();
    virtual void Slot58();
    virtual void Slot5C();
    virtual void Slot60();
    virtual void Slot64();
    virtual void Slot68();
    virtual void Slot6C();
    virtual void Slot70();
    virtual void Slot74();
    virtual void Slot78();
    virtual void Slot7C();
    virtual void Slot80();
    virtual long GetCount(unsigned int *count);
    virtual long GetItem(unsigned int index, unsigned short *kind, Item_82E43DC0 **item);
};

struct Ctx_82E43DC0 {
    char pad0[0x18];
    void *a; /* 0x18 */
    void *b; /* 0x1c */
    char pad20[0x78 - 0x20];
    Obj_82E43DC0 *obj; /* 0x78 */
};

extern "C" void fn_82E43BE8(Ctx_82E43DC0 *ctx);
extern "C" long fn_82E5D2F8(void *a);
extern "C" long fn_82E5D5F0(void *a, void *b);
extern "C" long fn_82E5FC30(void *a, void *b);
extern "C" long fn_82E5FEE8(Obj_82E43DC0 *obj, void *a, void *b);
extern "C" long fn_82E61058(Obj_82E43DC0 *obj, void *a, void *b);
extern "C" long fn_82E61548(Obj_82E43DC0 *obj, void *a, void *b);
extern "C" long fn_82E617F8(Item_82E43DC0 *item, void *a, void *b);

extern "C" long fn_82E43DC0(Ctx_82E43DC0 *ctx)
{
    long hr;
    unsigned int i;
    unsigned int count;
    unsigned short kind;
    Item_82E43DC0 *item;

    if (ctx->a == 0 || ctx->b == 0 || ctx->obj == 0) {
        return (long)0xC00D36B2;
    }

    item = 0;
    hr = fn_82E61058(ctx->obj, ctx->a, ctx->b);
    if (hr < 0)
        goto done;
    hr = fn_82E61548(ctx->obj, ctx->a, ctx->b);
    if (hr < 0)
        goto done;
    hr = fn_82E5FC30(ctx->a, ctx->b);
    if (hr < 0)
        goto done;
    count = 0;
    hr = ctx->obj->GetCount(&count);
    if (hr < 0)
        goto done;
    for (i = 0; i < count; i++) {
        kind = 0;
        hr = ctx->obj->GetItem(i, &kind, &item);
        if (hr < 0)
            goto done;
        hr = fn_82E617F8(item, ctx->a, ctx->b);
        if (hr < 0)
            goto done;
        if (item != 0) {
            item->Release();
            item = 0;
        }
    }
    hr = fn_82E5FEE8(ctx->obj, ctx->a, ctx->b);
    if (hr < 0)
        goto done;
    hr = fn_82E5D2F8(ctx->a);
    if (hr < 0)
        goto done;
    hr = fn_82E5D5F0(ctx->a, ctx->b);

done:
    if (item != 0) {
        item->Release();
        item = 0;
    }
    if (hr < 0) {
        fn_82E43BE8(ctx);
    }
    return hr;
}
