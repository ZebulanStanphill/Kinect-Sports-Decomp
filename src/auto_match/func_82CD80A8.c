extern int abs(int value);

extern void fn_82CD74F8(int arg1, int arg2, int arg3, int pitch, int width, int height);

void fn_82CD80A8(int arg1, int arg2, unsigned char *srcU, unsigned char *srcV, int width, int height,
                 int arg7, int srcPitch, int arg9, int arg10, int arg11, int pitch, int arg13,
                 unsigned char *dst)
{
    int step;
    int halfWidth;
    int halfHeight;
    int x;
    int y;
    int dstOffset;
    int dstStep;
    unsigned char u;
    unsigned char v;

    if (abs(pitch) == 1) {
        step = pitch;
    } else {
        step = pitch >> 1;
    }
    dstStep = step * 2;
    halfWidth = width >> 1;
    halfHeight = height >> 1;
    for (y = 0; y < halfHeight; y++, dst += 2) {
        dstOffset = 0;
        for (x = 0; x < halfWidth; x++) {
            u = srcU[y * srcPitch + x];
            v = srcV[y * srcPitch + x];
            dst[dstOffset + 1] = v;
            dst[dstOffset] = u;
            dstOffset += dstStep;
        }
    }
    fn_82CD74F8(arg1, arg2, arg7, pitch, width, height);
}
