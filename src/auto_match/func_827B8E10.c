typedef struct Allocation_827B8E10 Allocation_827B8E10;

typedef struct Row_827B8E10 {
    unsigned short row;         /* 0x0 */
    unsigned short offset;      /* 0x2 */
    unsigned short width;       /* 0x4 */
    unsigned short remaining;   /* 0x6 */
    char sentinel[0xc];         /* 0x8 */
    Allocation_827B8E10 *first; /* 0x14 */
    void *last;                 /* 0x18 */
    char pad1c[0x14];
} Row_827B8E10;

struct Allocation_827B8E10 {
    Allocation_827B8E10 *next; /* 0x0 */
    void *previous;            /* 0x4 */
    int reserved;
    Allocation_827B8E10 *rowNext; /* 0xc */
    void *rowPrevious;            /* 0x10 */
    void *agePrevious;            /* 0x14 */
    Allocation_827B8E10 *ageNext; /* 0x18 */
    char pad1c[8];
    unsigned short width; /* 0x24 */
};

typedef struct Cache_827B8E10 {
    int reserved00;
    unsigned int firstRow; /* 0x4 */
    int reserved08;
    unsigned int rowLength;   /* 0xc */
    unsigned int pageWidth;   /* 0x10 */
    unsigned int columnWidth; /* 0x14 */
    unsigned int columns;     /* 0x18 */
    char pad1c[0x14];
    Allocation_827B8E10 *first; /* 0x30 */
    int reserved34;
    unsigned int activeCount;    /* 0x38 */
    char ageSentinel[0x18];      /* 0x3c */
    Allocation_827B8E10 *oldest; /* 0x54 */
    char pad58[0x20];
    Row_827B8E10 *rows;    /* 0x78 */
    unsigned int capacity; /* 0x7c */
    char pad80[8];
    unsigned int count; /* 0x88 */
} Cache_827B8E10;

extern Allocation_827B8E10 *fn_827B6F80(Cache_827B8E10 *, Row_827B8E10 *, unsigned int, unsigned int);
extern void *fn_827B8C60(Cache_827B8E10 *, unsigned int, void *, Allocation_827B8E10 *);

void *fn_827B8E10(Cache_827B8E10 *self, unsigned int requested, void *source)
{
    unsigned int count = self->count;
    Row_827B8E10 *row;
    Allocation_827B8E10 *allocation;
    unsigned int available;
    unsigned int extent;

    if ((count == 0 || self->rows[count - 1].remaining < requested) && count < self->capacity) {
        unsigned int columns = self->columns;
        unsigned int column = count % columns;
        unsigned short offset;
        unsigned short width;
        void *sentinel;
        row = &self->rows[count];
        row->row = (unsigned short)(count / columns + self->firstRow);
        offset = (unsigned short)(self->columnWidth * column);
        row->offset = offset;
        if (column + 1 == self->columns) {
            width = (unsigned short)(self->pageWidth - offset);
        } else {
            width = (unsigned short)self->columnWidth;
        }
        sentinel = row->sentinel;
        row->width = width;
        row->remaining = (unsigned short)self->rowLength;
        row->first = (Allocation_827B8E10 *)sentinel;
        row->last = sentinel;
        ++self->count;
    }

    row = &self->rows[self->count - 1];
    available = row->remaining;
    if (requested <= available) {
        Allocation_827B8E10 *first;
        extent = available;
        if (available - requested >= requested) {
            extent = requested;
        }
        allocation = fn_827B6F80(self, row, self->rowLength - available, extent);
        row->remaining -= allocation->width;

        first = self->first;
        allocation->previous = &self->first;
        allocation->next = first;
        self->first->previous = allocation;
        self->first = allocation;
        ++self->activeCount;

        allocation->rowNext = row->first;
        allocation->rowPrevious = row->sentinel;
        row->first->rowPrevious = allocation;
        row->first = allocation;

        allocation->ageNext = self->oldest;
        allocation->agePrevious = self->ageSentinel;
        self->oldest->agePrevious = allocation;
        self->oldest = allocation;
        return fn_827B8C60(self, requested, source, allocation);
    }
    return 0;
}
