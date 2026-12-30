typedef struct BlendFlags_82546CC0 {
    unsigned int pad0 : 16;
    unsigned int rt3Mask : 4;
    unsigned int rt2Mask : 4;
    unsigned int rt1Mask : 4;
    unsigned int rt0Mask : 4;
} BlendFlags_82546CC0;

typedef struct Device_82546CC0 {
    char pad00[0x10];
    unsigned __int64 dirtyStates; /* 0x0010 */
    char pad18[0x28dc - 0x18];
    unsigned int blendFlags; /* 0x28dc */
    char pad28E0[0x2f08 - 0x28e0];
    /* volatile: D3D9 device shadow color-write slots written back by inlined SetColorWriteEnable */
    volatile unsigned int colorWrite1; /* 0x2f08 */
    volatile unsigned int colorWrite2; /* 0x2f0c */
    volatile unsigned int colorWrite3; /* 0x2f10 */
    char pad2F14[0x314c - 0x2f14];
    /* volatile: D3D9 device render-target pointers read back by inlined SetColorWriteEnable */
    void *volatile rt1; /* 0x314c */
    void *volatile rt2; /* 0x3150 */
    void *volatile rt3; /* 0x3154 */
} Device_82546CC0;

static __forceinline void SetDirty(unsigned __int64 *dirty, unsigned __int64 mask)
{
    *dirty |= mask;
}

/* volatile: parameters point to volatile D3D9 device shadow color-write and render-target slots */
static __forceinline void SetColorWrite(Device_82546CC0 *dev, volatile unsigned int *cw, void *volatile *rt,
                                        unsigned int shift, unsigned int maskBits)
{
    unsigned int mask = *cw;
    /* volatile: force blendFlags load before colorWrite store to match inlined D3D9 state order */
    unsigned int bf = *(volatile unsigned int *)&dev->blendFlags;
    unsigned int val = (*rt != 0) ? mask : 0;
    *cw = mask;
    dev->blendFlags = (bf & ~maskBits) | ((val & 0xfu) << shift);
    SetDirty(&dev->dirtyStates, 0x2000000000ULL);
}

typedef struct Texture_82546CC0 {
    char pad00[0x20];
    unsigned int baseAddr; /* 0x20 */
    char pad24[0xc];
    unsigned int mipAddr; /* 0x30 */
} Texture_82546CC0;

typedef struct Screen_82546CC0 {
    void *f00;             /* 0x000 */
    void *f04;             /* 0x004 */
    void *f08;             /* 0x008 */
    void *f0c;             /* 0x00c */
    void *f10;             /* 0x010 */
    void *f14;             /* 0x014 */
    void *f18;             /* 0x018 */
    void *f1c;             /* 0x01c */
    void *f20;             /* 0x020 */
    Texture_82546CC0 *f24; /* 0x024 */
    char pad28[0xa8 - 0x28];
    unsigned int width;  /* 0x0a8 */
    unsigned int height; /* 0x0ac */
    char padB0[0xc0 - 0xb0];
    unsigned int width2;  /* 0x0c0 */
    unsigned int height2; /* 0x0c4 */
    char padC8[0x114 - 0xc8];
    unsigned int mode; /* 0x114 */
    char pad118[0x140 - 0x118];
    unsigned int f140; /* 0x140 */
    unsigned int f144; /* 0x144 */
} Screen_82546CC0;

typedef struct Params_82546CC0 {
    unsigned int f00;    /* 0x00 */
    unsigned int width;  /* 0x04 */
    unsigned int height; /* 0x08 */
} Params_82546CC0;

typedef struct RingParams_82546CC0 {
    unsigned int f00;
    unsigned int f04;
    unsigned int f08;
    unsigned int f0c;
    unsigned int f10;
    unsigned int f14;
} RingParams_82546CC0;

typedef struct SurfParams_82546CC0 {
    unsigned int base;
    unsigned int f04;
    unsigned int f08;
    unsigned int f0c;
} SurfParams_82546CC0;

typedef struct LockedRect_82546CC0 {
    int pitch;
    unsigned int *pBits;
} LockedRect_82546CC0;

extern Device_82546CC0 *lbl_8320A898;
extern Screen_82546CC0 lbl_8326B370;

extern void fn_82547198(Params_82546CC0 *params, void *pp);
extern void fn_82647308(int a, int b, int c, int d, void *pp, Device_82546CC0 **outDev);
extern void fn_826458F8(Device_82546CC0 *dev, RingParams_82546CC0 *rp);
extern void fn_82544F40(void);
extern void fn_8263A1B8(Device_82546CC0 *dev, int idx, void *rt);
extern void fn_8263A508(Device_82546CC0 *dev, void *ds);
extern void fn_82545810(Screen_82546CC0 *s);
extern void fn_8262FEC8(void *res);
extern void *fn_8263C7F0(int w, int h, int d, int levels, int usage, unsigned int fmt, int pool, int type);
extern unsigned int fn_8226D318(unsigned int w, unsigned int h, unsigned int fmt, int msaa);
extern void *fn_8263C910(unsigned int w, unsigned int h, unsigned int fmt, int msaa, void *params);
extern void fn_8263DE70(Device_82546CC0 *dev, unsigned int count, void *rects, unsigned int flags,
                        unsigned int color, float z, unsigned int stencil, int unused);
extern void fn_8263FB38(Device_82546CC0 *dev, unsigned int flags, void *srcRect, void *dstTex, void *dstPt,
                        unsigned int dstLevel, unsigned int dstSlice, void *clearCol, float clearZ,
                        unsigned int clearStencil, void *params);
extern void fn_825474D0(unsigned int mode);
extern void fn_82544E80(Device_82546CC0 *dev);
extern void fn_82544300(void);
extern void fn_82543D00(void);
extern void fn_8263BE98(Texture_82546CC0 *tex, unsigned int level, unsigned int face,
                        LockedRect_82546CC0 *rect, void *box, unsigned int flags);
extern void fn_8262FBD8(Texture_82546CC0 *tex, unsigned int base, unsigned int mip);

void fn_82546CC0(Params_82546CC0 *params)
{
    unsigned char pp[0x80];

    fn_82547198(params, pp);
    if (lbl_8320A898 == 0) {
        fn_82647308(0, 1, 0, 0, pp, &lbl_8320A898);
        {
            RingParams_82546CC0 rp = {0};
            rp.f0c = 0x400000;
            rp.f14 = 0x80;
            fn_826458F8(lbl_8320A898, &rp);
        }
    } else {
        Device_82546CC0 *dev;
        unsigned int mask;

        fn_82544F40();
        fn_8263A1B8(lbl_8320A898, 0, 0);

        dev = lbl_8320A898;
        dev->rt1 = 0;
        SetColorWrite(dev, &dev->colorWrite1, &dev->rt1, 4, 0xf0u);

        dev = lbl_8320A898;
        dev->rt2 = 0;
        SetColorWrite(dev, &dev->colorWrite2, &dev->rt2, 8, 0xf00u);

        dev = lbl_8320A898;
        dev->rt3 = 0;
        SetColorWrite(dev, &dev->colorWrite3, &dev->rt3, 12, 0xf000u);

        fn_8263A508(lbl_8320A898, 0);
    }

    if (lbl_8326B370.f00 != 0) {
        if (lbl_8326B370.f18 != 0) {
            fn_82545810(&lbl_8326B370);
        } else {
            lbl_8326B370.f18 = lbl_8326B370.f00;
        }
        lbl_8326B370.f140 = 1;
        lbl_8326B370.f144 = 3;
    }

    if (lbl_8326B370.f0c != 0) {
        fn_8262FEC8(lbl_8326B370.f0c);
        lbl_8326B370.f0c = 0;
    }
    if (lbl_8326B370.f04 != 0) {
        fn_8262FEC8(lbl_8326B370.f04);
        lbl_8326B370.f04 = 0;
    }
    if (lbl_8326B370.f08 != 0) {
        fn_8262FEC8(lbl_8326B370.f08);
        lbl_8326B370.f08 = 0;
    }
    if (lbl_8326B370.f10 != 0) {
        fn_8262FEC8(lbl_8326B370.f10);
        lbl_8326B370.f10 = 0;
    }
    if (lbl_8326B370.f14 != 0) {
        fn_8262FEC8(lbl_8326B370.f14);
        lbl_8326B370.f14 = 0;
    }
    if (lbl_8326B370.f1c != 0) {
        fn_8262FEC8(lbl_8326B370.f1c);
        lbl_8326B370.f1c = 0;
    }
    if (lbl_8326B370.f20 != 0) {
        fn_8262FEC8(lbl_8326B370.f20);
        lbl_8326B370.f20 = 0;
    }

    lbl_8326B370.width = params->width;
    lbl_8326B370.height = params->height;
    {
        void *f00 = fn_8263C7F0(0x500, 0x2d0, 1, 1, 1, 0x28280106u, 0, 3);
        unsigned int w = lbl_8326B370.width;
        unsigned int h = lbl_8326B370.height;
        SurfParams_82546CC0 sp;
        void *f04;
        unsigned int w2;
        unsigned int h2;
        lbl_8326B370.f00 = f00;
        sp.base = fn_8226D318(w, h, 0x1a220197u, 0);
        sp.f04 = 0;
        sp.f08 = 0;
        sp.f0c = 0;
        f04 = fn_8263C910(w, h, 0x18280186u, 0, &sp);
        w2 = lbl_8326B370.width2;
        h2 = lbl_8326B370.height2;
        lbl_8326B370.f04 = f04;
        sp.base = fn_8226D318(w2, h2, 0x1a220197u, 0);
        sp.f04 = 0;
        sp.f08 = 0;
        lbl_8326B370.f0c = fn_8263C910(w2, h2, 0x18280186u, 0, &sp);

        sp.base = fn_8226D318(0x500, 0x2d0, 0x1a220197u, 0);
        sp.f04 = 0;
        sp.f08 = 0;
        lbl_8326B370.f10 = fn_8263C910(0x500, 0x2d0, 0x18280186u, 0, &sp);

        fn_8263A1B8(lbl_8320A898, 0, lbl_8326B370.f10);
        fn_8263DE70(lbl_8320A898, 0, 0, 0xf, 0, 1.0f, 0, 0);
        fn_8263FB38(lbl_8320A898, 0, 0, lbl_8326B370.f00, 0, 0, 0, 0, 0.0f, 0, 0);

        sp.base = 0;
        sp.f04 = 0;
        lbl_8326B370.f14 = fn_8263C910(0x500, 0x2d0, 0x1a220197u, 0, &sp);

        sp.base = 0;
        sp.f04 = 0;
        lbl_8326B370.f1c = fn_8263C910(lbl_8326B370.width, lbl_8326B370.height, 0x1a220197u, 0, &sp);

        sp.base = 0;
        sp.f04 = 0;
        lbl_8326B370.f20 = fn_8263C910(lbl_8326B370.width2, lbl_8326B370.height2, 0x1a220197u, 0, &sp);
    }

    if (lbl_8326B370.mode <= 0x16u) {
        fn_825474D0(lbl_8326B370.mode);
    }
    fn_82544E80(lbl_8320A898);
    fn_82544300();
    fn_82543D00();

    {
        LockedRect_82546CC0 lr;
        lbl_8326B370.f24 = (Texture_82546CC0 *)fn_8263C7F0(1, 1, 1, 1, 0, 0x18280186u, 0, 3);
        fn_8263BE98(lbl_8326B370.f24, 0, 0, &lr, 0, 0);
        *lr.pBits = 0;
        fn_8262FBD8(lbl_8326B370.f24, lbl_8326B370.f24->baseAddr & ~0xfffu,
                    lbl_8326B370.f24->mipAddr & ~0xfffu);
    }
}
