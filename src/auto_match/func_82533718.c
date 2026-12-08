typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
void __stvewx(__vector4 v, void *base, int offset);

typedef struct Float3_82533718 {
    float x, y, z;
} Float3_82533718;

typedef struct Target_82533718 Target_82533718;
typedef struct TargetVtbl_82533718 {
    char pad0[0x80];
    void (*setPosition)(Target_82533718 *self, const Float3_82533718 *v);   /* 0x80 */
    void *pad84;
    void (*setDirection)(Target_82533718 *self, const Float3_82533718 *v);  /* 0x88 */
} TargetVtbl_82533718;

struct Target_82533718 {
    TargetVtbl_82533718 *vt;
};

typedef struct Slot_82533718 {
    char pad0[0x10];
    int node;           /* 0x10 */
    void *attach;       /* 0x14 */
} Slot_82533718;

typedef struct Owner_82533718 {
    char pad0[0x44];
    int index;          /* 0x44 */
} Owner_82533718;

typedef struct Table_82533718 {
    char pad0[0x80];
    int skeleton[1];    /* 0x80 */
} Table_82533718;

typedef struct Context_82533718 {
    char pad0[0x4c];
    Owner_82533718 *owner;          /* 0x4c */
    __vector4 position;             /* 0x50 */
    char pad60[0x70];
    __vector4 direction;            /* 0xd0 */
    char padE0[0x10];
    char world[0x7d0];              /* 0xf0 */
    Table_82533718 *table;          /* 0x8c0 */
    char pad8C4[0x16c];
    Slot_82533718 slots[1];         /* 0xa30 */
} Context_82533718;

typedef struct Self_82533718 {
    void *vt;
    Target_82533718 *target;        /* 0x4 */
    Context_82533718 *ctx;          /* 0x8 */
    int index;                      /* 0xc */
} Self_82533718;

void fn_82574340(void *attach, void *world, int skeleton, __vector4 *out);
void fn_8255DEA0(Context_82533718 *ctx, int node, __vector4 *out);

static __forceinline void StoreFloat3(Float3_82533718 *p, __vector4 v)
{
    __vector4 x = __vspltw(v, 0);
    __vector4 y = __vspltw(v, 1);
    __vector4 z = __vspltw(v, 2);
    __stvewx(x, p, 0);
    __stvewx(y, p, 4);
    __stvewx(z, p, 8);
}

static __forceinline int GetSkeleton(Context_82533718 *ctx)
{
    if (ctx->owner == 0)
        return 0;
    if (ctx->table == 0)
        return 0;
    return ctx->table->skeleton[ctx->owner->index];
}

static __forceinline __vector4 GetSlotPosition(Context_82533718 *ctx, Slot_82533718 *slot)
{
    __vector4 t;
    if (slot->attach != 0) {
        fn_82574340(slot->attach, ctx->world, GetSkeleton(ctx), &t);
        return t;
    }
    if (slot->node != -1) {
        fn_8255DEA0(ctx, slot->node, &t);
        return t;
    }
    return ctx->position;
}

int fn_82533718(Self_82533718 *self)
{
    Context_82533718 *ctx = self->ctx;
    Target_82533718 *target = self->target;
    Slot_82533718 *slot = &ctx->slots[self->index];
    __vector4 pos;
    Float3_82533718 a;
    Float3_82533718 b;

    pos = GetSlotPosition(ctx, slot);
    StoreFloat3(&a, pos);
    StoreFloat3(&b, self->ctx->direction);
    target->vt->setPosition(target, &a);
    target->vt->setDirection(target, &b);
    return 0;
}
