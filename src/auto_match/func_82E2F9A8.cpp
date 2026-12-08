// Removes the item at index from the list at +0x100 under the lock at +0x54: releases the reference the
// lookup (fn_82E2F4C8) adds, then removes one entry (fn_82E2E6F0). MF_E_INVALIDINDEX for an index past the
// end, E_UNEXPECTED when the lookup or the removal fails.
class Unknown_82E2F9A8 {
public:
    virtual long QueryInterface(const void *iid, void **out) = 0;
    virtual unsigned long AddRef() = 0;
    virtual unsigned long Release() = 0;
};

struct List_82E2F9A8 {
    char pad[0x68];
    unsigned int count;   // +0x68
};

struct Obj_82E2F9A8 {
    char pad0[0x54];
    char lock[0xAC];       // +0x54
    List_82E2F9A8 list;    // +0x100
};

extern "C" {
void fn_82E50CB8(void *lock);   // enter
void fn_82E50F10(void *lock);   // leave
int fn_82E2F4C8(List_82E2F9A8 *list, unsigned int index, Unknown_82E2F9A8 **out);
long fn_82E2E6F0(List_82E2F9A8 *list, unsigned int index);
}

class AutoLock_82E2F9A8 {
public:
    __forceinline AutoLock_82E2F9A8(void *lock) : m_lock(lock) { fn_82E50CB8(m_lock); }
    __forceinline ~AutoLock_82E2F9A8() { fn_82E50F10(m_lock); }
    void *m_lock;
};

static __forceinline int removeItems(List_82E2F9A8 *list, unsigned int index, unsigned int count)
{
    long hr;
    if (index + count > list->count)
        return 0;
    for (unsigned int i = 0; i < count; i++) {
        hr = fn_82E2E6F0(list, index);
        if (hr < 0)
            break;
        list->count--;
    }
    return hr >= 0;
}

extern "C" long fn_82E2F9A8(Obj_82E2F9A8 *self, unsigned int index)
{
    Unknown_82E2F9A8 *item;
    long hr = 0;
    AutoLock_82E2F9A8 lock(self->lock);
    item = 0;
    if (self->list.count <= index) {
        hr = 0xC00D36BF;
    } else if (!fn_82E2F4C8(&self->list, index, &item)) {
        hr = 0x8000FFFF;
    } else {
        if (item)
            item->Release();
        if (!removeItems(&self->list, index, 1))
            hr = 0x8000FFFF;
    }
    return hr;
}
