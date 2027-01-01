extern void *memset(void *, int, unsigned);

typedef struct {
    int next, handle;
} Block;

typedef struct {
    unsigned index;
    Block *current;
} Iterator;

typedef struct {
    int pad[2], first, second;
} Entry;

typedef struct {
    void *pool;
    char pad[12];
    char lock[28];
} Cache;

typedef struct {
    void (**ops)(int);
    Cache cache;
} State;

typedef int (*Start)(const char *, int, int, const char *, int, int, int, void **);

typedef struct {
    int pad[2];
    Start start;
    void (*finish)(int, void *);
} Hooks;

extern State lbl_83219B8C;
extern Hooks lbl_8329EB20;
extern const char lbl_82196582[];
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern Entry *fn_82A20040(void *, Iterator *);
extern void fn_82A1FF98(void *, Entry *);

void fn_82A20BD8(int release)
{
    for (;;) {
        Iterator it;
        int handle = -1, first = -1, second = -1;
        Entry *entry;
        memset(&it, 0, sizeof(it));
        RtlEnterCriticalSection(lbl_83219B8C.cache.lock);
        while ((entry = fn_82A20040(lbl_83219B8C.cache.pool, &it)) != 0) {
            first = entry->first;
            second = entry->second;
            if (release)
                handle = it.current->handle;
            entry->first = -1;
            entry->second = -1;
            fn_82A1FF98(lbl_83219B8C.cache.pool, entry);
            if (first != -1 || second != -1)
                break;
        }
        RtlLeaveCriticalSection(lbl_83219B8C.cache.lock);
        if (!entry)
            return;
        if (first != -1)
            lbl_83219B8C.ops[1](first);
        if (second != -1) {
            int started = 0;
            void *token = 0;
            if (entry->second != -1 && lbl_8329EB20.start) {
                if (lbl_8329EB20.start("DvdCache", handle, 5, lbl_82196582, 0, 0, 0, &token) >= 0)
                    started = 1;
            }
            lbl_83219B8C.ops[1](second);
            if (started && token)
                lbl_8329EB20.finish(0, token);
        }
        if (handle != -1)
            lbl_83219B8C.ops[1](handle);
    }
}
