typedef unsigned int uint;

typedef struct Entry {
    int key, name, handle, cached;
} Entry;

typedef struct Table {
    void *map;
    int pad[3];
    char lock[0x3c];
} Table;

typedef struct Ops {
    void *slots[5];
    int (*read)(int, uint, uint, uint, uint, uint, uint, uint);
} Ops;

typedef struct Cache {
    Ops *ops;
    Table table;
    uint hits, misses;
    unsigned __int64 hitBytes, missBytes;
    char reserved[0xb0];
    uint missCost, hitCost;
} Cache;

typedef struct Trace {
    void *reserved[2];
    int (*begin)(const char *, int, int, const char *, uint, uint, int, uint *);
    void (*end)(int, uint);
} Trace;

extern Cache lbl_83219B8C;
extern Trace lbl_8329EB20;
extern const char lbl_82196582[];
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern Entry *fn_82A1FEB8(void *, int);
extern void fn_82A1FF98(void *, Entry *);
extern void fn_82A20700(uint);

static __forceinline void acquire(Table *table)
{
    RtlEnterCriticalSection(table->lock);
}

static __forceinline void release(Table *table)
{
    RtlLeaveCriticalSection(table->lock);
}

int fn_82A21968(int handle, uint event, uint callback, uint context, uint status, uint buffer, uint size,
                uint offset)
{
    Cache *cache = &lbl_83219B8C;
    Entry *entry;
    acquire(&cache->table);
    entry = fn_82A1FEB8(cache->table.map, handle);
    if (!entry) {
        fn_82A20700(size / 3072 + cache->missCost);
        release(&cache->table);
        return cache->ops->read(handle, event, callback, context, status, buffer, size, offset);
    }
    if (!event && !callback && !context)
        event = handle;
    if (entry->cached == -1) {
        int fallback;
        cache->misses++;
        cache->missBytes += size;
        fn_82A20700(size / 3072 + cache->missCost);
        fallback = entry->handle;
        fn_82A1FF98(cache->table.map, entry);
        release(&cache->table);
        if (fallback == -1)
            return 0xc0000008;
        return cache->ops->read(fallback, event, callback, context, status, buffer, size, offset);
    } else {
        int tracing, result;
        uint token;
        cache->hits++;
        cache->hitBytes += size;
        fn_82A20700(cache->hitCost);
        fn_82A1FF98(cache->table.map, entry);
        release(&cache->table);
        tracing = 0;
        token = 0;
        if (lbl_8329EB20.begin &&
            lbl_8329EB20.begin("DvdCache", entry->name, 2, lbl_82196582, size, offset, 0, &token) >= 0)
            tracing = 1;
        result = cache->ops->read(entry->cached, event, callback, context, status, buffer, size, offset);
        if (tracing && token)
            lbl_8329EB20.end(result, token);
        return result;
    }
}
