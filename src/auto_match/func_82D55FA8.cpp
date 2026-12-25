struct Ar_82D55FA8 {
    void **vt;
};

struct Entry_82D55FA8 {
    int a;
    int b;
    void *agent;
};

struct Array_82D55FA8 {
    Entry_82D55FA8 *data;
    int size;
    int capacityAndFlags;

    int getCapacity() const
    {
        return capacityAndFlags & 0x3fffffff;
    }

    int getSize() const
    {
        return size;
    }

    Entry_82D55FA8 *begin() const
    {
        return data;
    }

    Entry_82D55FA8 *end() const
    {
        return data + size;
    }
};

struct Obj_82D55FA8 {
    char pad[0xc];
    Array_82D55FA8 arr;
};

extern "C" unsigned fn_82CFF8D0(void *, unsigned);

static __forceinline void AddArray(Ar_82D55FA8 *ar, const char *name, const Array_82D55FA8 &arr)
{
    if ((arr.capacityAndFlags & (int)0x80000000) == 0) {
        unsigned h = fn_82CFF8D0(arr.data, arr.getCapacity() * sizeof(Entry_82D55FA8));
        ((void (*)(Ar_82D55FA8 *, int, const char *, void *, int, unsigned))ar->vt[5])(
            ar, 3, name, arr.data, arr.size * sizeof(Entry_82D55FA8), h);
    }
}

extern "C" void fn_82D55FA8(Obj_82D55FA8 *self, Ar_82D55FA8 *ar)
{
    AddArray(ar, "AgentPtrs", self->arr);
    Entry_82D55FA8 *p = self->arr.begin();
    Entry_82D55FA8 *end = self->arr.end();
    for (; p != end; ++p) {
        if (p->agent != 0) {
            ((void (*)(Ar_82D55FA8 *, const char *, void *, int))ar->vt[3])(ar, "Agent", p->agent, 0);
        }
    }
}
