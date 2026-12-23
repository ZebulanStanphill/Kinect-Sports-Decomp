typedef struct Entry_82F61538 {
    void *f0;           /* 0x00 */
    void *f4;           /* 0x04 */
    void *f8;           /* 0x08 */
    void *fc;           /* 0x0c */
    unsigned int index; /* 0x10 */
} Entry_82F61538;

typedef struct Pool_82F61538 {
    unsigned int count;     /* 0x00 */
    unsigned int threads;   /* 0x04 */
    unsigned int mask;      /* 0x08 */
    void *handles[6];       /* 0x0c */
    void *startEvent;       /* 0x24 */
    void *stopEvent;        /* 0x28 */
    int pending;            /* 0x2c */
    void *freeList;         /* 0x30 */
    void *workQueue;        /* 0x34 */
    unsigned char hasFree;  /* 0x38 */
    unsigned char hasQueue; /* 0x39 */
    char pad3a[0x2];
    unsigned int attributes; /* 0x3c */
    Entry_82F61538 *entries; /* 0x40 */
} Pool_82F61538;

typedef struct QueueDesc_82F61538 {
    unsigned int size;  /* 0x00 */
    int f4;             /* 0x04 */
    int f8;             /* 0x08 */
    int fc;             /* 0x0c */
    int f10;            /* 0x10 */
    int f14;            /* 0x14 */
    int f18;            /* 0x18 */
    int f1c;            /* 0x1c */
    int f20;            /* 0x20 */
    unsigned int count; /* 0x24 */
    int f28;            /* 0x28 */
    int f2c;            /* 0x2c */
    int f30;            /* 0x30 */
} QueueDesc_82F61538;

extern void *memset(void *dst, int value, unsigned int size);
extern void *fn_82A1E6A0(void *attributes, int manualReset, int initialState, const char *name);
extern int fn_82BFE638(QueueDesc_82F61538 *desc, void **out);
extern int fn_82BFE230(QueueDesc_82F61538 *desc, void **out);
extern void *fn_8265C940(unsigned int size, unsigned int attributes);
extern void fn_82BFE9D8(void *list, Entry_82F61538 *entry);
extern void *fn_82A1E0C0(void *attributes, unsigned int stackSize, unsigned long (*start)(void *),
                         void *param, unsigned int flags, unsigned long *threadId);
extern unsigned long fn_82A1E508(void *thread, int processor);
extern unsigned long fn_82A1E2C0(void *thread);
extern unsigned long fn_82A1F470(void);
extern int fn_82F61288(Pool_82F61538 *pool);
extern unsigned long fn_82F613F8(void *param);

static __inline int HresultFromError_82F61538(unsigned long error)
{
    return (int)error <= 0 ? (int)error : (int)((error & 0xffff) | 0x80070000);
}

int fn_82F61538(Pool_82F61538 *pool, unsigned int count, unsigned int mask)
{
    QueueDesc_82F61538 desc;
    unsigned long threadId;
    unsigned int i;
    Entry_82F61538 *entry;
    int status;
    int hr;

    if (pool->entries != 0) {
        return 0x82240404;
    }
    if (count == 0) {
        return 0x82240403;
    }
    pool->count = count;
    pool->startEvent = 0;
    pool->pending = 0;
    pool->hasFree = 0;
    hr = 0;
    pool->hasQueue = 0;
    pool->threads = 0;
    memset(pool->handles, 0, sizeof(pool->handles));
    do {
        pool->startEvent = fn_82A1E6A0(0, 1, 0, 0);
        if (pool->startEvent == 0) {
            hr = HresultFromError_82F61538(fn_82A1F470());
            break;
        }
        pool->stopEvent = fn_82A1E6A0(0, 1, 0, 0);
        if (pool->stopEvent == 0) {
            hr = HresultFromError_82F61538(fn_82A1F470());
            break;
        }
        desc.size = 0x3c;
        desc.f4 = 0;
        desc.f8 = 0;
        desc.fc = -1;
        desc.f10 = -1;
        desc.f14 = 0;
        desc.f18 = 0;
        desc.f20 = 0;
        desc.count = pool->count;
        desc.f28 = 0;
        desc.f2c = 0;
        desc.f30 = 0;
        desc.f1c = 0x34;
        status = fn_82BFE638(&desc, &pool->freeList);
        if (status >= 0) {
            pool->hasFree = 1;
        } else {
            hr = status;
            goto check;
        }
        desc.size = 0x14;
        desc.f4 = 0;
        desc.f8 = 0;
        desc.fc = -1;
        desc.f10 = 0;
        desc.f14 = 0;
        desc.f18 = 0;
        desc.f20 = 0;
        desc.count = pool->count;
        desc.f28 = 0;
        desc.f2c = 0;
        desc.f30 = 0;
        desc.f1c = 0x34;
        status = fn_82BFE230(&desc, &pool->workQueue);
        if (status < 0) {
            hr = status;
            goto check;
        }
        pool->hasQueue = 1;
        pool->attributes = 0x64004000;
        pool->entries = (Entry_82F61538 *)fn_8265C940(pool->count * sizeof(Entry_82F61538), 0x64004000);
        if (pool->entries == 0) {
            hr = 0x82240402;
            break;
        }
        for (i = 0; i < pool->count; i++) {
            pool->entries[i].index = i;
            entry = &pool->entries[i];
            entry->f4 = 0;
            entry->f8 = 0;
            entry->fc = 0;
            entry->f0 = 0;
            fn_82BFE9D8(pool->freeList, entry);
        }
        pool->mask = mask & 0x3f;
        for (i = 0; i < 32; i++) {
            if ((1 << i) & pool->mask) {
                if (pool->threads >= 6) {
                    break;
                }
                pool->handles[pool->threads] = fn_82A1E0C0(0, 0, fn_82F613F8, pool, 4, &threadId);
                if (pool->handles[pool->threads] == 0) {
                    hr = HresultFromError_82F61538(fn_82A1F470());
                    break;
                }
                fn_82A1E508(pool->handles[pool->threads], i);
                fn_82A1E2C0(pool->handles[pool->threads]);
                pool->threads++;
            }
        }
    } while (0);
check:
    if (hr != 0) {
        fn_82F61288(pool);
    }
    return hr;
}
