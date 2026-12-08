/* Scales an 8-bit image with 16.16 fixed-point steps while turning it by a quarter turn the other way: each output
   word packs the bytes of four source rows, and the output is written in bands of 16 columns. */
void fn_82CD5F00(unsigned char *dst, const unsigned char *src, int srcPitch, int dstPitch, int unused,
                 int height, int width, int bandAdjust, int xStep, int yStep, int shift)
{
    int yEnd = (height << 16) + yStep / 16 - 0x8000;
    int xStart = 0x8000;
    int column;

    for (column = 0; column < width; column += 16) {
        int end = column + 16;
        int y;

        if (end > width) {
            end = width;
        }
        for (y = 0x8000; y < yEnd; y += yStep) {
            const unsigned char *row0 = src + (y >> shift) * srcPitch;
            const unsigned char *row1;
            const unsigned char *row2;
            const unsigned char *row3;
            int x;
            int i;

            y += yStep;
            row1 = src + (y >> shift) * srcPitch;
            y += yStep;
            row2 = src + (y >> shift) * srcPitch;
            y += yStep;
            row3 = src + (y >> shift) * srcPitch;
            x = xStart;
            for (i = column; i < end; i++) {
                int index = x >> shift;

                x += xStep;
                *(unsigned int *)dst =
                    ((((row0[index] << 8) | row1[index]) << 8 | row2[index]) << 8) | row3[index];
                dst += dstPitch;
            }
            dst = dst - (end - column) * dstPitch - 4;
        }
        dst += dstPitch * 16 + bandAdjust;
        xStart += xStep * 16;
    }
}
