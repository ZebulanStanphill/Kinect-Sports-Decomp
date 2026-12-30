#include "xdk/vectorintrinsics.h"

typedef struct XMMATRIX {
    __vector4 r[4];
} XMMATRIX;

typedef struct CweState_825C6350 {
    unsigned int hi : 28;
    unsigned int rt0 : 4;
} CweState_825C6350;

typedef struct ZState_825C6350 {
    unsigned int hi : 29;
    unsigned int zBit2 : 1;
    unsigned int zWrite : 1;
    unsigned int zBit0 : 1;
} ZState_825C6350;

typedef struct AlphaState_825C6350 {
    unsigned int hi : 28;
    unsigned int bit3 : 1;
    unsigned int lo : 3;
} AlphaState_825C6350;

typedef struct CullState_825C6350 {
    unsigned int hi : 29;
    unsigned int mode : 3;
} CullState_825C6350;

typedef union CullUnion_825C6350 {
    CullState_825C6350 f;
    unsigned int raw;
} CullUnion_825C6350;

typedef struct Device_825C6350 {
    char pad000[0x10];
    unsigned __int64 dirty10; /* 0x0010 */
    char pad018[0x28dc - 0x18];
    CweState_825C6350 cwe; /* 0x28dc */
    char pad28E0[0x2934 - 0x28e0];
    unsigned int zStateRaw; /* 0x2934 */
    char pad2938[0x4];
    AlphaState_825C6350 alpha; /* 0x293c */
    char pad2940[0x8];
    CullUnion_825C6350 cull; /* 0x2948 */
    char pad294C[0x2f04 - 0x294c];
    unsigned int cwe0; /* 0x2f04 */
    char pad2F08[0x10];
    unsigned int zBit0Val; /* 0x2f18 */
    char pad2F1C[0x3148 - 0x2f1c];
    unsigned int rt0; /* 0x3148 */
} Device_825C6350;

typedef struct Camera_825C6350 {
    char pad00[0x40];
    XMMATRIX mat; /* 0x40 */
    char pad80[0x20];
    int hasCustom; /* 0xa0 */
    char padA4[0x0c];
} Camera_825C6350;

typedef struct Node_825C6350 {
    void *item;                 /* 0x00 */
    struct Node_825C6350 *next; /* 0x04 */
} Node_825C6350;

typedef struct Self_825C6350 {
    char pad00[0x08];
    Node_825C6350 *head;  /* 0x08 */
    unsigned char active; /* 0x0c */
} Self_825C6350;

extern Device_825C6350 *lbl_8320A898;
extern Camera_825C6350 lbl_83296BE0[];
extern XMMATRIX lbl_83296890;

extern void fn_82637B30(Device_825C6350 *, unsigned int);
extern void fn_82637C50(Device_825C6350 *, unsigned int);
extern void fn_82637CE0(Device_825C6350 *, unsigned int);
extern void fn_82637EC0(Device_825C6350 *, unsigned int);
extern void fn_82544B18(Device_825C6350 *, int);
extern void fn_826310E0(Device_825C6350 *, int, const XMMATRIX *, unsigned int, unsigned __int64);
extern void *fn_825443D8(int);
extern void fn_8263CBB0(Device_825C6350 *, unsigned int, void *, unsigned __int64);
extern void fn_826197B8(void *);

static __forceinline void SetDirty(unsigned __int64 *p, unsigned __int64 m)
{
    *p |= m;
}

static __forceinline void ClearFlag(unsigned int *p, unsigned int mask)
{
    *p &= ~mask;
}

static __forceinline void SetLowBits(unsigned int *p, unsigned int mask, unsigned int v)
{
    *p = (v & mask) | (*p & ~mask);
}

static __forceinline void SetCweField0(CweState_825C6350 *dst, const unsigned int *cond, unsigned int v)
{
    dst->rt0 = (*cond != 0) ? v : 0;
}

static __forceinline void SetCullZero(Device_825C6350 *d)
{
    d->cull.f.mode = 0;
    SetDirty(&d->dirty10, 0x40ULL);
}

static __forceinline void SetCull(Device_825C6350 *d, unsigned int mode)
{
    SetLowBits(&d->cull.raw, 7u, mode);
    SetDirty(&d->dirty10, 0x40ULL);
}

static __forceinline void SetAlpha(Device_825C6350 *d, unsigned int v)
{
    d->alpha.bit3 = v;
    SetDirty(&d->dirty10, 0x40200ULL);
}

static __forceinline void SetZBit2(Device_825C6350 *d, unsigned int v)
{
    ClearFlag(&d->zStateRaw, 4u);
    SetDirty(&d->dirty10, 0x800ULL);
}

static __forceinline void SetZBit0(Device_825C6350 *d, unsigned int v)
{
    d->zBit0Val = v;
    ClearFlag(&d->zStateRaw, 1u);
    SetDirty(&d->dirty10, 0x20800ULL);
}

static __forceinline void SetCwe0(Device_825C6350 *d, unsigned int v)
{
    d->cwe0 = v;
    SetCweField0(&d->cwe, &d->rt0, v);
    SetDirty(&d->dirty10, 1ULL << 37);
}

static __forceinline void Transpose(XMMATRIX *out, const XMMATRIX *m)
{
    __vector4 r0 = m->r[0];
    __vector4 r2 = m->r[2];
    __vector4 r3 = m->r[3];
    __vector4 r1 = m->r[1];
    __vector4 t0 = __vmrghw(r0, r2);
    __vector4 t1 = __vmrglw(r0, r2);
    __vector4 t2 = __vmrghw(r1, r3);
    __vector4 t3 = __vmrglw(r1, r3);
    out->r[0] = __vmrghw(t0, t2);
    out->r[1] = __vmrglw(t0, t2);
    out->r[2] = __vmrghw(t1, t3);
    out->r[3] = __vmrglw(t1, t3);
}

void fn_825C6350(Self_825C6350 *self, int unused, int index)
{
    unsigned int savedCull;
    const XMMATRIX *src;
    XMMATRIX mat;
    void *tex;
    Node_825C6350 *node;

    if (self->head == 0)
        return;
    if (self->active == 0)
        return;

    savedCull = lbl_8320A898->cull.f.mode;
    SetCullZero(lbl_8320A898);
    fn_82637B30(lbl_8320A898, 1);
    fn_82637C50(lbl_8320A898, 6);
    fn_82637CE0(lbl_8320A898, 7);
    SetAlpha(lbl_8320A898, 0);
    SetZBit2(lbl_8320A898, 0);
    SetZBit0(lbl_8320A898, 0);
    fn_82544B18(lbl_8320A898, 0);

    src = (lbl_83296BE0[index].hasCustom != 0) ? &lbl_83296BE0[index].mat : &lbl_83296890;
    Transpose(&mat, src);
    fn_826310E0(lbl_8320A898, 4, &mat, 3, 1ULL << 62);
    tex = fn_825443D8(index);
    fn_8263CBB0(lbl_8320A898, 0, tex, 0x80000000ULL);

    for (node = self->head; node != 0; node = node->next) {
        fn_826197B8(node->item);
    }

    SetCull(lbl_8320A898, savedCull);
    SetCwe0(lbl_8320A898, 0xf);
    fn_82637EC0(lbl_8320A898, 0);
}
