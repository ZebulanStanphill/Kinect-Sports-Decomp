typedef struct Obj_8303DA20 Obj_8303DA20;

typedef struct Range_8303DA20 {
    unsigned __int64 words[3];
} Range_8303DA20;

typedef struct Info_8303DA20 {
    int value;          /* 0x00 */
    unsigned int index; /* 0x04 */
} Info_8303DA20;

typedef struct Request_8303DA20 {
    int f0;               /* 0x00 */
    Obj_8303DA20 *target; /* 0x04 */
    int value;            /* 0x08 */
    Info_8303DA20 *info;  /* 0x0c */
    Range_8303DA20 range; /* 0x10 */
    int f28;              /* 0x28 */
    char pad2C[0x40];
    int f6C;              /* 0x6c */
    int f70;              /* 0x70 */
    int format;           /* 0x74 */
    int f78;              /* 0x78 */
    int f7C;              /* 0x7c */
    unsigned char flag80; /* 0x80 */
    unsigned char flag81; /* 0x81 */
} Request_8303DA20;

typedef struct ObjVtbl_8303DA20 {
    void *f0;
    void *f4;
    void (*Release)(Obj_8303DA20 *self); /* 0x08 */
    void *fC;
    void *f10;
    void *f14;
    int (*Submit)(Obj_8303DA20 *self, Request_8303DA20 *request); /* 0x18 */
} ObjVtbl_8303DA20;

struct Obj_8303DA20 {
    ObjVtbl_8303DA20 *vtbl;
};

typedef struct Context_8303DA20 {
    char pad0[0x10];
    int key;            /* 0x10 */
    unsigned int bits;  /* 0x14 */
} Context_8303DA20;

typedef struct Source_8303DA20 {
    char pad0[0x10];
    int format;           /* 0x10 */
    char pad14[4];
    Range_8303DA20 range; /* 0x18 */
    char pad30[4];
    int value;            /* 0x34 */
} Source_8303DA20;

extern Obj_8303DA20 *fn_82FAB9C0(int id, int key);
extern int fn_8302BBA8(Context_8303DA20 *ctx);
extern int lbl_832642E0;

int fn_8303DA20(Context_8303DA20 *ctx, Source_8303DA20 *src)
{
    Obj_8303DA20 *obj;
    Request_8303DA20 request;
    int hr;

    obj = fn_82FAB9C0(lbl_832642E0 + 4, ctx->key);
    if (obj != 0) {
        Info_8303DA20 info = {fn_8302BBA8(ctx), (ctx->bits >> 3) & 0x1f};
        const Range_8303DA20 *range = &src->range;

        request.f6C = 0;
        request.flag80 = 0;
        request.f28 = 0;
        request.f0 = 0;
        request.target = obj;
        request.range = *range;
        request.format = src->format;
        request.f70 = 0;
        request.value = src->value;
        request.f7C = 0;
        request.f78 = 0;
        request.flag81 = 1;
        request.info = &info;
        hr = obj->vtbl->Submit(obj, &request);
        obj->vtbl->Release(obj);
        return hr;
    }
    return 0xf;
}
