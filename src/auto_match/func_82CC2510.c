typedef unsigned char Pixel_82CC2510;
extern void *memcpy(void *, const void *, unsigned);
extern double fn_82F65D50(double);
extern void fn_82CC1AA8(Pixel_82CC2510 *, const Pixel_82CC2510 *, const Pixel_82CC2510 *,
                        const Pixel_82CC2510 *, const Pixel_82CC2510 *, int, double, int, int, int, int, int);

static __forceinline int Min(int x, int y)
{
    return x < y ? x : y;
}

static __forceinline int Max(int x, int y)
{
    return x > y ? x : y;
}

static __forceinline void Diagonal(Pixel_82CC2510 *out, const Pixel_82CC2510 *a, const Pixel_82CC2510 *b,
                                   int w, int h, int x, int start, int end, double dist)
{
    fn_82CC1AA8(out + x, a + x + start * (1 - w), a + x + end * (1 - w), a + x, b + x, w + 1, dist, start,
                w - start - x, end, w - end - x, Min(w - x, h));
}

void fn_82CC2510(int w, int h, const Pixel_82CC2510 *y1, const Pixel_82CC2510 *u1, const Pixel_82CC2510 *v1,
                 const Pixel_82CC2510 *y2, const Pixel_82CC2510 *u2, const Pixel_82CC2510 *v2,
                 Pixel_82CC2510 *outY, Pixel_82CC2510 *outU, Pixel_82CC2510 *outV, int radius, int offset)
{
    int halfW = w >> 1, halfH = h >> 1;
    double shift = offset * 0.707106782373095;
    double center = (w - 1) - shift;
    double span = radius * 1.41421356;
    int left = (int)(center - shift - span);
    int right = (int)(center - shift + span);
    int x, y;
    if (left < 0)
        --left;
    if (right < 0)
        --right;
    for (y = 0; y < h; ++y) {
        int n = Min(left + y + 1, w);
        if (n > 0)
            memcpy(outY + y * w, y1 + y * w, n);
        n = Min(w - right - y, w);
        if (n > 0) {
            int index = y * w + Max(y + right, 0);
            memcpy(outY + index, y2 + index, n);
        }
    }
    for (y = 0; y < h; y += 2) {
        int n = Min(((left + y) >> 1) + 1, halfW);
        if (n > 0) {
            int index = (y >> 1) * halfW;
            memcpy(outU + index, u1 + index, n);
            memcpy(outV + index, v1 + index, n);
        }
        n = Min(halfW - ((right + y) >> 1), halfW);
        if (n > 0) {
            int index = (y >> 1) * halfW + Max((y + right) >> 1, 0);
            memcpy(outU + index, u2 + index, n);
            memcpy(outV + index, v2 + index, n);
        }
    }
    for (x = Max(left + 1, 0); x < Min(right, w); ++x) {
        double distance = (x - center + shift) * 0.707106782373095;
        double angle = fn_82F65D50(distance / radius);
        int start = (int)((angle * radius - distance) * 0.707106782373095 + 0.5);
        int end = (int)(((3.14159265 - angle) * radius - distance) * 0.707106782373095 + 0.5);
        Diagonal(outY, y1, y2, w, h, x, start, end, distance);
        if (!(x & 1)) {
            Diagonal(outU, u1, u2, halfW, halfH, x >> 1, start >> 1, end >> 1, distance);
            Diagonal(outV, v1, v2, halfW, halfH, x >> 1, start >> 1, end >> 1, distance);
        }
    }
    for (y = Max(1 - right, 1); y < Min(-left, h); ++y) {
        double distance = (shift - (y + center)) * 0.707106782373095;
        double angle = fn_82F65D50(distance / radius);
        int start = (int)((angle * radius - distance) * 0.707106782373095 + 0.5);
        int end = (int)(((3.14159265 - angle) * radius - distance) * 0.707106782373095 + 0.5);
        fn_82CC1AA8(outY + y * w, y1 + (y - start) * w + start, y1 + (y - end) * w + end, y1 + y * w,
                    y2 + y * w, w + 1, distance, start - y, w - start, end - y, w - end, Min(w, h - y));
        if (!(y & 1)) {
            int index = (y >> 1) * halfW;
            int first = index + (start >> 1) * (1 - halfW);
            int last = index + (end >> 1) * (1 - halfW);
            for (x = 0; x < w && y + x < h; x += 2) {
                if (end + x < w && y - end + x >= 0) {
                    outU[index] = u1[last];
                    outV[index] = v1[last];
                } else if (start + x < w && y - start + x >= 0) {
                    if (distance >= 0.0) {
                        outU[index] = u1[first];
                        outV[index] = v1[first];
                    } else {
                        outU[index] = u1[index];
                        outV[index] = v1[index];
                    }
                } else {
                    outU[index] = u2[index];
                    outV[index] = v2[index];
                }
                index += halfW + 1;
                first += halfW + 1;
                last += halfW + 1;
            }
        }
    }
}
