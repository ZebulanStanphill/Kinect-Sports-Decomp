extern double __fctid(double);
extern double __fcfid(double);

typedef struct Vec2_825D16E8 {
    float x;
    float y;
} Vec2_825D16E8;

typedef struct SurfaceDesc_825D16E8 {
    int format;              /* 0x00 */
    int f04[5];
    unsigned int width;      /* 0x18 */
    unsigned int height;     /* 0x1c */
} SurfaceDesc_825D16E8;

typedef struct Image_825D16E8 {
    unsigned char pad0[0x14];
    void *texture; /* 0x14 */
} Image_825D16E8;

extern void fn_82837D98(void *texture, int level, void **surface);
extern void fn_8263B758(void *surface, int level, SurfaceDesc_825D16E8 *desc);
extern unsigned char fn_82547FB8(void *mask, int width, int x, int y);

static __forceinline float Round_825D16E8(double value)
{
    return (float)__fcfid(__fctid(value));
}

static __forceinline int IsMarked_825D16E8(SurfaceDesc_825D16E8 *desc, void *mask, int width, int x, int y)
{
    if (desc->format == 0x1a200154) {
        return fn_82547FB8(mask, width, x, y) != 0;
    }
    return 0;
}

int fn_825D16E8(Vec2_825D16E8 *minimum, Vec2_825D16E8 *maximum, Image_825D16E8 *image, void *mask)
{
    SurfaceDesc_825D16E8 desc;
    float height;
    unsigned int width;
    float top;
    int left;
    int right;
    int bottom;
    int x;
    int y;

    {
        void *surface;

        fn_82837D98(image->texture, 0, &surface);
        fn_8263B758(surface, 0, &desc);
    }
    width = desc.width;
    right = (int)Round_825D16E8(maximum->x * (float)width + 0.49999999);
    left = (int)Round_825D16E8(minimum->x * (float)width - 0.49999999);
    if (right >= (int)width) {
        right = width;
    }
    height = (float)desc.height;
    top = Round_825D16E8(maximum->y * height + 0.49999999);
    y = (int)Round_825D16E8(minimum->y * height - 0.49999999);
    bottom = (int)(top - height >= 0.0f ? height : top);
    for (; y < bottom; y++) {
        for (x = left; x < right; x++) {
            if (IsMarked_825D16E8(&desc, mask, width, x, y)) {
                return 1;
            }
        }
    }
    return 0;
}
