typedef struct Range_8226C378 {
    int x0;
    int x1;
    int y0;
    int y1;
    int pad10;
} Range_8226C378;

typedef struct Flags_8226C378 {
    unsigned int bits;
} Flags_8226C378;

typedef struct Cell_8226C378 {
    char pad0[0xe4];
    Flags_8226C378 flags; /* 0xe4 */
    char padE8[0x8];
} Cell_8226C378;

typedef struct Grid_8226C378 {
    char pad0[0x40];
    Cell_8226C378 *cells; /* 0x40 */
    int pad44;
    int width; /* 0x48 */
    char pad4C[0x8];
    Range_8226C378 *ranges; /* 0x54 */
} Grid_8226C378;

static void SetBits(Flags_8226C378 *flags, unsigned int mask)
{
    flags->bits |= mask;
}

static void ClearTopBit(Flags_8226C378 *flags)
{
    flags->bits &= 0x7fffffff;
}

void fn_8226C378(Grid_8226C378 *grid, int level)
{
    Range_8226C378 *range = &grid->ranges[level];
    int x = range->x0;
    if (x > range->x1)
        return;
    do {
        int y = range->y0;
        for (; y <= range->y1; y++) {
            unsigned int bit = 1 << level;
            int index = grid->width * y + x;
            Cell_8226C378 *cell = grid->cells + index;
            SetBits(&cell->flags, bit);
            cell = grid->cells + index;
            ClearTopBit(&cell->flags);
        }
        x++;
    } while (x <= range->x1);
}
