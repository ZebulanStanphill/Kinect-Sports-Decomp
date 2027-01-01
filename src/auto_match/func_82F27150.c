extern short lbl_831B99D8[][2];

/* Bilinear prediction for an 8x8 block. Keep the horizontal sums at full
   precision until the vertical pass has combined each pair of rows. */
void fn_82F27150(const unsigned char *src, int srcStride, unsigned char *dst, int dstStride, int x, int y,
                 int rounding)
{
    int i, j, t[9];
    const short *h = lbl_831B99D8[x], *v = lbl_831B99D8[y];
    for (i = 0; i < 8; i++) {
        t[0] = h[0] * src[i] + h[1] * src[i + 1];
        t[1] = h[0] * src[i + srcStride] + h[1] * src[i + 1 + srcStride];
        t[2] = h[0] * src[i + 2 * srcStride] + h[1] * src[i + 1 + 2 * srcStride];
        t[3] = h[0] * src[i + 3 * srcStride] + h[1] * src[i + 1 + 3 * srcStride];
        t[4] = h[0] * src[i + 4 * srcStride] + h[1] * src[i + 1 + 4 * srcStride];
        t[5] = h[0] * src[i + 5 * srcStride] + h[1] * src[i + 1 + 5 * srcStride];
        t[6] = h[0] * src[i + 6 * srcStride] + h[1] * src[i + 1 + 6 * srcStride];
        t[7] = h[0] * src[i + 7 * srcStride] + h[1] * src[i + 1 + 7 * srcStride];
        t[8] = h[0] * src[i + 8 * srcStride] + h[1] * src[i + 1 + 8 * srcStride];
        for (j = 0; j < 8; j++) {
            int value = (v[0] * t[j] + v[1] * t[j + 1] + 8 - rounding) >> 4;
            if (value < 0)
                value = 0;
            else if (value > 255)
                value = 255;
            dst[j * dstStride + i] = (unsigned char)value;
        }
    }
}
