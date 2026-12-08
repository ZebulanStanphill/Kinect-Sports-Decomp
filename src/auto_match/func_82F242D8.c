typedef struct Filter Filter;

typedef void (*EdgeFilter)(char *edge, int stride, int strength, int width);

struct Filter {
    char pad00[0x564];
    int lumaStride;
    int chromaStride;
    char pad56C[0x10];
    int lumaRowStep;
    int chromaRowStep;
    char pad584[4];
    int strength;
    char pad58C[0xCC];
    unsigned int stripeCount;
    char pad65C[0x210];
    EdgeFilter horizontal;
    EdgeFilter vertical;
    char pad874[0x64];
    const int *rowFlags;
    char pad8DC[4];
    int useRowFlags;
};

extern void fn_82F21298(Filter *self, char *base, int stride, int strength, int count, int first, int last);
extern void fn_82F214A0(Filter *self, char *base, int stride, int strength, int count, int first, int last);

static __forceinline void FilterFlaggedRows(Filter *self, char *luma, char *chromaU, char *chromaV,
                                             unsigned int stripe, int strength, int columns, int startRow,
                                             int endRow)
{
    int row;

    for (row = startRow - 1; row < endRow; row++) {
        int first = row == 0 || self->rowFlags[row] != 0;
        int last = (stripe == self->stripeCount - 1 && row + 1 == endRow) || self->rowFlags[row + 1] != 0;

        fn_82F21298(self, luma, self->lumaStride, strength, columns, first, last);
        fn_82F214A0(self, chromaU, self->chromaStride, strength, columns, first, last);
        fn_82F214A0(self, chromaV, self->chromaStride, strength, columns, first, last);
        luma += self->lumaRowStep;
        chromaU += self->chromaRowStep;
        chromaV += self->chromaRowStep;
    }
}

static __forceinline void FilterChromaPlane(Filter *self, char *base, unsigned int stripe, int strength,
                                             int columns, int startRow, int limit, int empty)
{
        int remaining;
        char *row;

        if (stripe == 0) {
            fn_82F214A0(self, base, self->chromaStride, strength, columns, 1, empty);
        }
        row = base + self->chromaRowStep * startRow;
        if (startRow < limit) {
            int innerColumns = columns - 1;

            remaining = limit - startRow;
            do {
                int stride = self->chromaStride;
                char *horizontal = row + stride * 8;
                char *vertical;
                int inner;

                self->horizontal(horizontal, stride, strength, 4);
                horizontal += 4;
                vertical = row + stride * 4 + 3;
                if (innerColumns > 0) {
                    inner = innerColumns;
                    do {
                        self->horizontal(horizontal, stride, strength, 8);
                        self->vertical(vertical, stride, strength, 8);
                        horizontal += 8;
                        vertical += 8;
                    } while (--inner != 0);
                }
                self->horizontal(horizontal, stride, strength, 4);
                row += self->chromaRowStep;
            } while (--remaining != 0);
        }
        if (stripe == self->stripeCount - 1 && !empty) {
            int stride = self->chromaStride;
            int inner = columns - 1;
            char *vertical = row + stride * 4 + 3;

            if (inner > 0) {
                do {
                    self->vertical(vertical, stride, strength, 4);
                    vertical += 8;
                } while (--inner != 0);
            }
        }
}

void fn_82F242D8(Filter *self, char *luma, char *chromaU, char *chromaV, int unused0, int unused1,
                 unsigned int stripe, int unused2, int columns, int startRow, int endRow)
{
    int strength = self->strength;

    if (self->useRowFlags != 0) {
        FilterFlaggedRows(self, luma, chromaU, chromaV, stripe, strength, columns, startRow, endRow);
    } else {
        int limit = stripe == self->stripeCount - 1 ? endRow - 1 : endRow;
        int empty = limit == 0;
        char *row;

        if (stripe == 0) {
            fn_82F21298(self, luma, self->lumaStride, strength, columns, 1, empty);
        }
        row = luma + self->lumaRowStep * startRow;
        if (startRow < limit) {
            int remaining = limit - startRow;

            do {
                fn_82F21298(self, row, self->lumaStride, strength, columns, 0, 0);
                row += self->lumaRowStep;
            } while (--remaining != 0);
        }
        if (stripe == self->stripeCount - 1 && !empty) {
            fn_82F21298(self, row, self->lumaStride, strength, columns, 0, 1);
        }
        FilterChromaPlane(self, chromaU, stripe, strength, columns, startRow, limit, empty);
        FilterChromaPlane(self, chromaV, stripe, strength, columns, startRow, limit, empty);
    }
}
