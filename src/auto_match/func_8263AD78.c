/* Compute the base allocation and mip chain sizes for a texture, including stacked slices. */

typedef unsigned int UInt;
extern UInt _CountLeadingZeros(UInt);
extern void fn_8263AB38(UInt, UInt *, UInt *);
extern UInt fn_8263AC58(UInt *, UInt *, UInt *, UInt, UInt, UInt, int);
extern const unsigned char lbl_821CBFB0[][2];
#define MAX_OF(a, b) ((a) > (b) ? (a) : (b))
#define ALIGN_UP(n, a) (((n) + (a) - 1) & ~((a) - 1))

UInt fn_8263AD78(UInt width, UInt height, UInt depth, UInt levels, UInt format, UInt dimension, int tiled,
                 int packedMips, UInt border, UInt expAdjust, UInt pitch, UInt *outPitch, UInt *outBaseSize,
                 UInt *outMipSize)
{
    int stacked = dimension == 1 && depth > 1;
    int array = stacked || dimension == 3;
    UInt slices = array ? 1 : depth;
    UInt w = width - 2 * border, h = height - 2 * border, d;
    UInt bits = lbl_821CBFB0[format][1];
    UInt logW = 32 - _CountLeadingZeros(w - 1) + border;
    UInt logH = 32 - _CountLeadingZeros(h - 1) + border;
    UInt logD;
    UInt basePitch, baseSize, mipSize = 0;
    if (dimension == 2) {
        d = slices - 2 * border;
        logD = 32 - _CountLeadingZeros(d - 1) + border;
    } else {
        d = 1;
        logD = 0;
        if (!dimension)
            pitch = 0;
    }
    {
        UInt baseW, baseH, baseD;
        baseD = 1u << logD;
        baseW = 1u << logW;
        baseH = 1u << logH;
        if ((baseW > 16 && baseH > 16) || !packedMips) {
            baseW = !pitch ? width : pitch * 8 / bits;
            baseH = height;
            baseD = slices;
        }
        fn_8263AC58(&baseW, &baseH, &baseD, bits, format, dimension, tiled);
        basePitch = baseW;
        if (!pitch)
            pitch = basePitch * bits >> 3;
        if (!tiled && !array && dimension != 2) {
            if (dimension == 1 && levels == 1 && !packedMips && !border) {
                UInt blockWidth, blockHeight;
                fn_8263AB38(format, &blockWidth, &blockHeight);
                baseSize = ALIGN_UP(height, blockHeight) * pitch;
            } else
                baseSize = pitch * baseD * baseH;
        } else {
            if (dimension != 2)
                baseSize = ALIGN_UP(pitch * baseH, 4096) * baseD;
            else
                baseSize = ALIGN_UP(pitch * baseD * baseH, 4096);
            if (array)
                baseSize *= depth;
        }
    }
    /* A level count of zero requests the full chain. */
    if (levels > 1 || !levels) {
        UInt largest = MAX_OF(w, MAX_OF(h, d));
        UInt threshold, remaining;
        if (!levels)
            levels = 32 - _CountLeadingZeros(largest);
        threshold = 32 - _CountLeadingZeros(15);
        for (remaining = levels - 1; remaining; remaining--) {
            UInt mipW, mipH, mipD;
            if (packedMips && (logW <= threshold || logH <= threshold))
                break;
            if (logW)
                logW--;
            if (logH)
                logH--;
            if (slices > 1)
                slices >>= 1;
            mipW = 1u << logW;
            mipH = 1u << logH;
            mipD = slices;
            mipSize += fn_8263AC58(&mipW, &mipH, &mipD, bits, format, dimension, tiled);
        }
        if (array) {
            UInt alignment = stacked ? 4 : 1;
            mipSize *= ALIGN_UP(depth, alignment);
        }
    }
    *outPitch = basePitch;
    *outBaseSize = baseSize;
    *outMipSize = mipSize;
    return levels;
}
