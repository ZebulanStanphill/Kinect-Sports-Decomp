static __forceinline void ExpandPlane(unsigned char *column, int columns, int height, int stride,
                                      int *scratch)
{
    int x;
    int y;

    for (x = 0; x < columns; x++, column++) {
        for (y = 0; y < height; y += 2) {
            scratch[y] = column[y * stride];
        }
        for (y = 1; y < height - 1; y += 2) {
            scratch[y] = (scratch[y + 1] + scratch[y - 1]) >> 1;
        }
        scratch[height - 1] = scratch[height - 2];
        if (height > 0) {
            int *input = scratch;
            unsigned char *output = column;
            int count = height;
            do {
                *output = (unsigned char)*input++;
                output += stride;
            } while (--count);
        }
    }
}

void fn_82CA9D58(unsigned char *y, unsigned char *u, unsigned char *v, int yColumns, int yHeight,
                 int uvColumns, int uvHeight, int yStride, int uvStride, int *scratch)
{
    ExpandPlane(y, yColumns, yHeight, yStride, scratch);
    ExpandPlane(u, uvColumns, uvHeight, uvStride, scratch);
    ExpandPlane(v, uvColumns, uvHeight, uvStride, scratch);
}
