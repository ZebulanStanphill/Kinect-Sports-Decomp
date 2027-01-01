extern const short lbl_821090E8[][4];

void fn_82CC4918(const unsigned char *src, int pitch, unsigned char *dst, int stride, int x, int y, int flags,
                 int size, int half)
{
    int width = 1 << (size + 3);
    int height = 1 << ((size & !half) + 3);
    int rounding = flags & 255;
    short tmp[36];
    int i, j, count, shiftY, shiftX, biasY, biasX;
    const short *cx, *cy;
    int invalid = size != 0 && size != 1 && size != 2;
    if (invalid)
        return;
    cx = lbl_821090E8[x];
    cy = lbl_821090E8[y];
    if (!x) {
        shiftY = y == 2 ? 4 : 6;
        shiftX = 0;
        biasX = 0;
        count = width + 1;
        tmp[width + 1] = tmp[width + 2] = 0;
        biasY = (1 << (shiftY - 1)) + rounding - 1;
    } else if (!y) {
        shiftY = 0;
        shiftX = x == 2 ? 4 : 6;
        biasX = (1 << (shiftX - 1)) - rounding;
        biasY = 0;
        count = width + 3;
    } else {
        shiftY = (x == 2 ? 4 : 6) + (y == 2 ? 4 : 6) - 7;
        shiftX = 7;
        biasX = 64 - rounding;
        count = width + 3;
        biasY = (1 << (shiftY - 1)) + rounding - 1;
    }
    for (j = 0; j < height; ++j) {
        for (i = 0; i < count; ++i) {
            const unsigned char *p = src + i - pitch - 1;
            tmp[i] =
                (p[0] * cy[0] + p[pitch] * cy[1] + p[2 * pitch] * cy[2] + p[3 * pitch] * cy[3] + biasY) >>
                shiftY;
        }
        for (i = 0; i < width; ++i) {
            const short *window = tmp + i + 1;
            int v =
                (window[-1] * cx[0] + window[0] * cx[1] + window[1] * cx[2] + window[2] * cx[3] + biasX) >>
                shiftX;
            dst[i] = v < 0 ? 0 : v > 255 ? 255 : v;
        }
        src += pitch;
        dst += stride;
    }
}
