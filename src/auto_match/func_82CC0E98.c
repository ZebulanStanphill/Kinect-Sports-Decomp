extern void *memcpy(void *, const void *, unsigned int);
extern double fn_82F65D50(double value);
extern int fn_82CC1A78(unsigned char *dst, const unsigned char *src, int stride, int count);

void fn_82CC0E98(int width, int height, const unsigned char *aY, const unsigned char *aU,
                 const unsigned char *aV, const unsigned char *bY, const unsigned char *bU,
                 const unsigned char *bV, unsigned char *outY, unsigned char *outU, unsigned char *outV,
                 int radius, int position)
{
    int cw = width >> 1, ch = height >> 1;
    double scale = radius;
    double start = ((double)(width - 1) - position) - scale;
    int left = (int)start;
    int right = (int)(((double)(width - 1) - position) + scale);
    int x, y;
    if (start - left == 0.0)
        --left;
    for (y = 0; y < height; y++) {
        int n = left + 1 < width ? left + 1 : width;
        if (n > 0)
            memcpy(outY + y * width, aY + y * width, n);
        n = width - right - 1 < width ? width - right - 1 : width;
        if (n > 0) {
            int off = (y + 1) * width - n;
            memcpy(outY + off, bY + off, n);
        }
    }
    for (y = 0; y < height; y += 2) {
        int n = (left >> 1) + 1 < cw ? (left >> 1) + 1 : cw;
        if (n > 0) {
            int off = (y >> 1) * cw;
            memcpy(outU + off, aU + off, n);
            memcpy(outV + off, aV + off, n);
        }
        n = cw - (right >> 1) - 1 < cw ? cw - (right >> 1) - 1 : cw;
        if (n > 0) {
            int off = ((y >> 1) + 1) * cw - n;
            memcpy(outU + off, bU + off, n);
            memcpy(outV + off, bV + off, n);
        }
    }
    for (x = 0 > left + 1 ? 0 : left + 1; x < (right + 1 < width ? right + 1 : width); x++) {
        double delta = x - ((double)(width - 1) - position);
        double angle = fn_82F65D50(delta / scale);
        int nearShift = (int)((angle * scale - delta) + 0.5);
        int farShift = (int)(((3.14159265 - angle) * scale - delta) + 0.5);
        int plane, uv;
        const unsigned char *column;
        if (x + farShift < width) {
            plane = 1;
            uv = (x >> 1) + (farShift >> 1);
            column = aY + (x + farShift);
        } else if (x + nearShift < width) {
            if (delta > 0.0) {
                column = aY + (x + nearShift);
                plane = 1;
                uv = (x >> 1) + (nearShift >> 1);
            } else {
                column = aY + x;
                plane = 0;
            }
        } else {
            column = bY + x;
            plane = 2;
        }
        fn_82CC1A78(outY + x, column, width, height);
        if ((x & 1) == 0) {
            int col = x >> 1;
            if (plane == 0) {
                fn_82CC1A78(outU + col, aU + col, cw, ch);
                fn_82CC1A78(outV + col, aV + col, cw, ch);
            } else if (plane == 1) {
                fn_82CC1A78(outU + col, aU + uv, cw, ch);
                fn_82CC1A78(outV + col, aV + uv, cw, ch);
            } else if (plane == 2) {
                fn_82CC1A78(outU + col, bU + col, cw, ch);
                fn_82CC1A78(outV + col, bV + col, cw, ch);
            }
        }
    }
}
