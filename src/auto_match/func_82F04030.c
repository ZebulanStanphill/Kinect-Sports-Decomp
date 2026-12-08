extern void *memcpy(void *dst, const void *src, unsigned int size);

void fn_82F04030(unsigned char *dstY, unsigned char *dstU, unsigned char *dstV,
                 unsigned char *srcY, unsigned char *srcU, unsigned char *srcV,
                 int width, int height)
{
    unsigned char *srcVCopy = srcV;
    int pitch = width * 2;
    int halfWidth;
    int halfHeight;
    int y;

    dstY -= pitch * 4;
    dstU -= pitch;
    dstV -= (width * 2);
    srcY -= pitch * 4;
    srcU -= pitch;
    srcVCopy -= pitch;
    for (y = 0; y < height; y += 2) {
        memcpy(dstY, srcY, width);
        srcY += pitch;
        dstY += pitch;
    }
    halfHeight = height >> 1;
    halfWidth = width >> 1;
    width = pitch >> 1;
    for (y = 0; y < halfHeight; y += 2) {
        memcpy(dstU, srcU, halfWidth);
        dstU += width;
        srcU += width;
    }
    for (y = 0; y < halfHeight; y += 2) {
        memcpy(dstV, srcVCopy, halfWidth);
        dstV += width;
        srcVCopy += width;
    }
}
