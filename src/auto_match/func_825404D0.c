#include "xdk/vectorintrinsics.h"

typedef struct FetchConstant_825404D0 {
    unsigned int word0;
    unsigned int word1;
    unsigned int word2;
    unsigned int word3;
    unsigned int hi : 10;
    unsigned int lodBias : 10;
    unsigned int lo : 12;
    unsigned int word5;
} FetchConstant_825404D0;

typedef struct Device_825404D0 {
    char pad000[0x18];
    unsigned __int64 dirty18; /* 0x018 */
    char pad020[0x460];
    FetchConstant_825404D0 fetch[32]; /* 0x480 */
} Device_825404D0;

typedef struct Mat_825404D0 {
    Device_825404D0 *dev; /* 0x0000 */
    char pad0004[0x30];
    unsigned int f34; /* 0x0034 */
    unsigned int f38; /* 0x0038 */
    int f3c;          /* 0x003c */
    char pad0040[0xaaa4 - 0x40];
    int useLocal; /* 0xaaa4 */
    char padAAA8[0xab00 - 0xaaa8];
    char v_ab00[0x20]; /* 0xab00 */
    char v_ab20[0x20]; /* 0xab20 */
    char v_ab40[0x20]; /* 0xab40 */
    char v_ab60[0x20]; /* 0xab60 */
    char padAB80[0x10];
    char f_ab90[0x10]; /* 0xab90 */
} Mat_825404D0;

typedef struct SubInfo_825404D0 {
    char pad00[0x04];
    void *f04; /* 0x04 */
    char pad08[0x04];
    void *f0c; /* 0x0c */
    char pad10[0x04];
    void *f14; /* 0x14 */
    char pad18[0x04];
    void *f1c; /* 0x1c */
    char pad20[0x04];
    void *f24; /* 0x24 */
    char pad28[0x04];
    void *f2c; /* 0x2c */
    char pad30[0x04];
    void *f34; /* 0x34 */
    char pad38[0x04];
    void *f3c; /* 0x3c */
    char pad40[0x04];
    void *f44; /* 0x44 */
    char pad48[0x40];
    unsigned int kind; /* 0x88 */
} SubInfo_825404D0;

typedef struct Info_825404D0 {
    char pad00[0x14];
    SubInfo_825404D0 *sub; /* 0x14 */
} Info_825404D0;

typedef struct Draw_825404D0 {
    int pad00;
    int mode; /* 0x04 */
} Draw_825404D0;

typedef struct Params_825404D0 {
    unsigned int f00; /* 0x00 */
    unsigned int f04; /* 0x04 */
    unsigned int f08; /* 0x08 */
    unsigned int f0c; /* 0x0c */
    unsigned int f10; /* 0x10 */
    unsigned int f14; /* 0x14 */
    char pad18[0x08];
    __vector4 v20; /* 0x20 */
    __vector4 v30; /* 0x30 */
    __vector4 v40; /* 0x40 */
    __vector4 v50; /* 0x50 */
    float f60;     /* 0x60 */
    void *tex64;   /* 0x64 */
    void *tex68;   /* 0x68 */
    void *tex6c;   /* 0x6c */
    int pad70;
    void *vb74; /* 0x74 */
} Params_825404D0;

typedef struct GlobalVecs_825404D0 {
    char pad00[0xd0];
    char v0[0x20]; /* 0xd0 */
    char v1[0x20]; /* 0xf0 */
    char v2[0x20]; /* 0x110 */
    char v3[0x20]; /* 0x130 */
} GlobalVecs_825404D0;

extern const float lbl_821CA45C[2];
extern GlobalVecs_825404D0 lbl_8326C070;
extern char lbl_8329EAD0[];

extern void fn_82542968(Mat_825404D0 *, Info_825404D0 *, unsigned int, unsigned int);
extern void fn_82542200(Mat_825404D0 *, void *, int);
extern void fn_82542650(Mat_825404D0 *, int, unsigned int, float, unsigned int);
extern void fn_825423A0(Mat_825404D0 *, int, unsigned int, float, unsigned int, int);
extern void fn_82543C70(Mat_825404D0 *, int, const __vector4 *, int);
extern void fn_8263AA68(Device_825404D0 *, int, void *, int);
extern void fn_8263CBB0(Device_825404D0 *, unsigned int, void *, unsigned __int64);
extern void fn_825AFDF8(Mat_825404D0 *, const void *, const void *, const void *, const void *);
extern void fn_82543BE0(Mat_825404D0 *, int, const void *, int);
extern void fn_82542830(Mat_825404D0 *, int);
extern void fn_82542B18(Mat_825404D0 *, Info_825404D0 *, Draw_825404D0 *, Params_825404D0 *);

static __forceinline void SetDirty(unsigned __int64 *p, unsigned __int64 m)
{
    *p |= m;
}

static __forceinline void BindSampler(Device_825404D0 *dev, unsigned int sampler, void *tex)
{
    unsigned __int64 bit = 0x80000000ULL >> sampler;
    fn_8263CBB0(dev, sampler, tex, bit);
}

static __forceinline void SetFetchLodBias(FetchConstant_825404D0 *f, unsigned int val)
{
    f->lodBias = val;
}

static __forceinline void SetLodBias(Device_825404D0 *dev, unsigned int sampler, unsigned int val)
{
    SetFetchLodBias(&dev->fetch[sampler], val);
    SetDirty(&dev->dirty18, 0x80000000ULL >> sampler);
}

static __forceinline void SetPair(Mat_825404D0 *mat, unsigned int a, unsigned int b)
{
    mat->f34 = a;
    mat->f38 = b;
}

void fn_825404D0(Mat_825404D0 *mat, Info_825404D0 *info, Draw_825404D0 *draw, Params_825404D0 *params)
{
    SubInfo_825404D0 *sub = info->sub;
    int mode = draw->mode;
    __vector4 v0, v1, v2, v3;

    if (sub == 0 || sub->kind != 8)
        return;

    switch (mode) {
    case 32:
        if (sub->f44 != 0)
            break;
        return;
    case 8:
    case 128:
        if (sub->f14 != 0 || ((mode == 8 || mode == 128) && sub->f1c != 0) || (mode == 8 && sub->f24 != 0))
            break;
        return;
    case 16:
        if (sub->f3c != 0)
            break;
        return;
    case 4:
    case 64:
        if (sub->f04 != 0 || ((mode == 4 || mode == 64) && sub->f0c != 0))
            break;
        return;
    case 1:
        if (sub->f2c != 0 || sub->f34 != 0)
            break;
        return;
    default:
        return;
    }

    {
        unsigned int b = params->f0c;
        unsigned int a = params->f08;
        unsigned int p1 = params->f04;
        unsigned int p0 = params->f00;
        mat->f38 = b;
        mat->f34 = a;
        fn_82542968(mat, info, p0, p1);
    }
    if (mat->f3c != 0) {
        fn_82542200(mat, lbl_8329EAD0, 0);
        fn_82542650(mat, draw->mode, params->f10, params->f60, params->f14);
    } else {
        fn_82542650(mat, draw->mode, params->f10, params->f60, params->f14);
    }
    fn_825423A0(mat, draw->mode, params->f10, params->f60, params->f14,
                params->v20.w < lbl_821CA45C[1] ? 1 : 0);

    v3 = params->v50;
    v2 = params->v30;
    v1 = params->v40;
    v0 = params->v20;
    fn_82543C70(mat, 0x2d, &v0, 1);
    fn_82543C70(mat, 0x2a, &v1, 1);
    fn_82543C70(mat, 0x38, &v2, 1);
    fn_82543C70(mat, 0x1c, &v3, 1);

    if (params->vb74 != 0)
        fn_8263AA68(mat->dev, 10, params->vb74, 0);

    if (params->tex64 != 0) {
        BindSampler(mat->dev, 11, params->tex64);
        SetLodBias(mat->dev, 11, 0x3e0);
    }
    if (params->tex68 != 0) {
        BindSampler(mat->dev, 8, params->tex68);
        SetLodBias(mat->dev, 8, 0x3e0);
    }
    if (params->tex6c != 0) {
        BindSampler(mat->dev, 14, params->tex6c);
        SetLodBias(mat->dev, 14, 0x3e0);
    }

    if (draw->mode != 1 && draw->mode != 32 && draw->mode != 128) {
        if (mat->useLocal == 0) {
            fn_825AFDF8(mat, lbl_8326C070.v0, lbl_8326C070.v1, lbl_8326C070.v2, lbl_8326C070.v3);
        } else {
            fn_825AFDF8(mat, mat->v_ab00, mat->v_ab20, mat->v_ab40, mat->v_ab60);
        }
    }

    fn_82543BE0(mat, 0x22, mat->f_ab90, 1);
    fn_82542830(mat, 0xff);
    fn_82542B18(mat, info, draw, params);
}
