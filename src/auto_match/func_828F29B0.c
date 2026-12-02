/* D3DXFilterTexture */

typedef struct SurfaceDesc_828F29B0 {
    unsigned int Format;             /* 0x00 */
    unsigned int Type;               /* 0x04 */
    unsigned int Usage;              /* 0x08 */
    unsigned int Pool;               /* 0x0c */
    unsigned int MultiSampleType;    /* 0x10 */
    unsigned int MultiSampleQuality; /* 0x14 */
    unsigned int Width;              /* 0x18 */
    unsigned int Height;             /* 0x1c */
} SurfaceDesc_828F29B0;

typedef struct VolumeDesc_828F29B0 {
    unsigned int Format; /* 0x00 */
    unsigned int Type;   /* 0x04 */
    unsigned int Usage;  /* 0x08 */
    unsigned int Pool;   /* 0x0c */
    unsigned int Width;  /* 0x10 */
    unsigned int Height; /* 0x14 */
    unsigned int Depth;  /* 0x18 */
} VolumeDesc_828F29B0;

typedef struct BaseTexture_828F29B0 BaseTexture_828F29B0;
typedef struct Surface_828F29B0 Surface_828F29B0;
typedef struct Volume_828F29B0 Volume_828F29B0;

#define D3DRTYPE_TEXTURE 3
#define D3DRTYPE_VOLUMETEXTURE 0x11
#define D3DRTYPE_CUBETEXTURE 0x12
#define D3DX_DEFAULT ((unsigned int)-1)
#define D3DX_FILTER_POINT 2
#define D3DX_FILTER_BOX 5
#define D3DX_FILTER_TRIANGLE 4
#define D3DX_FILTER_MIRROR 0x70000
#define D3DX_FILTER_DITHER 0x80000
#define D3DX_FILTER_SRGB_OUT 0x400000
#define D3DX_FILTER_SRGB 0x600000
#define D3DERR_INVALIDCALL 0x8876086c
#define E_OUTOFMEMORY 0x8007000e

extern int fn_8262FFB0(BaseTexture_828F29B0 *texture);
extern void fn_8262FEC8(void *resource);
extern unsigned int fn_8263C538(BaseTexture_828F29B0 *texture);
extern void fn_8263C548(BaseTexture_828F29B0 *texture, unsigned int level, SurfaceDesc_828F29B0 *desc);
extern Surface_828F29B0 *fn_8263C550(BaseTexture_828F29B0 *texture, unsigned int level);
extern Surface_828F29B0 *fn_8263C638(BaseTexture_828F29B0 *texture, unsigned int face, unsigned int level);
extern void fn_8263C708(BaseTexture_828F29B0 *texture, unsigned int level, VolumeDesc_828F29B0 *desc);
extern Volume_828F29B0 *fn_8263C710(BaseTexture_828F29B0 *texture, unsigned int level);
extern long fn_828F2760(Surface_828F29B0 *dst, const void *dstPalette, const void *dstRect,
                        Surface_828F29B0 *src, const void *srcPalette, const void *srcRect,
                        unsigned int filter, unsigned int colorKey);
extern long fn_828F2880(Volume_828F29B0 *dst, const void *dstPalette, const void *dstBox,
                        Volume_828F29B0 *src, const void *srcPalette, const void *srcBox, unsigned int filter,
                        unsigned int colorKey);

static __forceinline long GetSurfaceLevel(BaseTexture_828F29B0 *texture, unsigned int level,
                                          Surface_828F29B0 **surface)
{
    *surface = fn_8263C550(texture, level);
    return *surface == 0 ? E_OUTOFMEMORY : 0;
}

static __forceinline long GetCubeMapSurface(BaseTexture_828F29B0 *texture, unsigned int face,
                                            unsigned int level, Surface_828F29B0 **surface)
{
    *surface = fn_8263C638(texture, face, level);
    return *surface == 0 ? E_OUTOFMEMORY : 0;
}

static __forceinline long GetVolumeLevel(BaseTexture_828F29B0 *texture, unsigned int level,
                                         Volume_828F29B0 **volume)
{
    *volume = fn_8263C710(texture, level);
    return *volume == 0 ? E_OUTOFMEMORY : 0;
}

#define IS_POW2(x) ((((x) - 1) & (x)) == 0)
#define RELEASE(x)                                                                                           \
    if (x) {                                                                                                 \
        fn_8262FEC8(x);                                                                                      \
        x = 0;                                                                                               \
    }

long fn_828F29B0(BaseTexture_828F29B0 *pBaseTexture, const void *pPalette, unsigned int SrcLevel,
                 unsigned int Filter)
{
    long hr;
    int type;
    BaseTexture_828F29B0 *pTexture;
    BaseTexture_828F29B0 *pVolumeTexture;
    BaseTexture_828F29B0 *pCubeTexture;
    Surface_828F29B0 *pSrcSurf;
    Surface_828F29B0 *pDstSurf;
    Volume_828F29B0 *pSrcVol;
    Volume_828F29B0 *pDstVol;
    unsigned int levels;
    unsigned int faces;
    unsigned int face;
    unsigned int level;
    int reuse;

    if (pBaseTexture == 0) {
        return D3DERR_INVALIDCALL;
    }

    type = fn_8262FFB0(pBaseTexture);
    switch (type) {
    case D3DRTYPE_TEXTURE:
        pTexture = pBaseTexture;
        break;
    case D3DRTYPE_VOLUMETEXTURE:
        pVolumeTexture = pBaseTexture;
        break;
    case D3DRTYPE_CUBETEXTURE:
        pCubeTexture = pBaseTexture;
        break;
    default:
        return D3DERR_INVALIDCALL;
    }

    if (Filter == D3DX_DEFAULT) {
        int pow2;
        SurfaceDesc_828F29B0 desc;
        VolumeDesc_828F29B0 vdesc;

        switch (type) {
        case D3DRTYPE_TEXTURE:
            fn_8263C548(pTexture, 0, &desc);
            pow2 = IS_POW2(desc.Width) && IS_POW2(desc.Height);
            break;
        case D3DRTYPE_VOLUMETEXTURE:
            fn_8263C708(pVolumeTexture, 0, &vdesc);
            pow2 = IS_POW2(vdesc.Width) && IS_POW2(vdesc.Height) && IS_POW2(vdesc.Depth);
            break;
        case D3DRTYPE_CUBETEXTURE:
            fn_8263C548(pCubeTexture, 0, &desc);
            pow2 = IS_POW2(desc.Width) && IS_POW2(desc.Height);
            break;
        }
        Filter = pow2 ? D3DX_FILTER_BOX : (D3DX_FILTER_TRIANGLE | D3DX_FILTER_DITHER);
    }

    if (type == D3DRTYPE_CUBETEXTURE) {
        Filter |= D3DX_FILTER_MIRROR;
    }
    if (Filter & D3DX_FILTER_SRGB_OUT) {
        Filter |= D3DX_FILTER_SRGB;
    } else {
        Filter &= ~D3DX_FILTER_SRGB;
    }

    levels = fn_8263C538(pBaseTexture);
    if (D3DX_DEFAULT == SrcLevel) {
        SrcLevel = 0;
    }
    if (SrcLevel >= levels) {
        return D3DERR_INVALIDCALL;
    }

    pSrcSurf = 0;
    pSrcVol = 0;
    pDstSurf = 0;
    pDstVol = 0;
    faces = type == D3DRTYPE_CUBETEXTURE ? 6 : 1;
    reuse = (Filter & 0xff) == D3DX_FILTER_POINT || (Filter & 0xff) == D3DX_FILTER_BOX;

    for (face = 0; face < faces; face++) {
        switch (type) {
        case D3DRTYPE_TEXTURE:
            hr = GetSurfaceLevel(pTexture, SrcLevel, &pSrcSurf);
            break;
        case D3DRTYPE_VOLUMETEXTURE:
            hr = GetVolumeLevel(pVolumeTexture, SrcLevel, &pSrcVol);
            break;
        case D3DRTYPE_CUBETEXTURE:
            hr = GetCubeMapSurface(pCubeTexture, face, SrcLevel, &pSrcSurf);
            break;
        }
        if (hr < 0) {
            goto done;
        }

        for (level = SrcLevel + 1; level < levels; level++) {
            switch (type) {
            case D3DRTYPE_TEXTURE:
                hr = GetSurfaceLevel(pTexture, level, &pDstSurf);
                break;
            case D3DRTYPE_VOLUMETEXTURE:
                hr = GetVolumeLevel(pVolumeTexture, level, &pDstVol);
                break;
            case D3DRTYPE_CUBETEXTURE:
                hr = GetCubeMapSurface(pCubeTexture, face, level, &pDstSurf);
                break;
            }
            if (hr < 0) {
                goto done;
            }

            switch (type) {
            case D3DRTYPE_TEXTURE:
            case D3DRTYPE_CUBETEXTURE:
                hr = fn_828F2760(pDstSurf, pPalette, 0, pSrcSurf, pPalette, 0, Filter, 0);
                break;
            case D3DRTYPE_VOLUMETEXTURE:
                hr = fn_828F2880(pDstVol, pPalette, 0, pSrcVol, pPalette, 0, Filter, 0);
                break;
            }
            if (hr < 0) {
                goto done;
            }

            if (reuse) {
                RELEASE(pSrcSurf);
                RELEASE(pSrcVol);
                pSrcSurf = pDstSurf;
                pSrcVol = pDstVol;
                pDstSurf = 0;
                pDstVol = 0;
            } else {
                RELEASE(pDstSurf);
                RELEASE(pDstVol);
            }
        }

        RELEASE(pSrcSurf);
        RELEASE(pSrcVol);
    }
    hr = 0;

done:
    RELEASE(pSrcSurf);
    RELEASE(pSrcVol);
    RELEASE(pDstSurf);
    RELEASE(pDstVol);
    return hr;
}
