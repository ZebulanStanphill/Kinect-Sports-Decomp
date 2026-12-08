typedef struct Sampling_830C6540 {
    char pad00[0x3e];
    unsigned short width;  /* 0x03e */
    unsigned short height; /* 0x040 */
    char pad42[0x516];
    int phase; /* 0x558 */
    char pad55c[0x64];
    const short *firstTables[2];  /* 0x5c0 */
    const short *secondTables[2]; /* 0x5c8 */
} Sampling_830C6540;

static __forceinline int Clamp(int sample, int lo, int hi)
{
    int below = sample - lo;
    int outside = (sample - hi) ^ below;
    int insideMask = outside >> 31;
    int belowMask = below >> 31;
    return (hi & ~(insideMask | belowMask)) | (lo & belowMask) | (sample & insideMask);
}

static __forceinline unsigned int Pack(int x, int y)
{
    return ((unsigned int)y << 16) | ((unsigned short)x);
}

unsigned int fn_830C6540(const Sampling_830C6540 *self, int packed)
{
    int x = (short)packed;
    unsigned int col = x + 256;
    int adjustment = 1 - 2 * self->phase;
    int row = packed >> 17;
    unsigned int rowIndex = row + 64;
    int y;

    if (((col >> 2) | rowIndex) >= 128) {
        if (col >= 512) {
            int width = self->width;
            x = Clamp(x, -width, width - 1);
        } else {
            x = self->firstTables[1][col];
        }
        if (rowIndex >= 128) {
            y = Clamp(2 * row + adjustment, 1 - self->height, self->height - 1);
        } else {
            y = self->firstTables[0][rowIndex];
        }
        return Pack(x, y);
    }
    return Pack(self->firstTables[1][col], self->firstTables[0][rowIndex]);
}
