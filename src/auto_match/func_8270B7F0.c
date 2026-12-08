typedef struct Range_8270B7F0 {
    char pad00[0xc];
    unsigned int base;   /* 0xc */
    unsigned int offset; /* 0x10 */
    char pad14[8];
    unsigned short alignment; /* 0x1c */
    unsigned short prefix;    /* 0x1e */
} Range_8270B7F0;

typedef struct Allocator_8270B7F0 Allocator_8270B7F0;

typedef struct AllocatorVtable_8270B7F0 {
    void (*reserved[3])(void);
    unsigned char (*resize)(Allocator_8270B7F0 *, unsigned int, unsigned int, unsigned int, unsigned int);
} AllocatorVtable_8270B7F0;

struct Allocator_8270B7F0 {
    const AllocatorVtable_8270B7F0 *vtable;
};

typedef struct Heap_8270B7F0 {
    Allocator_8270B7F0 *allocator; /* 0x0 */
    unsigned int pageSize;         /* 0x4 */
    unsigned int bias;             /* 0x8 */
    char pad0c[0xc];
    unsigned char canResize; /* 0x18 */
    char pad19[0x2b];
    void *ranges;           /* 0x44 */
    unsigned int committed; /* 0x48 */

    struct {
        int reserved;
        unsigned int granularity;
    } placement; /* 0x4c */
} Heap_8270B7F0;

extern Range_8270B7F0 *fn_8270B030(void *, unsigned int);
extern unsigned int fn_8270AD88(Heap_8270B7F0 *, Range_8270B7F0 *);
extern int fn_8268EC80(void *, Range_8270B7F0 *, unsigned int, unsigned int, unsigned int, unsigned int);
extern void fn_8268EF48(void *, Range_8270B7F0 *, unsigned int);
extern void fn_8268EE18(void *, Range_8270B7F0 *, unsigned int);

int fn_8270B7F0(Heap_8270B7F0 *self, unsigned int offset, unsigned int maximum, unsigned int minimum,
                unsigned int alignment)
{
    Range_8270B7F0 *range;
    unsigned int start;
    unsigned int oldSize;
    unsigned int pageSize;
    unsigned int maxSize;
    unsigned int minSize;
    int result;

    if (alignment < self->placement.granularity) {
        alignment = self->placement.granularity;
    }
    range = fn_8270B030(&self->ranges, offset);
    result = fn_8268EC80(&self->placement, range, offset, maximum, minimum, alignment);
    if (!self->canResize) {
        return (unsigned char)(result < 2);
    }
    if (result == 0) {
        return 1;
    }
    start = range->offset - range->prefix - (range->base + self->bias == range->offset ? self->bias : 0);
    oldSize = fn_8270AD88(self, range);
    pageSize = self->pageSize;
    maxSize = ((((offset - start + maximum + alignment - 1) & ~(alignment - 1)) + pageSize - 1) / pageSize) *
              pageSize;
    minSize = ((((offset - start + minimum + alignment - 1) & ~(alignment - 1)) + pageSize - 1) / pageSize) *
              pageSize;
    if (result == 1) {
        if (minSize < maxSize) {
            fn_8268EF48(&self->placement, range, start + minSize);
            if (self->allocator->vtable->resize(self->allocator, start, oldSize, minSize,
                                                1u << range->alignment)) {
                self->committed = (minSize - oldSize) + self->committed;
            } else {
                fn_8268EE18(&self->placement, range, oldSize - minSize);
            }
        }
        return 1;
    }
    if (result == 3) {
        while (minSize <= maxSize) {
            minSize += pageSize;
        }
        if (self->allocator->vtable->resize(self->allocator, start, oldSize, minSize,
                                            1u << range->alignment)) {
            self->committed = (minSize - oldSize) + self->committed;
            fn_8268EE18(&self->placement, range, minSize - oldSize);
            fn_8268EC80(&self->placement, range, offset, maximum, minimum, alignment);
            return 1;
        }
    }
    return 0;
}
