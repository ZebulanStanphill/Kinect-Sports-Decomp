typedef struct FetchConstant_825C6B88 {
    unsigned int word0hi : 16;
    unsigned int clampY : 3;
    unsigned int clampX : 3;
    unsigned int word0lo : 10;
    unsigned int word1;
    unsigned int word2;
    unsigned int word3;
    unsigned int word4;
    unsigned int word5;
} FetchConstant_825C6B88;

typedef struct ZState_825C6B88 {
    unsigned int hi : 29;
    unsigned int zBit2 : 1;
    unsigned int zWrite : 1;
    unsigned int zBit0 : 1;
} ZState_825C6B88;

typedef struct CullState_825C6B88 {
    unsigned int hi : 29;
    unsigned int mode : 3;
} CullState_825C6B88;

typedef struct Device_825C6B88 {
    char pad000[0x10];
    unsigned __int64 dirty10; /* 0x0010 */
    unsigned __int64 dirty18; /* 0x0018 */
    char pad020[0x460];
    FetchConstant_825C6B88 fetch[32]; /* 0x0480 */
    char pad780[0x2934 - 0x780];
    ZState_825C6B88 zState; /* 0x2934 */
    char pad2938[0x2948 - 0x2938];
    CullState_825C6B88 cull; /* 0x2948 */
    char pad294C[0x2ed8 - 0x294c];
    void *vertexDecl; /* 0x2ed8 */
    char pad2EDC[0x2f14 - 0x2edc];
    unsigned int zWriteEnable; /* 0x2f14 */
    char pad2F18[0x3158 - 0x2f18];
    unsigned int depthSurface; /* 0x3158 */
} Device_825C6B88;

typedef struct Item_825C6B88 {
    char pad00[0x1c];
    unsigned char active; /* 0x1c */
} Item_825C6B88;

typedef struct Node_825C6B88 {
    Item_825C6B88 *item;        /* 0x00 */
    struct Node_825C6B88 *next; /* 0x04 */
} Node_825C6B88;

typedef struct Self_825C6B88 {
    char pad00[0x08];
    Node_825C6B88 *head; /* 0x08 */
    char pad0C[0x04];
    void *f10;            /* 0x10 */
    void *f14;            /* 0x14 */
    unsigned char active; /* 0x18 */
} Self_825C6B88;

extern Device_825C6B88 *lbl_8320A898;
extern void *lbl_8327F8B0[];
extern void *lbl_831C1CE8[];

extern void fn_82637B30(Device_825C6B88 *, unsigned int);
extern void fn_82637BC0(Device_825C6B88 *, unsigned int);
extern void fn_82637C50(Device_825C6B88 *, unsigned int);
extern void fn_82637CE0(Device_825C6B88 *, unsigned int);
extern void fn_82637EC0(Device_825C6B88 *, unsigned int);
extern void fn_82637D70(Device_825C6B88 *, unsigned int);
extern void fn_82637DE0(Device_825C6B88 *, unsigned int);
extern void fn_82637E50(Device_825C6B88 *, unsigned int);
extern void fn_82637FF0(Device_825C6B88 *, unsigned int);
extern void fn_82631578(Device_825C6B88 *, void *);
extern void fn_82631920(Device_825C6B88 *, void *);
extern void fn_82544B18(Device_825C6B88 *, int, int);
extern void fn_8261A860(Item_825C6B88 *, void *, void *);

static __forceinline void SetDirty(unsigned __int64 *p, unsigned __int64 m)
{
    *p |= m;
}

static __forceinline void SetCull(Device_825C6B88 *d, unsigned int mode)
{
    d->cull.mode = mode;
    SetDirty(&d->dirty10, 0x40ULL);
}

static __forceinline void SetZWriteField(ZState_825C6B88 *dst, const unsigned int *cond, unsigned int v)
{
    unsigned int old = *(unsigned int *)dst;
    /* volatile read keeps 0x2934 load scheduled before 0x3158 */
    if (*(const volatile unsigned int *)cond == 0)
        v = 0;
    *(unsigned int *)dst = (old & 0xfffffffdu) | ((v & 1u) << 1);
}

static __forceinline void SetZWrite(Device_825C6B88 *d, unsigned int v)
{
    d->zWriteEnable = v;
    SetZWriteField(&d->zState, &d->depthSurface, v);
    SetDirty(&d->dirty10, 0x20800ULL);
}

static __forceinline void SetZBit2(Device_825C6B88 *d, unsigned int v)
{
    d->zState.zBit2 = v;
    SetDirty(&d->dirty10, 0x800ULL);
}

static __forceinline void SetClampX(Device_825C6B88 *d, unsigned int sampler, unsigned int v)
{
    d->fetch[sampler].clampX = v;
    SetDirty(&d->dirty18, 0x80000000ULL >> sampler);
}

static __forceinline void SetVDecl(Device_825C6B88 *d, void *decl)
{
    d->vertexDecl = decl;
    SetDirty(&d->dirty10, 0x80000ULL);
}

void fn_825C6B88(Self_825C6B88 *self, int unused, int arg2)
{
    unsigned int savedCull;
    Node_825C6B88 *node;

    if (self->head == 0)
        return;
    if (self->active == 0)
        return;
    if (self->f10 == 0)
        return;

    savedCull = lbl_8320A898->cull.mode;
    SetCull(lbl_8320A898, 0);
    fn_82637B30(lbl_8320A898, 1);
    SetZWrite(lbl_8320A898, 1);
    SetZBit2(lbl_8320A898, 0);
    fn_82637BC0(lbl_8320A898, 0);
    fn_82637C50(lbl_8320A898, 6);
    fn_82637CE0(lbl_8320A898, 7);
    fn_82637EC0(lbl_8320A898, 1);
    fn_82637D70(lbl_8320A898, 0);
    fn_82637DE0(lbl_8320A898, 12);
    fn_82637E50(lbl_8320A898, 7);
    fn_82637FF0(lbl_8320A898, 0x50ffffffu);

    SetClampX(lbl_8320A898, 0, 0);
    SetClampX(lbl_8320A898, 1, 2);
    fn_82631578(lbl_8320A898, lbl_8327F8B0[0x2a]);
    SetVDecl(lbl_8320A898, lbl_831C1CE8[0x23]);
    fn_82631920(lbl_8320A898, lbl_8327F8B0[0]);
    fn_82544B18(lbl_8320A898, 0, arg2);

    for (node = self->head; node != 0; node = node->next) {
        if (node->item->active != 0) {
            fn_8261A860(node->item, self->f14, self->f10);
        }
    }

    SetCull(lbl_8320A898, savedCull);
    fn_82637EC0(lbl_8320A898, 0);
}
