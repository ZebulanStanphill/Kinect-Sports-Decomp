typedef struct CriticalSection_8263C910 {
    char data[0x1c];
} CriticalSection_8263C910;

typedef struct Heap_8263C910 {
    CriticalSection_8263C910 lock; /* 0x00 */
    unsigned int freeBytes;        /* 0x1c */
} Heap_8263C910;

typedef struct Resource_8263C910 {
    unsigned int flags; /* 0x00 */
    char padding4[0x18];
    unsigned int base : 20; /* 0x1c */
    unsigned int offset : 12;
    unsigned int mipInfo; /* 0x20 */
    char padding24[0x4];
    unsigned int formatHigh : 26; /* 0x28 */
    unsigned int format : 6;
    char padding2c[0x4];
} Resource_8263C910;

extern int lbl_83275B4C;
extern Heap_8263C910 *lbl_83275B50;
extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void fn_8265C990(void *memory, unsigned int flags);
extern void fn_8263C2C8(int width, int height, int levels, int format, unsigned int usage,
                        Resource_8263C910 *resource, unsigned int *size, unsigned int *alignment);
extern int fn_8264D4C0(unsigned int size, unsigned int *address);
extern void fn_8264D380(Heap_8263C910 *heap, unsigned int start, unsigned int end, int used);
extern void RtlEnterCriticalSection(CriticalSection_8263C910 *lock);
extern void RtlLeaveCriticalSection(CriticalSection_8263C910 *lock);

Resource_8263C910 *fn_8263C910(int width, int height, int levels, int format, unsigned int usage)
{
    Resource_8263C910 *resource;
    Heap_8263C910 *heap;
    unsigned int alignment;
    unsigned int address;
    unsigned int end;
    int tiled;

    resource = (Resource_8263C910 *)fn_8265C940(0x30, 0x64800000);
    if (resource == 0) {
        return 0;
    }
    {
        unsigned int size;
        fn_8263C2C8(width, height, levels, format, usage, resource, &size, &alignment);
        resource->flags |= 0x100000;
        if (usage != 0) {
            return resource;
        }
        tiled = resource->format == 0x16 || resource->format == 0x17;
        usage = size;
        if (fn_8264D4C0(usage, &size) == 0) {
            fn_8265C990(resource, 0x24800000);
            return 0;
        }
        address = size;
    }
    end = address + usage;
    if (end > 0x800) {
        heap = lbl_83275B50;
        RtlEnterCriticalSection(&heap->lock);
        heap->freeBytes += usage;
        fn_8264D380(heap, address, end, 0);
        RtlLeaveCriticalSection(&heap->lock);
        fn_8265C990(resource, 0x24800000);
        return 0;
    }
    {
        unsigned int *pFlags = &resource->flags;
        *pFlags |= 0x80000000;
    }
    if (tiled != 0) {
        resource->offset = address;
        if (lbl_83275B4C == 0) {
            unsigned int addressBits = resource->mipInfo & 0x1ffff;
            lbl_83275B4C = 1;
            resource->mipInfo = addressBits;
        }
    } else {
        resource->offset = address;
    }
    return resource;
}
