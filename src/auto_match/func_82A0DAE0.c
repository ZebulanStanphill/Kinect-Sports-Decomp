
typedef struct Lock_82A0DAE0 {
    int pitch;
    const unsigned short *pixels;
} Lock_82A0DAE0;

extern const unsigned char lbl_8207F5E8[];
extern void fn_8263C7D8(void *, int, Lock_82A0DAE0 *, void *, int);
extern void fn_8263C620(void *, int);
extern unsigned int _CountLeadingZeros(unsigned int);

static __forceinline unsigned int tiledIndex(unsigned int x, unsigned int y)
{
    unsigned int shift = 31 - _CountLeadingZeros(2);
    unsigned int macro = ((x >> 5) + (y >> 5) * 10) << (shift + 7);
    unsigned int micro = ((x & 7) + ((y & 6) << 2)) << shift;
    unsigned int offset =
        macro + ((micro & ~15u) << 1) + (micro & 15) + ((y & 8) << (shift + 3)) + ((y & 1) << 4);
    return (((offset & ~511u) << 3) + ((offset & 448) << 2) + ((y & 16) << 7) +
            (((((x >> 3) << 3) + ((y & ~4u) << 1)) & 24) << 3) + (offset & 63)) >>
           shift;
}

unsigned char fn_82A0DAE0(void *surface, unsigned int player, int x0, int y0, int x1, int y1, int center,
                          int top, unsigned char *map)
{
    unsigned int left = x0 < x1 ? x0 : x1;
    unsigned int right = x0 > x1 ? x0 : x1;
    unsigned int bottom = y0 > y1 ? y0 : y1;
    int leftWidth = center - x0, rightWidth = x1 - center, height = bottom - top + 1;
    unsigned int leftStep, rightStep, yStep, x, y, u, v, total, hits;
    Lock_82A0DAE0 lock;
    if (leftWidth <= 0 || rightWidth <= 0 || height <= 0)
        return 0;
    fn_8263C7D8(surface, 0, &lock, 0, 16);
    leftStep = 0x6000000u / leftWidth;
    rightStep = 0x6000000u / rightWidth;
    yStep = 0xa000000u / height;
    total = 0;
    hits = 0;
    v = 0;
    for (y = top; y <= bottom; y++) {
        unsigned int row = (v >> 24) * 13;
        v += yStep;

        u = 0x800000;
        for (x = left; x <= center; x++) {
            unsigned char old = map[y * 320 + x];
            unsigned int index = row + (u >> 24);
            unsigned int weight = lbl_8207F5E8[136 + index];
            unsigned int expected = lbl_8207F5E8[index] * player;
            unsigned int id = lock.pixels[tiledIndex(x, y)] & 3;
            unsigned int actual = id == player ? player : 0;
            unsigned int hit = (actual - expected == 0) ? weight : 0;
            u += leftStep;
            total += weight;
            hits += hit;
            map[y * 320 + x] = old | (hit ? 1 : 2);
        }
        u = 0x6800000;
        for (x = center; x <= right; x++) {
            unsigned char old = map[y * 320 + x];
            unsigned int index = row + (u >> 24);
            unsigned int weight = lbl_8207F5E8[136 + index];
            unsigned int expected = lbl_8207F5E8[index] * player;
            unsigned int id = lock.pixels[tiledIndex(x, y)] & 3;
            unsigned int actual = id == player ? player : 0;
            unsigned int hit = (actual - expected == 0) ? weight : 0;
            u += rightStep;
            total += weight;
            hits += hit;
            map[y * 320 + x] = old | (hit ? 1 : 2);
        }
    }
    fn_8263C620(surface, 0);
    if (total < 1)
        total = 1;
    return map[0x12c02 + player] = (unsigned char)(hits * 255 / total);
}
