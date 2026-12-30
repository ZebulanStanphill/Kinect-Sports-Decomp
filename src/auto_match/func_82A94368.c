typedef struct D3DSurfaceDesc_82A94368 {
    unsigned int Format;          /* 0x00 */
    unsigned int Type;            /* 0x04 */
    unsigned int Usage;           /* 0x08 */
    unsigned int Pool;            /* 0x0c */
    unsigned int MultiSampleType; /* 0x10 */
    unsigned int MultiSampleQual; /* 0x14 */
    unsigned int Width;           /* 0x18 */
    unsigned int Height;          /* 0x1c */
} D3DSurfaceDesc_82A94368;

typedef struct D3DVolumeDesc_82A94368 {
    unsigned int Format; /* 0x00 */
    unsigned int Type;   /* 0x04 */
    unsigned int Usage;  /* 0x08 */
    unsigned int Pool;   /* 0x0c */
    unsigned int Width;  /* 0x10 */
    unsigned int Height; /* 0x14 */
    unsigned int Depth;  /* 0x18 */
    unsigned int Pad;    /* 0x1c */
} D3DVolumeDesc_82A94368;

typedef struct D3DResource_82A94368 D3DResource_82A94368;

struct D3DResource_82A94368 {
    unsigned int Common; /* 0x00 */
    unsigned int Pad04[5];
    unsigned int Field18; /* 0x18: Parent or Pitch */
    unsigned int Field1c; /* 0x1c: Level or TexFmt */
    unsigned int Field20; /* 0x20 */
    unsigned int Field24; /* 0x24 */
    unsigned int Field28; /* 0x28 */
    unsigned int Field2c; /* 0x2c */
    unsigned int Field30; /* 0x30 */
};

typedef struct XGTextureDesc_82A94368 {
    int ResourceType;             /* 0x00 */
    unsigned int Width;           /* 0x04 */
    unsigned int Height;          /* 0x08 */
    unsigned int Depth;           /* 0x0c */
    unsigned int Format;          /* 0x10 */
    unsigned int RowPitch;        /* 0x14 */
    unsigned int SlicePitch;      /* 0x18 */
    unsigned int BitsPerPixel;    /* 0x1c */
    unsigned int WidthInBlocks;   /* 0x20 */
    unsigned int HeightInBlocks;  /* 0x24 */
    unsigned int DepthInBlocks;   /* 0x28 */
    unsigned int BytesPerBlock;   /* 0x2c */
    int ExpBias;                  /* 0x30 */
    unsigned int Flags;           /* 0x34 */
    unsigned int MultiSampleType; /* 0x38 */
} XGTextureDesc_82A94368;

typedef struct DescScratch_82A94368 {
    D3DVolumeDesc_82A94368 volTex;
    D3DVolumeDesc_82A94368 vol;
    D3DSurfaceDesc_82A94368 arr;
    D3DSurfaceDesc_82A94368 surf;
    D3DSurfaceDesc_82A94368 tex;
    D3DSurfaceDesc_82A94368 cube;
    D3DSurfaceDesc_82A94368 line;
} DescScratch_82A94368;

extern int fn_8262FFB0(D3DResource_82A94368 *res);
extern void fn_8263AB38(unsigned int gpuFormat, unsigned int *blockW, unsigned int *blockH);
extern void fn_8263B0F8(D3DResource_82A94368 *res, unsigned int *w, unsigned int *h, unsigned int *d);
extern void fn_8263C548(D3DResource_82A94368 *res, unsigned int level, D3DSurfaceDesc_82A94368 *desc);
extern void fn_8263C708(D3DResource_82A94368 *res, unsigned int level, D3DVolumeDesc_82A94368 *desc);
extern void fn_8263CA78(D3DResource_82A94368 *res, D3DSurfaceDesc_82A94368 *desc);
extern void fn_8263CB48(D3DResource_82A94368 *res, D3DVolumeDesc_82A94368 *desc);
extern void fn_82A940E8(unsigned int *pitch, unsigned int *height, int *isTiled, int *isPacked,
                        D3DResource_82A94368 *tex, unsigned int level);
extern const unsigned char lbl_821A7F10[];

void fn_82A94368(D3DResource_82A94368 *pResource, unsigned int Level, XGTextureDesc_82A94368 *pDesc)
{
    unsigned int texLevel = Level;
    D3DResource_82A94368 *pTexture = pResource;
    unsigned int blockHeight;
    unsigned int heightInTexels;
    int isPacked = 0;
    unsigned int pitchInTexels;
    int isTiled;
    unsigned int blockWidth;
    unsigned int w;
    DescScratch_82A94368 descs;
    unsigned int gpuFormat;
    unsigned int bpp;
    unsigned int bh;
    unsigned int alignedHeight;
    int tiled;

    pDesc->ResourceType = fn_8262FFB0(pResource);
    switch (pDesc->ResourceType) {
    case 0x11:
        fn_8263C708(pResource, Level, &descs.volTex);
        pDesc->Width = descs.volTex.Width;
        pDesc->Height = descs.volTex.Height;
        pDesc->Depth = descs.volTex.Depth;
        pDesc->Format = descs.volTex.Format;
        pDesc->MultiSampleType = 0;
        break;
    case 0x10:
        fn_8263CB48(pResource, &descs.vol);
        pDesc->Width = descs.vol.Width;
        pDesc->Height = descs.vol.Height;
        pDesc->Depth = descs.vol.Depth;
        pDesc->Format = descs.vol.Format;
        pDesc->MultiSampleType = 0;
        pTexture = (D3DResource_82A94368 *)pResource->Field18;
        texLevel = pResource->Field1c >> 28;
        break;
    case 0x12:
        fn_8263C548(pResource, Level, &descs.arr);
        pDesc->Width = descs.arr.Width;
        pDesc->Height = descs.arr.Height;
        pDesc->Depth = pResource->Field24 >> 26;
        pDesc->Format = descs.arr.Format;
        pDesc->MultiSampleType = descs.arr.MultiSampleType;
        break;
    case 4:
        fn_8263CA78(pResource, &descs.surf);
        pDesc->Width = descs.surf.Width;
        pDesc->Height = descs.surf.Height;
        pDesc->Depth = 1;
        pDesc->Format = descs.surf.Format;
        pDesc->MultiSampleType = descs.surf.MultiSampleType;
        if ((pResource->Common & 0x40000000u) != 0) {
            pTexture = (D3DResource_82A94368 *)pResource->Field18;
            texLevel = pResource->Field1c >> 28;
        } else {
            int surfBpp = lbl_821A7F10[descs.surf.Format & 0x3fu];
            pDesc->WidthInBlocks = descs.surf.Width;
            pDesc->HeightInBlocks = descs.surf.Height;
            pDesc->DepthInBlocks = 1;
            pDesc->BitsPerPixel = surfBpp;
            pDesc->BytesPerBlock = (unsigned int)surfBpp >> 3;
            pDesc->RowPitch = (pResource->Field18 & 0x3fffu) * pDesc->BytesPerBlock;
            pDesc->SlicePitch = pResource->Field2c;
            pDesc->ExpBias = 0;
            pDesc->Flags = 1;
            return;
        }
        break;
    case 3:
        fn_8263C548(pResource, Level, &descs.tex);
        pDesc->Width = descs.tex.Width;
        pDesc->Height = descs.tex.Height;
        pDesc->Depth = 1;
        pDesc->Format = descs.tex.Format;
        pDesc->MultiSampleType = descs.tex.MultiSampleType;
        break;
    case 0x13:
        fn_8263C548(pResource, Level, &descs.cube);
        pDesc->Width = descs.cube.Width;
        pDesc->Height = descs.cube.Height;
        pDesc->Depth = 1;
        pDesc->Format = descs.cube.Format;
        pDesc->MultiSampleType = descs.cube.MultiSampleType;
        break;
    case 0x14:
        fn_8263C548(pTexture, texLevel, &descs.line);
        pDesc->Width = descs.line.Width;
        pDesc->Height = 1;
        pDesc->Depth = 1;
        pDesc->Format = descs.line.Format;
        pDesc->MultiSampleType = descs.line.MultiSampleType;
        break;
    default:
        return;
    }

    gpuFormat = pDesc->Format & 0x3fu;
    bpp = lbl_821A7F10[gpuFormat];
    pDesc->Flags = 0;
    pDesc->BitsPerPixel = bpp;
    fn_8263AB38(gpuFormat, &blockWidth, &blockHeight);
    fn_82A940E8(&pitchInTexels, &heightInTexels, &isTiled, &isPacked, pTexture, texLevel);

    bh = blockHeight;
    if (texLevel == 0 && (pTexture->Field30 & 0x600u) == 0x200u && (pTexture->Field1c & 0x80000000u) == 0 &&
        (pTexture->Field20 & 0x400u) == 0 && (pTexture->Field30 & 0xfffff000u) == 0 &&
        (pTexture->Field30 & 0x800u) == 0 && (pTexture->Field28 & 0x80000000u) == 0) {
        fn_8263B0F8(pTexture, &w, &blockHeight, &heightInTexels);
        alignedHeight = (blockHeight + bh - 1) & ~(bh - 1);
    } else {
        alignedHeight = heightInTexels;
    }

    pDesc->RowPitch = (pDesc->BitsPerPixel * pitchInTexels) >> 3;
    pDesc->SlicePitch = pDesc->RowPitch * alignedHeight;
    tiled = isTiled;
    if ((tiled != 0 || Level > 1 || fn_8262FFB0(pTexture) != 3) && fn_8262FFB0(pTexture) != 0x11) {
        pDesc->SlicePitch = (pDesc->SlicePitch + 0xfffu) & 0xfffff000u;
    }

    pDesc->ExpBias = (int)(pTexture->Field28 << 13) >> 26;
    if (tiled != 0) {
        pDesc->Flags |= 1u;
    }
    if (isPacked != 0) {
        pDesc->Flags |= 2u;
    }
    if ((pTexture->Field28 & 0x80000000u) != 0) {
        pDesc->Flags |= 8u;
    }

    pDesc->DepthInBlocks = pDesc->Depth;
    pDesc->RowPitch *= bh;
    pDesc->HeightInBlocks = (pDesc->Height + bh - 1) / bh;
    pDesc->WidthInBlocks = (pDesc->Width + blockWidth - 1) / blockWidth;
    pDesc->BytesPerBlock = ((pDesc->BitsPerPixel * blockWidth) * bh) >> 3;
}
