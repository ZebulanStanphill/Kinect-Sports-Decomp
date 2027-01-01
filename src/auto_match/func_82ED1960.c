void fn_82ED1960(void *self, unsigned *out, const unsigned *src, int offset, int stride)
{
    int i, row;
    unsigned sum;
    for (i = 0; i < 4; ++i) {
        row = offset + i * 4;
        sum = src[row] + src[row + 1] + src[row + 2] + src[row + 3];
        row += stride;
        sum += src[row] + src[row + 1] + src[row + 2] + src[row + 3];
        row += stride;
        sum += src[row] + src[row + 1] + src[row + 2] + src[row + 3];
        row += stride;
        sum += src[row] + src[row + 1] + src[row + 2] + src[row + 3];
        out[i] = sum >> 4;
    }
}
