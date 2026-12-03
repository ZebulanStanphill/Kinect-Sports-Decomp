extern "C" void RtlEnterCriticalSection(void *cs);
extern "C" void RtlLeaveCriticalSection(void *cs);

struct Lock_82687AB8 {
    int cs[7];

    void Lock()
    {
        RtlEnterCriticalSection(cs);
    }

    void Unlock()
    {
        RtlLeaveCriticalSection(cs);
    }
};

struct Locker_82687AB8 {
    Lock_82687AB8 *pLock;

    __forceinline Locker_82687AB8(Lock_82687AB8 *l) : pLock(l)
    {
        pLock->Lock();
    }

    __forceinline ~Locker_82687AB8()
    {
        pLock->Unlock();
    }
};

struct Resource_82687AB8;

struct Key_82687AB8 {
    void *obj;
    int arg;
};

struct Slot_82687AB8 {
    int type;
    Resource_82687AB8 *pResource;
};

struct Node_82687AB8 {
    int type;
    Resource_82687AB8 *pResource;
};

struct Entry_82687AB8 {
    int nextInChain;
    unsigned int hashValue;
    Slot_82687AB8 value;
};

struct Table_82687AB8 {
    unsigned int entryCount;
    unsigned int sizeMask;
};

struct Hash_82687AB8 {
    Table_82687AB8 *pTable;
};

struct Handle_82687AB8 {
    int state;
    Resource_82687AB8 *pResource;
};
struct Heap_82687AB8;

extern "C" int fn_82686758(Hash_82687AB8 *h, const Key_82687AB8 *key);
extern "C" void fn_82686608(Hash_82687AB8 *h, const Key_82687AB8 *key);
extern "C" void fn_826877D8(Hash_82687AB8 *h, const Node_82687AB8 *node);
extern "C" unsigned char fn_82686BD0(Resource_82687AB8 *r);
extern "C" void fn_8267C4C8(Resource_82687AB8 *r);
extern "C" void *fn_8267B890(Heap_82687AB8 *heap, unsigned int size, void *info);
extern "C" Heap_82687AB8 *lbl_831E7E64;

struct WeakLib_82687AB8 {
    int pad[3];
    Lock_82687AB8 resourceLock;
    Hash_82687AB8 resources;
};

extern "C" Resource_82687AB8 *fn_82687310(void *mem, WeakLib_82687AB8 *lib, const Key_82687AB8 *key);

static inline Slot_82687AB8 *Get_82687AB8(Hash_82687AB8 *h, const Key_82687AB8 *key)
{
    int index = fn_82686758(h, key);
    if (index >= 0)
        return &((Entry_82687AB8 *)(h->pTable + 1))[index].value;
    return 0;
}

extern "C" int fn_82687AB8(WeakLib_82687AB8 *self, Handle_82687AB8 *handle, const Key_82687AB8 *key)
{
    Locker_82687AB8 lock(&self->resourceLock);

    Slot_82687AB8 *slot = Get_82687AB8(&self->resources, key);
    if (slot) {
        if (slot->type == 0) {
            if (fn_82686BD0(slot->pResource)) {
                handle->pResource = slot->pResource;
                handle->state = 1;
                return 1;
            }
            fn_82686608(&self->resources, key);
        } else {
            handle->pResource = slot->pResource;
            handle->state = 2;
            fn_8267C4C8(handle->pResource);
            return handle->state;
        }
    }

    void *mem = fn_8267B890(lbl_831E7E64, 0x4c, 0);
    Resource_82687AB8 *res = mem ? fn_82687310(mem, self, key) : 0;
    if (!res)
        return 4;
    Node_82687AB8 node;
    node.type = 1;
    node.pResource = res;
    fn_826877D8(&self->resources, &node);
    handle->pResource = res;
    handle->state = 3;
    return 3;
}
