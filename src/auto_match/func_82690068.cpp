struct Segment_82690068 {
    unsigned int base;  /* 0x0 */
    unsigned int size;  /* 0x4 */
    unsigned int used;  /* 0x8 */
};

struct Pages_82690068 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void *Commit(unsigned int addr, unsigned int size);
};

struct Heap_82690068;

extern "C" void fn_8268F318(unsigned int *bits, int first, unsigned int count);
extern "C" unsigned int fn_8268F620(const unsigned int *bits, int first);
extern "C" int fn_8268F848(Heap_82690068 *heap, unsigned int addr);

struct Heap_82690068 {
    virtual void Slot0();
    virtual void Slot1();
    virtual int Shrink(unsigned int addr, unsigned int size, unsigned int align);

    Pages_82690068 *pages;          /* 0x4 */
    unsigned int granularity;       /* 0x8 */
    unsigned int shift;             /* 0xc */
    unsigned char pad10[0x8];
    unsigned int committed;         /* 0x18 */
    Segment_82690068 segments[1];   /* 0x1c */

    int Resize(unsigned int addr, unsigned int oldSize, unsigned int newSize, unsigned int align);
};

int Heap_82690068::Resize(unsigned int addr, unsigned int oldSize, unsigned int newSize, unsigned int align)
{
    unsigned int gran = granularity;
    unsigned int oldEnd;
    unsigned int newEnd;

    if (align < gran) {
        align = gran;
    }
    oldEnd = (oldSize + align - 1) & ~(align - 1);
    newEnd = (newSize + align - 1) & ~(align - 1);
    if (newEnd == oldEnd) {
        return 1;
    }
    if (newEnd > oldEnd) {
        Segment_82690068 *seg = &segments[fn_8268F848(this, addr)];
        unsigned int bytes = newEnd - oldEnd;
        unsigned int count = bytes >> shift;
        int first = (int)(addr - seg->base + oldEnd) >> shift;
        unsigned int *bits = (unsigned int *)(seg->base -
                                              ((((gran * 8 + seg->size - 1) >> (shift + 3)) + gran - 1) & ~(gran - 1)) +
                                              seg->size);
        if (fn_8268F620(bits, first) < count || pages->Commit(gran * first + seg->base, bytes) == 0) {
            return 0;
        }
        fn_8268F318(bits, first, count);
        seg->used += count;
        committed += count << shift;
        return 1;
    }
    return Shrink(addr + newEnd, oldEnd - newEnd, align);
}
