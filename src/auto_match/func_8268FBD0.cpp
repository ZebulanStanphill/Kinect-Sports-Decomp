struct Alloc_8268FBD0 {
    virtual void v0();
    virtual void v1();
    virtual void Free(unsigned int addr, unsigned int size);
    virtual void v3();
    virtual void Unmap(unsigned int addr, unsigned int size);
};

struct Segment_8268FBD0 {
    unsigned int addr;
    unsigned int size;
    unsigned int used;
};

struct Heap_8268FBD0 {
    int pad0;
    Alloc_8268FBD0 *pAlloc;
    unsigned int granularity;
    unsigned int shift;
    char pad10[0x1c - 0x10];
    Segment_8268FBD0 segments[32];
    unsigned int numSegments;
    int lastSegment;
};

extern "C" void *memmove(void *dst, const void *src, unsigned int n);

static inline unsigned int BitSetBytes(const Heap_8268FBD0 *h, unsigned int size)
{
    return (((h->granularity * 8 + size - 1) >> (h->shift + 3)) + h->granularity - 1) & ~(h->granularity - 1);
}

extern "C" void fn_8268FBD0(Heap_8268FBD0 *h, unsigned int i)
{
    Segment_8268FBD0 *seg = &h->segments[i];
    h->pAlloc->Unmap(seg->addr - BitSetBytes(h, seg->size) + seg->size, BitSetBytes(h, seg->size));
    h->pAlloc->Free(seg->addr, seg->size);
    if (i + 1 < h->numSegments)
        memmove(seg, seg + 1, (h->numSegments - i - 1) * sizeof(Segment_8268FBD0));
    h->lastSegment = -1;
    h->numSegments--;
}
