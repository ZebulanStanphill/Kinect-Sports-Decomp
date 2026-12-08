typedef struct Obj_83039600 Obj_83039600;
typedef struct Handle_83039600 Handle_83039600;

typedef struct Header_83039600 {
    __int64 a; /* 0x00 */
    __int64 b; /* 0x08 */
    __int64 c; /* 0x10 */
} Header_83039600;

typedef struct Binding_83039600 {
    int value; /* 0x00 */
    int kind;  /* 0x04 */
} Binding_83039600;

typedef struct Info_83039600 {
    int a;                   /* 0x00 */
    int b;                   /* 0x04 */
    void *owner;             /* 0x08 */
    unsigned char bit7;      /* 0x0c */
    unsigned char bit6;      /* 0x0d */
    Handle_83039600 *handle; /* 0x10 */
    int extra;               /* 0x14 */
} Info_83039600;

typedef struct Desc_83039600 {
    int kind;                  /* 0x00 */
    int target;                /* 0x04 */
    int size;                  /* 0x08 */
    Binding_83039600 *binding; /* 0x0c */
    Header_83039600 header;    /* 0x10 */
    int payloadStart;          /* 0x28 */
    char pad2c[0x6c - 0x2c];
    int payloadEnd;      /* 0x6c */
    int flags;           /* 0x70 */
    int offset;          /* 0x74 */
    Info_83039600 *info; /* 0x78 */
    int extra;           /* 0x7c */
    unsigned char done;  /* 0x80 */
    unsigned char valid; /* 0x81 */
} Desc_83039600;

typedef struct {
    void *s0;
    void *s1;
    void (*Release)(Obj_83039600 *self);
    void *pad[3];
    int (*Submit)(Obj_83039600 *self, Desc_83039600 *desc);
} Vt_83039600;

struct Obj_83039600 {
    Vt_83039600 *vt;
};

typedef struct Ctx_83039600 {
    char pad0[0x40];
    Header_83039600 header; /* 0x40 */
    int a;                  /* 0x58 */
    int b;                  /* 0x5c */
    unsigned char bit7 : 1; /* 0x60 */
    unsigned char bit6 : 1;
    char pad61[0x64 - 0x61];
    int extra; /* 0x64 */
    char pad68[0x70 - 0x68];
    int size; /* 0x70 */
    char pad74[0xd9 - 0x74];
    unsigned char flagsd9; /* 0xd9 */
    char padda[0x130 - 0xda];
    int infoExtra; /* 0x130 */
    char pad134[0x17c - 0x134];
    int owner; /* 0x17c */
    char pad180[0x1d4 - 0x180];
    int target; /* 0x1d4 */
} Ctx_83039600;

extern Obj_83039600 *fn_82FAB9C0(int id, unsigned int key);
extern Handle_83039600 *fn_83032B40(void);
extern void fn_83032D88(Handle_83039600 *handle);
extern int lbl_832642E0;
extern int lbl_832643DC;

int fn_83039600(Ctx_83039600 *ctx, unsigned int key, int index)
{
    Obj_83039600 *p;
    Handle_83039600 *created;
    Handle_83039600 *old;
    Info_83039600 info;
    Binding_83039600 binding;
    Desc_83039600 d;
    int hr;

    p = fn_82FAB9C0(lbl_832642E0 + 4, key);
    if (p == 0) {
        return 2;
    }
    info.handle = 0;
    info.owner = &ctx->owner;
    info.a = ctx->a;
    info.b = ctx->b;
    info.bit7 = ctx->bit7;
    info.extra = ctx->infoExtra;
    info.bit6 = ctx->bit6;
    created = fn_83032B40();
    old = info.handle;
    info.handle = created;
    if (old != 0) {
        fn_83032D88(old);
    }
    d.target = ctx->target;
    d.kind = 2;
    d.payloadEnd = 0;
    d.done = 0;
    d.payloadStart = 0;
    d.header = ctx->header;
    binding.value = 0;
    binding.kind = 9;
    d.flags = 0;
    d.size = ctx->size;
    d.offset = index * 0x30;
    d.extra = ctx->extra;
    d.valid = 0;
    d.binding = &binding;
    d.info = &info;
    hr = p->vt->Submit(p, &d);
    if (ctx->flagsd9 & 0x20) {
        ctx->flagsd9 |= 0x10;
    }
    p->vt->Release(p);
    lbl_832643DC++;
    if (info.handle != 0) {
        fn_83032D88(info.handle);
    }
    return hr;
}
