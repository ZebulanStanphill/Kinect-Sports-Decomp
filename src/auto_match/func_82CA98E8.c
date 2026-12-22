static __forceinline void FilterPlane_82CA98E8(unsigned char *plane, int step, int width, int height,
                                               int stride, int *tmp)
{
    int row;
    int x;

    for (row = 0; row < height; row += step) {
        for (x = 0; x < width; x += 2) {
            tmp[x] = plane[x];
        }
        for (x = 1; x < width - 1; x += 2) {
            tmp[x] = (tmp[x - 1] + tmp[x + 1]) >> 1;
        }
        tmp[width - 1] = tmp[width - 2];
        for (x = 0; x < width; x++) {
            plane[x] = (unsigned char)tmp[x];
        }
        plane += step * stride;
    }
}

void fn_82CA98E8(unsigned char *y, unsigned char *u, unsigned char *v, int step, int width, int height,
                 int widthUV, int heightUV, int stride, int strideUV, int *tmp)
{
    FilterPlane_82CA98E8(y, step, width, height, stride, tmp);
    FilterPlane_82CA98E8(u, step, widthUV, heightUV, strideUV, tmp);
    FilterPlane_82CA98E8(v, step, widthUV, heightUV, strideUV, tmp);
}
