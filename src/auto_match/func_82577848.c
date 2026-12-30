#include "xdk/vectorintrinsics.h"

typedef struct DepthFlags_82577848 {
    unsigned int pad0 : 15;
    unsigned int f15 : 3;
    unsigned int pad1 : 3;
    unsigned int f08 : 3;
    unsigned int pad2 : 7;
    unsigned int f00 : 1;
} DepthFlags_82577848;

typedef struct Device_82577848 {
    char pad00[0x10];
    unsigned __int64 dirty10; /* 0x0010 */
    char pad18[0x8];
    unsigned __int64 dirty20; /* 0x0020 */
    char pad28[0x2901 - 0x28];
    unsigned char state2901; /* 0x2901 */
    char pad2902;
    unsigned char state2903; /* 0x2903 */
    char pad2904[0x2934 - 0x2904];
    DepthFlags_82577848 depthFlags; /* 0x2934 */
    char pad2938[0x29c0 - 0x2938];
    unsigned int f29c0; /* 0x29c0 */
    char pad29C4[0x2f18 - 0x29c4];
    unsigned int state2f18; /* 0x2f18 */
    char pad2F1C[0x3158 - 0x2f1c];
    void *depthTarget; /* 0x3158 */
} Device_82577848;

typedef struct Mat4_82577848 {
    __vector4 row[4];
} Mat4_82577848;

typedef struct CamSlot_82577848 {
    Mat4_82577848 m0; /* 0x00 */
    Mat4_82577848 m1; /* 0x40 */
    char pad80[0x20];
    int active; /* 0xa0 */
    char padA4[0xc];
} CamSlot_82577848;

typedef struct DefaultCam_82577848 {
    Mat4_82577848 m0; /* 0x00 */
    Mat4_82577848 m1; /* 0x40 */
} DefaultCam_82577848;

typedef struct Viewport_82577848 {
    unsigned int x;
    unsigned int y;
    unsigned int width;
    unsigned int height;
    float minZ;
    float maxZ;
} Viewport_82577848;

typedef struct ItemSub_82577848 {
    char pad00[0x194];
    float f194;
} ItemSub_82577848;

typedef struct Item_82577848 {
    char pad00[0x54];
    ItemSub_82577848 *f54;
} Item_82577848;

typedef struct Self_82577848 {
    char pad00[0x8];
    int count;               /* 0x08 */
    Item_82577848 *items[8]; /* 0x0c */
    int disabled[4];         /* 0x2c */
} Self_82577848;

typedef struct GlobalSub2_82577848 {
    char pad00[0x1f0];
    float f1f0;
} GlobalSub2_82577848;

typedef struct GlobalSub1_82577848 {
    char pad00[0x1a8];
    GlobalSub2_82577848 *f1a8;
} GlobalSub1_82577848;

typedef struct GlobalWrap_82577848 {
    char pad00[0x4];
    GlobalSub1_82577848 *f04;
} GlobalWrap_82577848;

typedef struct GlobalRoot_82577848 {
    char pad00[0xec];
    GlobalWrap_82577848 *fEC;
} GlobalRoot_82577848;

extern Device_82577848 *lbl_8320A898;
extern GlobalRoot_82577848 lbl_832960A0;
extern DefaultCam_82577848 lbl_83296890;
extern CamSlot_82577848 lbl_83296BE0[];

extern void fn_82631C78(Device_82577848 *dev, int a, int b, int c);
extern void fn_82639F28(Device_82577848 *dev, Viewport_82577848 *vp);
extern void *fn_825443D8(int idx);
extern void *fn_82544528(void);
extern void fn_82639EA8(Device_82577848 *dev, Viewport_82577848 *vp);
extern void fn_825473C0(int idx, Viewport_82577848 *vp, void *depthTex);
extern void fn_8263FB38(Device_82577848 *dev, unsigned int flags, Viewport_82577848 *rect, void *dstTex,
                        void *dstPt, unsigned int dstLevel, unsigned int dstSlice, void *clearCol,
                        float clearZ, unsigned int clearStencil, void *params);
extern Mat4_82577848 fn_8253B050(Mat4_82577848 m);
extern void fn_825C8CA8(Item_82577848 *item, Device_82577848 *dev, Mat4_82577848 *m0, Mat4_82577848 *m1,
                        int flag);
extern void fn_82544F40(void);

static __forceinline void SetDirty(unsigned __int64 *dirty, unsigned __int64 mask)
{
    *dirty |= mask;
}

static __forceinline void SetStencilEnable(Device_82577848 *dev, unsigned int enable)
{
    dev->state2f18 = enable;
    dev->depthFlags.f00 = (-(unsigned int)(dev->depthTarget != 0) & enable);
    SetDirty(&dev->dirty10, 0x20800ULL);
}

static __forceinline void CopyMat4(Mat4_82577848 *dst, const Mat4_82577848 *src)
{
    dst->row[0] = src->row[0];
    dst->row[1] = src->row[1];
    dst->row[2] = src->row[2];
    dst->row[3] = src->row[3];
}

void fn_82577848(Self_82577848 *self, int idx)
{
    Device_82577848 *dev = lbl_8320A898;
    unsigned char saved2903;
    Viewport_82577848 vp;
    void *tex;
    void *depthTex;
    GlobalSub1_82577848 *sub;
    int flag;
    int i;
    Mat4_82577848 matA;
    Mat4_82577848 matB;
    Item_82577848 *list[8];
    int num;

    if (idx < 0 || self->disabled[idx] != 0 || self->count <= 0) {
        return;
    }

    saved2903 = dev->state2903;
    {
        unsigned char s2901 = dev->state2901;
        dev->depthFlags.f15 = 2;
        SetDirty(&dev->dirty10, 0x800ULL);
        dev->depthFlags.f08 = 7;
        SetDirty(&dev->dirty10, 0x800ULL);
        SetStencilEnable(dev, 1);
        dev->state2903 = (unsigned char)(saved2903 | 0x40u);
        SetDirty(&dev->dirty10, 0x10000000ULL);
        dev->state2901 = (unsigned char)((s2901 & 0x3bu) | 0x40u);
        SetDirty(&dev->dirty10, 0x10000000ULL);
    }
    fn_82631C78(dev, 0, 0x24, 0x5c);

    fn_82639F28(dev, &vp);
    tex = fn_825443D8(idx);
    depthTex = fn_82544528();
    fn_82639EA8(dev, &vp);

    sub = (lbl_832960A0.fEC != 0) ? lbl_832960A0.fEC->f04 : 0;
    if (sub == 0 || sub->f1a8 == 0 || sub->f1a8->f1f0 <= 0.0f) {
        flag = 1;
    } else {
        flag = 0;
    }

    for (i = 0; i < 8; i++) {
        if (self->items[i] != 0 && self->items[i]->f54->f194 > 0.0f) {
            flag = 0;
        }
    }

    fn_825473C0(idx, &vp, depthTex);
    if (flag == 0) {
        fn_8263FB38(dev, 0, &vp, tex, 0, 0, 0, 0, 1.0f, 0, 0);
    }
    fn_8263FB38(dev, 0x14, &vp, depthTex, 0, 0, 0, 0, 1.0f, 0, 0);

    CopyMat4(&matA, (lbl_83296BE0[idx].active != 0) ? &lbl_83296BE0[idx].m1 : &lbl_83296890.m0);
    CopyMat4(&matB, (lbl_83296BE0[idx].active != 0) ? &lbl_83296BE0[idx].m0 : &lbl_83296890.m1);

    num = 0;
    for (i = 0; i < 8; i++) {
        if (self->items[i] != 0) {
            list[num++] = self->items[i];
        }
    }

    if (num > 0) {
        Mat4_82577848 inv = fn_8253B050(matA);
        (void)inv;
        fn_82639F28(dev, &vp);
        dev->f29c0 |= 1u;
        SetDirty(&dev->dirty20, 1ULL << 35);
        for (i = 0; i < num; i++) {
            fn_825C8CA8(list[i], dev, &matA, &matB, flag);
        }
        dev->f29c0 &= ~1u;
        SetDirty(&dev->dirty20, 1ULL << 35);
        fn_82544F40();
    }

    dev->state2903 = (unsigned char)(saved2903 & 0xbfu);
    SetDirty(&dev->dirty10, 0x10000000ULL);
}
