typedef struct { int v; } Word_8294C648;

typedef struct {
    unsigned int flags;
    int pad4[2];
    int count;
    int *data;
} Desc_8294C648;

typedef struct {
    int pad0;
    unsigned int flags;
} Ent_8294C648;

typedef struct {
    int pad0;
    int index;
} Ref_8294C648;

typedef struct {
    char pad0[0x10];
    Ent_8294C648 **ents;
    Ref_8294C648 **refs;
    char pad18[0x104 - 0x18];
    Desc_8294C648 *desc;
} Ctx_8294C648;

typedef struct {
    int pad0[2];
    Word_8294C648 *words;
    int padc;
    void *data;
} Obj_8294C648;

typedef struct {
    Word_8294C648 a[4];
    Word_8294C648 b[36];
} Info_8294C648;

extern char lbl_82036CD0[];
extern int fn_8294AC48(Ctx_8294C648 *ctx, Desc_8294C648 *desc, void *name, void *buf,
                       int *count, Info_8294C648 *info, int *pair, int one, int zero);
extern void *fn_82963998(unsigned int size);
extern Obj_8294C648 *fn_829632A0(void *mem);
extern int fn_82963A30(Obj_8294C648 *obj, unsigned int id, int a, int b, int c);
extern int fn_829632F0(Obj_8294C648 *obj, Desc_8294C648 *desc);
extern int fn_82963D50(Desc_8294C648 *desc, Obj_8294C648 *obj);
extern void fn_82BA02A8(Obj_8294C648 *obj);
extern void fn_829639F0(Obj_8294C648 *obj);
extern void *memcpy(void *dst, const void *src, unsigned int n);

int fn_8294C648(Ctx_8294C648 *ctx)
{
    Desc_8294C648 *desc;
    Obj_8294C648 *obj;
    void *mem;
    int hr;
    int n;
    int pair[4];
    Info_8294C648 info;
    char buf[0x40];
    Word_8294C648 *p0;
    Word_8294C648 *p1;

    desc = ctx->desc;
    pair[1] = 1;
    n = 0;
    pair[0] = 0;
    pair[2] = 2;
    pair[3] = 3;
    if ((desc->flags & 0xfffff) != 1) {
        return 1;
    }
    if ((ctx->ents[ctx->refs[*desc->data]->index]->flags & 0x20) != 0) {
        return 1;
    }
    hr = fn_8294AC48(ctx, desc, lbl_82036CD0, buf, &n, &info, pair, 1, 0);
    if (hr != 0) {
        return hr;
    }
    mem = fn_82963998(0x74);
    obj = mem ? fn_829632A0(mem) : 0;
    if (obj == 0) {
        return 0x8007000E;
    }
    hr = fn_82963A30(obj, 0x70d00001, 2, 1, 0);
    if (hr < 0) {
        fn_82BA02A8(obj);
        fn_829639F0(obj);
        return hr;
    }
    hr = fn_829632F0(obj, ctx->desc);
    if (hr < 0) {
        fn_82BA02A8(obj);
        fn_829639F0(obj);
        return hr;
    }
    memcpy(obj->data, ctx->desc->data, ctx->desc->count << 2);
    p0 = &info.b[0];
    p1 = &info.a[0];
    obj->words[0] = *p0;
    obj->words[1] = *p1;
    hr = fn_82963D50(ctx->desc, obj);
    fn_82BA02A8(obj);
    fn_829639F0(obj);
    return hr;
}
