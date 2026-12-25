typedef struct Sampling_830C6658 {
    char pad00[0x3e];
    unsigned short width;  /* 0x03e */
    unsigned short height; /* 0x040 */
    char pad42[0x516];
    int phase; /* 0x558 */
    char pad55c[0x60];
    const short *rowTableA; /* 0x5bc */
    const short *pad5c0;    /* 0x5c0 */
    const short *colTableA; /* 0x5c4 */
    const short *rowTableB; /* 0x5c8 */
    const short *colTableB; /* 0x5cc */
} Sampling_830C6658;

static __forceinline int Clamp(int sample, int lo, int hi)
{
    int belowMask = sample - lo;
    int insideMask = (sample - hi) ^ belowMask;
    insideMask >>= 31;
    belowMask >>= 31;
    return (hi & ~(insideMask | belowMask)) | (lo & belowMask) | (sample & insideMask);
}

static __forceinline unsigned int Pack(int x, int y)
{
    return ((unsigned int)y << 16) | ((unsigned short)x);
}

unsigned int fn_830C6658(const Sampling_830C6658 *self, int packed)
{
    int x = (short)packed;
    unsigned int col = x + 256;

    int row = (2 * self->phase + (packed >> 16) - 1) >> 1;
    unsigned int rowIndex = row + 64;
    int y;

    if (((col >> 2) | rowIndex) >= 128) {
        if (col >= 512) {
            int width = self->width;
            x = Clamp(x, -width, width - 1);
        } else {
            x = self->colTableB[col];
        }
        if (rowIndex >= 128) {
            y = 2 * row;
            y = Clamp(y, -self->height, self->height - 2);
        } else {
            y = self->rowTableB[rowIndex];
        }
    } else {
        x = self->colTableB[col];
        y = self->rowTableB[rowIndex];
    }
    return Pack(x, y);
}
