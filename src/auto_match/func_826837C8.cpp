struct Elem_826837C8 {
    int words[4];
};
struct Heap_826837C8;

struct AllocInfo_826837C8 {
    unsigned int statId;

    AllocInfo_826837C8(unsigned int id) : statId(id)
    {
    }
};

extern "C" Heap_826837C8 *lbl_831E7E64;
extern "C" Elem_826837C8 *fn_8267B890(Heap_826837C8 *heap, unsigned int size, AllocInfo_826837C8 *info);
extern "C" void fn_8267BE38(void *p);
extern "C" void fn_8228E780(Elem_826837C8 *dst, const Elem_826837C8 *src);
extern "C" void fn_82273C88(Elem_826837C8 *p);

static __forceinline Elem_826837C8 *Alloc_826837C8(unsigned int size)
{
    AllocInfo_826837C8 info(2);
    return fn_8267B890(lbl_831E7E64, size, &info);
}

struct Array_826837C8 {
    Elem_826837C8 *data;
    unsigned int size;
    unsigned int capacity;
    void Reserve(const void *heapAddr, unsigned int newCapacity);
};

void Array_826837C8::Reserve(const void *heapAddr, unsigned int newCapacity)
{
    if (newCapacity == 0) {
        if (data != 0) {
            fn_8267BE38(data);
            data = 0;
        }
        capacity = 0;
    } else {
        newCapacity = (newCapacity + 3) & ~3u;
        if (data != 0) {
            Elem_826837C8 *newData = Alloc_826837C8(sizeof(Elem_826837C8) * newCapacity);
            for (unsigned int i = 0; i < size; i++) {
                Elem_826837C8 *p = &newData[i];
                if (p != 0)
                    fn_8228E780(p, &data[i]);
                fn_82273C88(&data[i]);
            }
            fn_8267BE38(data);
            data = newData;
        } else {
            data = Alloc_826837C8(sizeof(Elem_826837C8) * newCapacity);
        }
        capacity = newCapacity;
    }
}
