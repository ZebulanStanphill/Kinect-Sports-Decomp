typedef struct Segment_82691128 Segment_82691128;
typedef struct Heap_82691128 Heap_82691128;

typedef struct HeapMethods_82691128 {
    void (*reserved)(void);
    Segment_82691128 *(*allocate)(Heap_82691128 *self, unsigned int size, unsigned int alignment);
    void (*release)(Heap_82691128 *self, Segment_82691128 *ptr, unsigned int size, unsigned int alignment);
} HeapMethods_82691128;

struct Heap_82691128 {
    HeapMethods_82691128 *methods;
};

struct Segment_82691128 {
    Segment_82691128 *next;
    Segment_82691128 *prev;
    unsigned int size;
    unsigned short type;
    unsigned short flags;
    int count;
    int reserved;
    unsigned int usable;
    void *data;
};

typedef struct List_82691128 {
    Segment_82691128 *next;
    Segment_82691128 *prev;
} List_82691128;

static __forceinline void LinkSegment(List_82691128 *list, Segment_82691128 *segment)
{
    segment->prev = list->prev;
    segment->next = (Segment_82691128 *)list;
    list->prev->next = segment;
    list->prev = segment;
}

typedef struct Allocator_82691128 {
    Heap_82691128 *heap;
    char pad04[4];
    List_82691128 list;
    unsigned int shift;
    unsigned int rounding;
    char pad18[0x190];
    unsigned int total;
} Allocator_82691128;

extern void *lbl_831F129C;
extern unsigned char fn_82693108(void *map, Segment_82691128 *segment, unsigned int size);
extern void fn_82693208(void *map, Segment_82691128 *segment, unsigned int size, Segment_82691128 *value);
extern void fn_8270AA60(void *bins, Segment_82691128 *segment);

Segment_82691128 *fn_82691128(Allocator_82691128 *self, unsigned int size)
{
    Segment_82691128 *segment = self->heap->methods->allocate(self->heap, size, 4096);
    unsigned int offset;

    if (segment) {
        segment->size = size;
        segment->count = 0;
        segment->type = 8;
        segment->flags = 12;
        segment->reserved = 0;
        segment->usable = 0;
        segment->data = 0;

        if (!fn_82693108(lbl_831F129C, segment, size)) {
            self->heap->methods->release(self->heap, segment, size, 4096);
        } else {
            fn_82693208(lbl_831F129C, segment, size, segment);
            offset = ((self->rounding + size) >> self->shift) + 31;
            offset = ((offset >> 5) * 4 + sizeof(*segment) + 15) & ~15U;
            segment->usable = size - offset;
            segment->data = (unsigned char *)segment + offset;
            LinkSegment(&self->list, segment);
            fn_8270AA60(&self->shift, segment);
            self->total += segment->size;
            return segment;
        }
    }
    return 0;
}
