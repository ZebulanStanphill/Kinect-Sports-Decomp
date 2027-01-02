/* Scale the two chroma planes at half resolution, followed by the luma plane. */
extern int abs(int);
typedef unsigned char byte;
extern void fn_82CD5C30(byte *, const byte *, int, int, int, int, int, int, int);

static __forceinline int halfStride(int n)
{
    return abs(n) == 1 ? n : n >> 1;
}

void fn_82CD6030(byte *dst, const byte *src, const byte *u, const byte *v, int width, int height, int pitch,
                 int uvPitch, int outWidth, int outHeight, int dstPitch, int step, int format, byte *outU,
                 byte *outV)
{
    int uvRow = halfStride(dstPitch);
    int uvStep = halfStride(step);
    int dx = ((width << 16) - 65536) / (outWidth - 1);
    int dy = ((height << 16) - 65536) / (outHeight - 1);

    int y;
    if (!((int)outU & 3) && !((outWidth / 2) & 3)) {
        fn_82CD5C30(outU, u, uvPitch, uvRow, width, height, dx * 2, dy * 2, 17);
        fn_82CD5C30(outV, v, uvPitch, uvRow, width, height, dx * 2, dy * 2, 17);
    } else {
        int endX = (width << 16) + dx / 16 - 0x8000;
        int endY = (height << 16) + dy / 16 - 0x8000;
        int row = 0;
        for (y = 0x8000; y <= endY; y += 2 * dy, row += uvRow) {
            int base = (y >> 17) * uvPitch;
            int col = 0, x;
            for (x = 0x8000; x <= endX; x += 2 * dx, col += uvStep) {
                int offset = base + (x >> 17);
                byte a = u[offset], b = v[offset];
                outU[row + col] = a;
                outV[row + col] = b;
            }
        }
    }
    if (!((int)dst & 3) && !(outWidth & 3)) {
        fn_82CD5C30(dst, src, pitch, dstPitch, width, height, dx, dy, 16);
    } else {
        int endX = (width << 16) + dx / 16 - 0x8000;
        int endY = (height << 16) + dy / 16 - 0x8000;
        for (y = 0x8000; y <= endY; y += 2 * dy, dst += 2 * dstPitch) {
            const byte *a = src + (y >> 16) * pitch;
            const byte *b = src + ((y + dy) >> 16) * pitch;
            int col = 0, x;
            for (x = 0x8000; x <= endX; x += dx, col += step) {
                byte first = a[x >> 16], second = b[x >> 16];
                dst[col] = first;
                dst[col + dstPitch] = second;
            }
        }
    }
}
