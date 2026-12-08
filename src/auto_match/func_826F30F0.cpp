// Copies entry `index` (or an empty reference when out of range) into *out under the
// table's lock, through a conditional temporary (the func_8278B458.cpp shape).
extern "C" void fn_82687270(void *p);
extern "C" void RtlEnterCriticalSection(void *cs);
extern "C" void RtlLeaveCriticalSection(void *cs);

struct Ref_826F30F0 {
    void *p;
    int extra;
    __forceinline Ref_826F30F0() { extra = 0; p = 0; }
    Ref_826F30F0(const Ref_826F30F0 &other);
    Ref_826F30F0 &operator=(const Ref_826F30F0 &other);
    __forceinline ~Ref_826F30F0()
    {
        if (p)
            fn_82687270(p);
    }
};

struct Table_826F30F0 {
    int pad0;
    unsigned int count;
    Ref_826F30F0 *entries;
    char cs[0x1c];
};

extern "C" void fn_826F30F0(Table_826F30F0 *self, Ref_826F30F0 *out, unsigned int index)
{
    RtlEnterCriticalSection(self->cs);
    *out = index < self->count ? Ref_826F30F0(self->entries[index]) : Ref_826F30F0();
    RtlLeaveCriticalSection(self->cs);
}
