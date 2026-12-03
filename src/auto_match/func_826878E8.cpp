// Constructor of the resource library that owns the "_ResourceLib_Images" heap:
// reference count 1, its lock, an empty table and heap pointer, then the heap.
struct HeapDesc_826878E8 {
    unsigned int flags;
    unsigned int minAlign;
    unsigned int granularity;
    unsigned int reserve;
    unsigned int threshold;
    unsigned int limit;
    unsigned int heapId;
    unsigned int arena;
};

struct Settings_826878E8 {
    char pad[0x10];
    unsigned char debugHeap;
};

struct Lock_826878E8 {
    int words[7];
};
struct Heap_826878E8;

extern "C" void fn_8267ADA8(Lock_826878E8 *lock, int recursive);
extern "C" void fn_8267BC98(Heap_826878E8 *heap);
extern "C" Heap_826878E8 *fn_8267C2D8(Heap_826878E8 *parent, const char *name, HeapDesc_826878E8 *desc);
extern "C" void *lbl_82005B74[];
extern "C" Heap_826878E8 *lbl_831E7E64;

struct ResourceLib_826878E8 {
    void **vtable;
    int refCount;
    Settings_826878E8 *settings;
    Lock_826878E8 lock;
    void *table;
    Heap_826878E8 *imageHeap;
    ResourceLib_826878E8(Settings_826878E8 *s);
};

ResourceLib_826878E8::ResourceLib_826878E8(Settings_826878E8 *s)
{
    refCount = 1;
    vtable = lbl_82005B74;
    fn_8267ADA8(&lock, 0);
    table = 0;
    imageHeap = 0;
    Settings_826878E8 **slot = &settings;
    *slot = s;

    HeapDesc_826878E8 desc;
    desc.flags = ((s != 0 && s->debugHeap != 0) ? 0x1000 : 0) | 4;
    desc.arena = 0;
    desc.reserve = 0;
    desc.granularity = 0x1000;
    desc.minAlign = 0x40;
    desc.threshold = 0xffffffff;
    desc.limit = 0;
    desc.heapId = 7;
    Heap_826878E8 *heap = fn_8267C2D8(lbl_831E7E64, "_ResourceLib_Images", &desc);
    if (imageHeap != 0)
        fn_8267BC98(imageHeap);
    imageHeap = heap;
}
