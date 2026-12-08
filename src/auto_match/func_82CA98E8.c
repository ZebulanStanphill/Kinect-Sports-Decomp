void fn_82CA98E8(unsigned char *y, unsigned char *u, unsigned char *v, int step, int width, int height,
                 int widthUV, int heightUV, int stride, int strideUV, int *tmp)
{
    int row;
    int x;
    unsigned char *p = y;

    for (row = 0; row < height; row += step) {
        for (x = 0; x < width; x += 2) {
            tmp[x] = p[x];
        }
        for (x = 1; x < width - 1; x += 2) {
            tmp[x] = (tmp[x - 1] + tmp[x + 1]) >> 1;
        }
        tmp[width - 1] = tmp[width - 2];
        for (x = 0; x < width; x++) {
            p[x] = (unsigned char)tmp[x];
        }
        p += step * stride;
    }
    for (row = 0; row < heightUV; row += step) {
        for (x = 0; x < widthUV; x += 2) {
            tmp[x] = u[x];
        }
        for (x = 1; x < widthUV - 1; x += 2) {
            tmp[x] = (tmp[x - 1] + tmp[x + 1]) >> 1;
        }
        tmp[widthUV - 1] = tmp[widthUV - 2];
        for (x = 0; x < widthUV; x++) {
            u[x] = (unsigned char)tmp[x];
        }
        u += step * strideUV;
    }
    for (row = 0; row < heightUV; row += step) {
        for (x = 0; x < widthUV; x += 2) {
            tmp[x] = v[x];
        }
        for (x = 1; x < widthUV - 1; x += 2) {
            tmp[x] = (tmp[x + 1] + tmp[x - 1]) >> 1;
        }
        tmp[widthUV - 1] = tmp[widthUV - 2];
        for (x = 0; x < widthUV; x++) {
            v[x] = (unsigned char)tmp[x];
        }
        v += step * strideUV;
    }
}
