extern void fn_82A1DDC0(unsigned char *dst, unsigned char *src, int n);

void fn_82CD79E0(unsigned char *dstY, unsigned char *srcY, unsigned char *srcU, unsigned char *srcV,
                 int width, int height, int srcPitchY, int srcPitchUV, int unused9, int unused10,
                 int dstPitch, int unused12, int unused13, unsigned char *dstU, unsigned char *dstV)
{
    int i;
    int halfPitch = dstPitch >> 1;
    int halfWidth = width >> 1;
    int halfHeight = height >> 1;
    unsigned char *d, *s;
    d = dstU;
    for (i = 0; i < halfHeight; i++) {
        fn_82A1DDC0(d, srcU, halfWidth);
        d += halfPitch;
        srcU += srcPitchUV;
    }
    s = srcV;
    for (i = 0; i < halfHeight; i++) {
        fn_82A1DDC0(dstV, s, halfWidth);
        dstV += halfPitch;
        s += srcPitchUV;
    }
    s = srcY;
    d = dstY;
    for (; height > 0; height--) {
        fn_82A1DDC0(d, s, width);
        d += dstPitch;
        s += srcPitchY;
    }
}
