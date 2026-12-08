#include "havok/hkBase.h"

inline void *operator new(unsigned int, void *p) throw() { return p; }

struct Vertex_82D2E9B8 {
    char pad00[8];
    int x; /* 0x08 */
    int y; /* 0x0c */
};

struct Face_82D2E9B8 {
    char pad00[8];
    Vertex_82D2E9B8 *verts[3]; /* 0x08 */
};

struct Edge_82D2E9B8 {
    Face_82D2E9B8 *face;
    int index;
};

typedef hkInplaceArray<void *, 4> Links_82D2E9B8;

struct Entry_82D2E9B8 {
    Vertex_82D2E9B8 *a;
    Vertex_82D2E9B8 *b;
    Links_82D2E9B8 *links;

    HK_FORCE_INLINE Entry_82D2E9B8() { b = 0; a = 0; links = 0; }
};

struct Table_82D2E9B8 {
    hkArray<Entry_82D2E9B8> *buckets;
    unsigned int numBuckets;
    int unk08;
    int count;
};

struct Pool_82D2E9B8 {
    char pad000[0x380];
    void **free;  /* 0x380 */
    int numUsed;  /* 0x384 */
};

struct Mesh_82D2E9B8 {
    char pad000[0x24c];
    Table_82D2E9B8 *table;                /* 0x24c */
    hkArray<Pool_82D2E9B8 *> pools;       /* 0x250 */
};

extern "C" {
void fn_82D2E758(Mesh_82D2E9B8 *self);
Pool_82D2E9B8 *fn_82D2C1E8(hkArray<Pool_82D2E9B8 *> *pools);
}

template <typename T>
static HK_FORCE_INLINE int indexOf(const hkArrayBase<T> &arr, const T &t)
{
    int end = arr.getSize();
    for (int i = 0; i < end; ++i) {
        if (arr[i] == t)
            return i;
    }
    return -1;
}

template <typename T>
static HK_FORCE_INLINE T &expandOne(hkArray<T> &arr)
{
    hkMemoryAllocator &alloc = hkMemoryRouter::getInstance().heap();
    if (arr.m_size == arr.getCapacity())
        hkArrayUtil::_reserveMore(alloc, &arr, sizeof(T));
    new (arr.m_data + arr.m_size) T();
    return arr.m_data[arr.m_size++];
}

static HK_FORCE_INLINE unsigned int hashEdge(const Vertex_82D2E9B8 *a, const Vertex_82D2E9B8 *b)
{
    return ((a->x << 15) + a->y) * 0x3442a5 ^ ((b->x << 15) + b->y) * 0x1958e9;
}

static HK_FORCE_INLINE int findEdge(hkArray<Entry_82D2E9B8> &bucket, const Vertex_82D2E9B8 *a, const Vertex_82D2E9B8 *b)
{
    for (int i = 0; i < bucket.getSize(); i++) {
        if (bucket[i].a == a && bucket[i].b == b)
            return i;
    }
    return -1;
}

static HK_FORCE_INLINE Pool_82D2E9B8 *getPool(hkArray<Pool_82D2E9B8 *> *pools)
{
    if (pools->getSize() != 0 && (*pools)[0]->free != 0)
        return (*pools)[0];
    return fn_82D2C1E8(pools);
}

static HK_FORCE_INLINE int nextIndex(int i)
{
    return i != 2 ? i + 1 : 0;
}

extern "C" void fn_82D2E9B8(Mesh_82D2E9B8 *self, Edge_82D2E9B8 *edge, hkArray<void *> *items)
{
    if (self->table == 0)
        fn_82D2E758(self);

    Vertex_82D2E9B8 *a = edge->face->verts[edge->index];
    Vertex_82D2E9B8 *b = edge->face->verts[nextIndex(edge->index)];
    Table_82D2E9B8 *table = self->table;

    Entry_82D2E9B8 *entry;
    {
        hkArray<Entry_82D2E9B8> &bucket = table->buckets[hashEdge(a, b) % table->numBuckets];
        Entry_82D2E9B8 *p = bucket.begin();
        int i;
        for (i = 0; i < bucket.getSize(); i++, p++) {
            if (p->a == a && p->b == b)
                break;
        }
        if (i < bucket.getSize() && i != -1)
            entry = &bucket[i];
        else
            entry = 0;
    }

    if (entry == 0) {
        table->count++;
        hkArray<Entry_82D2E9B8> &bucket = table->buckets[hashEdge(a, b) % table->numBuckets];
        Entry_82D2E9B8 &e = expandOne(bucket);
        e.a = a;
        e.b = b;
        e.links = 0;
        entry = &bucket[bucket.getSize() - 1];

        Pool_82D2E9B8 *pool = getPool(&self->pools);
        void **node = pool->free;
        pool->free = (void **)*node;
        pool->numUsed++;
        entry->links = new (node) Links_82D2E9B8();
    }

    Links_82D2E9B8 *links = entry->links;
    for (int i = 0; i < items->getSize(); i++) {
        if (indexOf<void *>(*links, (*items)[i]) == -1)
            links->pushBack((*items)[i]);
    }
}
