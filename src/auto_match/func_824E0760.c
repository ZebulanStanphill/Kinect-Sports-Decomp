typedef struct Point_824E0760 {
    int x; /* 0x0 */
    int y; /* 0x4 */
} Point_824E0760;

static __forceinline int IsNear(unsigned short pixel, unsigned int player, float depth)
{
    float pixelDepth;

    if ((pixel & 7) != player) {
        return 0;
    }
    pixelDepth = (float)(pixel >> 3) * 0.001f;
    if (pixelDepth < depth - 0.13f || pixelDepth > depth + 0.13f) {
        return 0;
    }
    return 1;
}

int fn_824E0760(int player, Point_824E0760 *start, Point_824E0760 *end, unsigned short *depthMap, int stride)
{
    unsigned short *row;
    unsigned int id;
    float depth;
    int x;
    int y;
    int i;
    int next;
    int endY;
    unsigned int prev;

    if (start->y < 0 || end->y >= 240) {
        return 0;
    }
    endY = end->y;
    x = start->x;
    row = depthMap + start->y * stride;
    id = player + 1;
    if ((row[x] & 7) == id) {
        depth = (float)(row[x] >> 3) * 0.001f;
    } else {
        depth = 0.0f;
    }
    for (y = start->y; y < endY; y++) {
        if (!IsNear(row[x], id, depth)) {
            prev = x;
            i = 0;
            for (;;) {
                next = prev - i;
                if (next > 0 && IsNear(row[next], id, depth)) {
                    x = next;
                    break;
                }
                next = prev + i;
                if (next < 320 && IsNear(row[next], id, depth)) {
                    x = next;
                    break;
                }
                i++;
                if (i >= 5) {
                    return 0;
                }
            }
            if (next == prev) {
                return 0;
            }
        }
        row += stride;
    }
    return 1;
}
