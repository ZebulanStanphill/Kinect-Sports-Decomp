typedef struct Layout_829EA4C0 {
    char reserved[0x1c];
    int planeStride;
    int reserved20;
    int stride;
    unsigned int base;
} Layout_829EA4C0;

typedef struct Region_829EA4C0 {
    unsigned int words[6];
} Region_829EA4C0;

typedef struct Rows_829EA4C0 {
    void *owner;
    int *begin;
    int *end;
    int *capacity;
} Rows_829EA4C0;

typedef struct Cache_829EA4C0 {
    int reserved0;
    int rows;
    char reserved08[0x18];
    int columns;
    char reserved24[0x38];
    Region_829EA4C0 first;
    char reserved74[8];
    Region_829EA4C0 second;
    Region_829EA4C0 third;
    char reservedac[0x84];
    int firstComponent;
    int firstCount;
    int plane;
    int secondCount;
    int secondComponent;
    int thirdComponent;
    int thirdCount;
    const Layout_829EA4C0 *layout;
    Rows_829EA4C0 cached;
    int reserved160;
    short *freeSlots;
    char reserved168[0xc];
    unsigned int *offsets;
} Cache_829EA4C0;

extern void fn_829E9FF8(Cache_829EA4C0 *self, unsigned int position, Region_829EA4C0 *region, int count,
                        int component, unsigned int dest);

static __forceinline unsigned int RowsCount(Rows_829EA4C0 *rows)
{
    return (unsigned int)(rows->end - rows->begin);
}

static __forceinline int NextRow(int row, int rows)
{
    int nextRow = row;
    ++nextRow;
    return nextRow < rows ? nextRow : 0;
}

void fn_829EA4C0(Cache_829EA4C0 *self, int start, int count, const Layout_829EA4C0 *source)
{
    unsigned int slot;
    short *freeSlot;
    int freeCount = 0;
    int i;
    int row;

    for (i = 0; i < count; ++i) {
        self->offsets[i] = 0;
    }
    {
        Rows_829EA4C0 *cached = &self->cached;
        unsigned int slots = RowsCount(cached);
        for (slot = 0; slot < slots; slots = RowsCount(cached), ++slot) {
            row = start;
            for (i = 0; i < count; ++i) {
                if (row == (&self->cached)->begin[slot]) {
                    int offset = row - start;
                    if (offset < 0) {
                        offset += self->rows;
                    }
                    self->offsets[offset] = self->layout->stride * slot + self->layout->base;
                    break;
                }
                row = NextRow(row, self->rows);
            }
            if (i == count) {
                self->freeSlots[freeCount++] = (short)slot;
            }
        }
    }
    freeCount = 0;
    row = start;
    for (i = 0; i < count; ++i) {
        if (self->offsets[i] == 0) {
            unsigned int address;
            int index;

            freeSlot = &self->freeSlots[freeCount];
            index = *freeSlot;
            self->cached.begin[index] = row;
            self->offsets[i] = self->layout->stride * index + self->layout->base;
            address = self->offsets[i];
            fn_829E9FF8(self, source->stride * row + source->base, &self->first, self->firstCount,
                        self->firstComponent, address);
            address += self->firstCount * self->columns * 4;
            fn_829E9FF8(self, self->plane * source->planeStride + source->stride * row + source->base,
                        &self->second, self->secondCount, self->secondComponent, address);
            fn_829E9FF8(self, source->stride * row + source->base, &self->third, self->thirdCount,
                        self->thirdComponent, address + self->secondCount * self->columns * 4);
            ++freeCount;
        }
        if (++row >= self->rows) {
            row = 0;
        }
    }
}
