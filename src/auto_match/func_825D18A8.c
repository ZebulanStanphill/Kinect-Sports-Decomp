typedef struct SurfaceDesc_825D18A8 {
    int format; /* 0x00 */
    int f04[5];
    unsigned int width;  /* 0x18 */
    unsigned int height; /* 0x1c */
} SurfaceDesc_825D18A8;

typedef struct Texture_825D18A8 {
    char pad[0x14];
    void *handle; /* 0x14 */
} Texture_825D18A8;

typedef struct Mask_825D18A8 {
    int f00;
    unsigned char *texels; /* 0x04 */
} Mask_825D18A8;

extern double __fctid(double);
extern double __fcfid(double);
extern void fn_82837D98(void *handle, int level, void **surface);
extern void fn_8263B758(void *surface, int level, SurfaceDesc_825D18A8 *desc);
extern unsigned int fn_82547CF0(unsigned int x, unsigned int y, unsigned int width, unsigned int texelPitch);

static __forceinline float Round(double x)
{
    return (float)__fcfid(__fctid(x));
}

void fn_825D18A8(float *lo, float *hi, Texture_825D18A8 *texture, Mask_825D18A8 *mask, float *outMin,
                 float *outMax)
{
    SurfaceDesc_825D18A8 desc;
    int width;
    int x0;
    int x1;
    int y0;
    int y1;
    int x;
    int y;
    float fheight;
    float ftop;
    float value;
    unsigned char texel;
    int xEnd;
    float lowest;
    float highest;

    *outMin = 255.0f;
    *outMax = 0.0f;
    if (texture != 0) {
        {
            void *surface;

            fn_82837D98(texture->handle, 0, &surface);
            fn_8263B758(surface, 0, &desc);
        }
        width = desc.width;
        x1 = (int)Round(hi[0] * (float)desc.width + 0.49999999);
        x0 = (int)Round(lo[0] * (float)desc.width - 0.49999999);
        xEnd = x1 < width ? x1 : width;
        fheight = (float)desc.height;
        ftop = Round(hi[1] * fheight + 0.49999999);
        y0 = (int)Round(lo[1] * fheight - 0.49999999);
        y1 = (int)(ftop - fheight >= 0.0f ? fheight : ftop);
        for (y = y0; y < y1; y++) {
            for (x = x0; x < xEnd; x++) {
                texel = 0;
                if (desc.format == 0x4900102) {
                    texel = mask->texels[fn_82547CF0(x, y, width, 1)];
                }
                value = (float)texel * 0.003921569f;
                lowest = *outMin;
                highest = *outMax;
                *outMin = lowest - value >= 0.0f ? value : lowest;
                *outMax = highest - value >= 0.0f ? highest : value;
            }
        }
    } else {
        *outMax = 1.0f;
        *outMin = 1.0f;
    }
}
