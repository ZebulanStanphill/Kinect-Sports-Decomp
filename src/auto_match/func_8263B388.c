typedef struct Texture_8263B388 {
    char pad00[0x1c];
    unsigned int word1c; /* 0x1c */
    unsigned int word20; /* 0x20 */
    unsigned int word24; /* 0x24 */
    unsigned int word28; /* 0x28 */
    unsigned int word2c; /* 0x2c */
    unsigned int word30; /* 0x30 */
} Texture_8263B388;

extern unsigned char lbl_821CBFB0[];
extern int fn_8262FFB0(Texture_8263B388 *texture);
extern void fn_8263B0F8(Texture_8263B388 *texture, unsigned int *width, unsigned int *height,
                        unsigned int *depth);
extern unsigned int fn_8263AC58(unsigned int *width, unsigned int *height, unsigned int *depth,
                                unsigned int bitsPerPixel, unsigned int format, unsigned int type,
                                int packed);
extern void fn_8263AB38(unsigned int format, unsigned int *blockWidth, unsigned int *blockHeight);

extern unsigned int _CountLeadingZeros(long);

static __forceinline unsigned int Log2Ceil(unsigned int x)
{
    return 32 - _CountLeadingZeros((long)(x - 1));
}

static unsigned int PackLevel(unsigned int w, unsigned int h, unsigned int border)
{
    int lw = (int)(Log2Ceil(w - border * 2) + border);
    int lh = (int)(Log2Ceil(h - border * 2) + border);
    int m = (lw < lh ? lw : lh) - 4;
    return m > 0 ? (unsigned int)m : 0u;
}

void fn_8263B388(Texture_8263B388 *texture, unsigned int level, unsigned int *outWidth,
                 unsigned int *outHeight, unsigned int *outDepth, unsigned int *outRowPitch,
                 unsigned int *outSlicePitch)
{
    unsigned int w20 = texture->word20;
    unsigned int bpp = lbl_821CBFB0[(w20 & 0x3fu) * 2 + 1];
    unsigned int fmt = w20 & 0x3fu;
    int resType = fn_8262FFB0(texture);
    unsigned int width;
    unsigned int height;
    unsigned int depth;
    unsigned int alignedWidth;
    unsigned int alignedHeight;
    unsigned int alignedDepth;
    unsigned int dimension;
    unsigned int rowPitch;

    if (resType == 4) {
        unsigned int w1c;
        unsigned int w30;

        fn_8263B0F8(texture, &width, &height, &depth);
        w1c = texture->word1c;
        w30 = texture->word30;
        dimension = (w30 >> 9) & 3u;
        alignedWidth = width;
        alignedHeight = height;
        alignedDepth = depth;
        rowPitch = ((((w1c >> 22) & 0x1ffu) * bpp) << 5) >> 3;
        fn_8263AC58(&alignedWidth, &alignedHeight, &alignedDepth, bpp, fmt, dimension, (int)(w1c >> 31));
    } else {
        unsigned int border = texture->word28 >> 31;
        unsigned int border2 = border * 2;
        unsigned int w30;

        fn_8263B0F8(texture, &width, &height, &depth);
        w30 = texture->word30;
        dimension = (w30 >> 9) & 3u;
        alignedWidth = 1u << (Log2Ceil(width - border2) + border);
        alignedHeight = 1u << (Log2Ceil(height - border2) + border);
        if (dimension == 2) {
            alignedDepth = 1u << (Log2Ceil(depth - border2) + border);
        } else {
            alignedDepth = 1;
        }
        if (level == 0) {
            unsigned int w1c;
            unsigned int tiled;

            if ((alignedWidth > 16 && alignedHeight > 16) || !(w30 & 0x800u)) {
                alignedWidth = width;
                alignedHeight = height;
                alignedDepth = depth;
            }
            w1c = texture->word1c;
            tiled = w1c >> 31;
            fn_8263AC58(&alignedWidth, &alignedHeight, &alignedDepth, bpp, fmt, dimension, (int)tiled);
            if (!tiled && !(w20 & 0x400u) && !(w30 & 0x800u) && dimension == 1 &&
                !(texture->word2c & 0x3c0u) && border == 0) {
                unsigned int bw;
                unsigned int bh;

                fn_8263AB38(fmt, &bw, &bh);
                alignedHeight = (height + bh - 1) & ~(bh - 1);
            }
            rowPitch = ((((w1c >> 22) & 0x1ffu) * bpp) << 5) >> 3;
        } else {
            unsigned int w0 = width;
            unsigned int h0 = height;

            width = (w0 - border2) >> level;
            width = (width > 1 ? width : 1) + border2;
            height = (h0 - border2) >> level;
            height = (height > 1 ? height : 1) + border2;
            if (dimension == 2) {
                depth = (depth - border2) >> level;
                depth = (depth > 1 ? depth : 1) + border2;
            } else {
                depth = 1;
            }
            if (w30 & 0x800u) {
                int lw1 = (int)(Log2Ceil(w0 - border2) + border);
                int lh1 = (int)(Log2Ceil(h0 - border2) + border);
                int m1 = (lw1 < lh1 ? lw1 : lh1) - 4;
                unsigned int p1 = m1 > 0 ? (unsigned int)m1 : 0u;
                if (level >= p1) {
                    int lw2 = (int)(border + 32 - _CountLeadingZeros((long)(w0 - border * 2 - 1)));
                    int lh2 = (int)(border + 32 - _CountLeadingZeros((long)(h0 - border * 2 - 1)));
                    int m2 = (lw2 < lh2 ? lw2 : lh2) - 4;
                    level = m2 > 0 ? (unsigned int)m2 : 0u;
                }
            }
            alignedWidth = (alignedWidth >> level) > 1 ? (alignedWidth >> level) : 1;
            alignedHeight = (alignedHeight >> level) > 1 ? (alignedHeight >> level) : 1;
            alignedDepth = (alignedDepth >> level) > 1 ? (alignedDepth >> level) : 1;
            fn_8263AC58(&alignedWidth, &alignedHeight, &alignedDepth, bpp, fmt, dimension,
                        (int)(texture->word1c >> 31));
            rowPitch = (alignedWidth * bpp) >> 3;
        }
    }
    {
        unsigned int isTiled = texture->word1c & 0x80000000u;
        unsigned int slicePitch = rowPitch * alignedHeight;

        *outHeight = height;
        *outWidth = width;
        *outDepth = depth;
        *outRowPitch = rowPitch;
        *outSlicePitch = slicePitch;
        if ((isTiled || level > 1 || (resType != 3 && resType != 20)) && dimension != 2) {
            *outSlicePitch = (slicePitch + 0xfff) & ~0xfff;
        }
    }
}
