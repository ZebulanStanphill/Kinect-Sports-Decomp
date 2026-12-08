#include <stdlib.h>

extern void fn_82CD5D00(unsigned char *dst, const unsigned char *src, int srcPitch, int dstPitch, int width,
                        int height, int xStep, int yStep, int shift);

/* Scales a planar YUV 4:2:0 image with 16.16 fixed-point steps: the two chroma planes are
 * interleaved into dstUV, the luma plane goes two rows at a time into dstY. */
void fn_82CD6D70(unsigned char *dstY, const unsigned char *srcY, const unsigned char *srcU,
                 const unsigned char *srcV, int width, int height, int srcPitch, int srcUVPitch, int dstWidth,
                 int dstHeight, int dstPitch, int dstStep, int unused, unsigned char *dstUV)
{
    int uvPitch;
    int uvStep;
    int xStep;
    int yStep;
    int yEnd;
    int x;
    int y;
    int i;

    uvPitch = dstPitch;
    if (abs(dstPitch) != 1) {
        uvPitch = dstPitch >> 1;
    }
    uvStep = dstStep;
    if (abs(dstStep) != 1) {
        uvStep = dstStep >> 1;
    }
    yStep = ((height << 16) - 0x10000) / (dstHeight - 1);
    xStep = ((width << 16) - 0x10000) / (dstWidth - 1);
    yEnd = (height << 16) + yStep / 16 - 0x8000;
    for (y = 0x8000; y <= yEnd; y += yStep * 2) {
        int row = (y >> 17) * srcUVPitch;
        i = 0;
        for (x = 0x8000; x <= (width << 16) + xStep / 16 - 0x8000; x += xStep * 2) {
            unsigned char v = srcV[row + (x >> 17)];
            unsigned char u = srcU[row + (x >> 17)];
            dstUV[i + 1] = v;
            dstUV[i] = u;
            i += uvStep * 2;
        }
        dstUV += uvPitch * 2;
    }
    if (((int)(dstY + 1) & 3) == 0 && (dstWidth & 3) == 0) {
        fn_82CD5D00(dstY - 3, srcY, srcPitch, dstPitch, width, height, xStep, yStep, 16);
        return;
    }
    for (y = 0x8000; y <= yEnd; y += yStep * 2) {
        int top = y >> 16;
        int bottom = (y + yStep) >> 16;
        i = 0;
        for (x = 0x8000; x <= (width << 16) + xStep / 16 - 0x8000; x += xStep) {
            unsigned char a = srcY[top * srcPitch + (x >> 16)];
            unsigned char b = srcY[bottom * srcPitch + (x >> 16)];
            dstY[i] = a;
            dstY[dstPitch + i] = b;
            i += dstStep;
        }
        dstY += dstPitch * 2;
    }
}
