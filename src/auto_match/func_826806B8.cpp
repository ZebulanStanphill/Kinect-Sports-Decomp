typedef struct Texture_826806B8 {
    int format;
    unsigned int height;
    unsigned int width;
    unsigned int depth;
    unsigned int offset;
    unsigned int size;
    unsigned int levels;
} Texture_826806B8;

typedef struct Image_826806B8 {
    int f0;
    int f4;
    Texture_826806B8 tex;
} Image_826806B8;

typedef struct Masks_826806B8 {
    int f0;
    unsigned int red;
    unsigned int green;
    unsigned int blue;
    unsigned int alpha;
    unsigned char hasAlpha;
} Masks_826806B8;

extern "C" unsigned char fn_82680460(unsigned int mask);
extern "C" unsigned char *fn_826805A8(Texture_826806B8 *t, unsigned int level, unsigned int *width,
                                  unsigned int *height, unsigned int *depth);

static __forceinline bool IsCompressed_826806B8(int format)
{
    return format >= 10 && format <= 12;
}

extern "C" int fn_826806B8(Image_826806B8 *image, Masks_826806B8 *masks)
{
    Texture_826806B8 *tex = &image->tex;
    unsigned char redShift;
    unsigned char greenShift;
    unsigned char blueShift;
    unsigned char alphaShift;
    unsigned int level;
    unsigned int height;
    unsigned int width;
    unsigned int pitch;
    unsigned char *row;
    unsigned int y;
    unsigned int rows;
    unsigned int rowWidth;
    unsigned int i;
    unsigned int count;
    unsigned int pixel;

    if (IsCompressed_826806B8(tex->format))
        return 1;
    if (tex->format != 1 && tex->format != 2)
        return 1;
    redShift = fn_82680460(masks->red);
    greenShift = fn_82680460(masks->green);
    blueShift = fn_82680460(masks->blue);
    alphaShift = fn_82680460(masks->alpha);
    for (level = 0; level < image->tex.levels; level++) {
        row = fn_826805A8(tex, level, &width, &height, &pitch);
        if (row == 0)
            return 0;
        if (height == 0)
            continue;
        rows = height;
        rowWidth = width;
        do {
            if (tex->format == 2) {
                count = rowWidth * 3;
                for (i = 0; i < count; i += 3) {
                    pixel = (row[i + 2] << 16) | (row[i + 1] << 8) | row[i];
                    row[i + 2] = (unsigned char)(pixel >> blueShift);
                    row[i + 1] = (unsigned char)(pixel >> greenShift);
                    row[i] = (unsigned char)(pixel >> redShift);
                }
            } else if (tex->format == 1) {
                count = rowWidth * 4;
                for (i = 0; i < count; i += 4) {
                    pixel = (row[i + 3] << 24) | (row[i + 2] << 16) | (row[i + 1] << 8) | row[i];
                    row[i + 2] = (unsigned char)(pixel >> blueShift);
                    row[i + 1] = (unsigned char)(pixel >> greenShift);
                    row[i] = (unsigned char)(pixel >> redShift);
                    if (masks->hasAlpha)
                        row[i + 3] = (unsigned char)(pixel >> alphaShift);
                    else
                        row[i + 3] = 0xff;
                }
            }
            row += pitch;
        } while (--rows);
    }
    return 1;
}
