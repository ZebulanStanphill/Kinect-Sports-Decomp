#define __sync() __emit(0x7C0004AC)

typedef struct ListEntry_829D1718 {
    struct ListEntry_829D1718 *next;
    struct ListEntry_829D1718 *prev;
} ListEntry_829D1718;

typedef struct Resource_829D1718 {
    unsigned int words[13];
} Resource_829D1718;

typedef struct Item_829D1718 {
    ListEntry_829D1718 link; /* 0x00 */
    char pad08[0xc];
    unsigned int state;         /* 0x14 */
    int owner;                  /* 0x18 */
    Resource_829D1718 *current; /* 0x1c */
    unsigned int flags;         /* 0x20 */
    char pad24[0xc];
    Resource_829D1718 resource; /* 0x30 */
    char *data;                 /* 0x64 */
    unsigned int offset;        /* 0x68 */
    unsigned int used;          /* 0x6c */
    char pad70[0x8];
} Item_829D1718;

typedef struct KEvent_829D1718 {
    unsigned char type;
    char pad01[3];
    int signalState;
    ListEntry_829D1718 waiters;
} KEvent_829D1718;

static __forceinline void InitList_829D1718(ListEntry_829D1718 *h)
{
    h->next = h;
    h->prev = h;
}

typedef struct Pool_829D1718 {
    KEvent_829D1718 event;   /* 0x00: dispatcher header of the pool's event */
    void *object;            /* 0x10 */
    unsigned int flags;      /* 0x14 */
    unsigned int count;      /* 0x18 */
    Item_829D1718 *items;    /* 0x1c */
    unsigned int pending;    /* 0x20 */
    ListEntry_829D1718 free; /* 0x24 */
    char pad2C[0x4];
    ListEntry_829D1718 queued;  /* 0x30 */
    unsigned int busy;          /* 0x38 */
    char *buffer;               /* 0x3c */
    Resource_829D1718 resource; /* 0x40 */
} Pool_829D1718;

typedef struct State_829D1718 {
    char pad0000[0x34];
    unsigned int event[8]; /* 0x0034 */
    void *thread;          /* 0x0054 */
    char pad0058[0x20e0];
    Pool_829D1718 *pool; /* 0x2138 */
    char pad213C[0x1e8];
    unsigned int requests; /* 0x2324 */
    unsigned int replies;  /* 0x2328 */
    unsigned int lock;     /* 0x232c */
    unsigned int pad2330;  /* 0x2330 */
    /* volatile: cross-thread shutdown/busy flag written with __sync() in func_829CB7D8, read under
     * spinlock in func_829CDB48, and cleared outside spinlock before __sync() here. */
    volatile unsigned int waiting; /* 0x2334 */
} State_829D1718;

extern State_829D1718 lbl_83215000;
extern char lbl_8315C428[];

extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern unsigned char KfAcquireSpinLock(unsigned int *lock);
extern void KfReleaseSpinLock(unsigned int *lock, unsigned char irql);
extern int KeSetEvent(void *event, int increment, unsigned char wait);
extern long ObReferenceObjectByHandle(void *handle, void *type, void **object);
extern long ObOpenObjectByPointer(void *object, void **handle);
extern unsigned long RtlNtStatusToDosError(long status);
extern int Pool_HasPending_829D1718(Pool_829D1718 *pool);
extern int fn_829CB7D8(int wait);
extern void fn_82645740(void *thread);
extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void fn_8265C990(void *p, unsigned int flags);
extern unsigned int fn_82A93E40(unsigned int width, unsigned int height, unsigned int depth,
                                unsigned int levels, unsigned int format, unsigned int a, unsigned int b,
                                unsigned int c, unsigned int d, unsigned int e, unsigned int f,
                                Resource_829D1718 *resource, int g, int h);
extern unsigned int fn_82A93C88(unsigned int width, unsigned int height, unsigned int depth,
                                unsigned int levels, unsigned int format, unsigned int a, unsigned int b,
                                unsigned int c, unsigned int d, unsigned int e, Resource_829D1718 *resource,
                                int f, int g);
extern void fn_82A93F70(Resource_829D1718 *resource, void *data);
extern void fn_829CB790(Resource_829D1718 *resource);
extern void fn_829D0440(Pool_829D1718 *pool, int wait);

static __forceinline long HRESULT_FROM_WIN32_829D1718(unsigned long x)
{
    return (long)x <= 0 ? (long)x : (long)((x & 0x0000FFFF) | 0x80070000);
}

long fn_829D1718(int owner, unsigned int flags, unsigned int count, void *handle, void **out)
{
    Pool_829D1718 *pool = lbl_83215000.pool;
    long hr = 0;
    unsigned int i;
    long status;

    pool->busy = 1;
    {
        int pending = Pool_HasPending_829D1718(pool);
        int busy = fn_829CB7D8(1) != 0 || pending != 0;
        if (busy) {
            RtlLeaveCriticalSection(lbl_8315C428);
            fn_82645740(lbl_83215000.thread);
            for (;;) {
                unsigned char irql;
                int busy;

                RtlEnterCriticalSection(lbl_8315C428);
                pending = Pool_HasPending_829D1718(pool);
                irql = KfAcquireSpinLock(&lbl_83215000.lock);
                busy = lbl_83215000.requests != 0 || lbl_83215000.replies != 0;
                KfReleaseSpinLock(&lbl_83215000.lock, irql);
                if (!busy && pending == 0) {
                    break;
                }
                RtlLeaveCriticalSection(lbl_8315C428);
                KeSetEvent(lbl_83215000.event, 1, 0);
            }
        }
    }
    if (pool->count > 3) {
        hr = 0x83010003;
        goto Exit;
    }
    pool->event.type = 1;
    pool->event.signalState = 0;
    pool->flags = flags;
    InitList_829D1718(&pool->event.waiters);
    InitList_829D1718(&pool->queued);
    InitList_829D1718(&pool->free);
    if (handle != 0) {
        status = ObReferenceObjectByHandle(handle, 0, &pool->object);
        if (status < 0) {
            hr = HRESULT_FROM_WIN32_829D1718(RtlNtStatusToDosError(status));
            if (hr < 0) {
                goto Cleanup;
            }
        }
    }
    {
        Item_829D1718 *items;
        char *buffer;

        {
            unsigned int *poolCount = &pool->count;
            *poolCount = count + 3;
        }
        items = (Item_829D1718 *)fn_8265C940((count + 3) * sizeof(Item_829D1718), 0x209c0000);
        if (items == 0) {
            hr = 0x8007000e;
            goto Cleanup;
        }
        fn_8265C990(pool->items, 0x209c0000);
        pool->items = items;
        pool->pending = 0;
        if (hr < 0) {
            goto Cleanup;
        }
        buffer = (char *)fn_8265C940(pool->count << 14, 0xac9c0000);
        if (buffer == 0) {
            hr = 0x8007000e;
            goto Cleanup;
        }
        fn_8265C990(pool->buffer, 0xac9c0000);
        pool->buffer = buffer;
    }
    fn_82A93E40(0x50, 0x3c, pool->count, 1, 4, 0x1a220058, 0, 1, 0, -1, 0, &pool->resource, 0, 0);
    fn_82A93F70(&pool->resource, pool->buffer);
    for (i = 0; i < pool->count; i++) {
        Item_829D1718 *item = &pool->items[i];
        ListEntry_829D1718 *head;

        item->state = 7;
        item->owner = owner;
        item->flags = flags;
        item->data = pool->buffer + i * 0x4000;
        item->offset = i << 13;
        fn_82A93C88(0x50, 0x3c, 1, 4, 0x1a220058, 0, 1, 0, -1, 0, &item->resource, 0, 0);
        fn_82A93F70(&item->resource, item->data);
        item->current = &item->resource;
        item->used = 0;
        fn_829CB790(&item->resource);
        head = pool->free.next;
        item->link.next = head;
        item->link.prev = &pool->free;
        head->prev = &item->link;
        pool->free.next = &item->link;
    }
    status = ObOpenObjectByPointer(pool, out);
    if (status < 0) {
        hr = HRESULT_FROM_WIN32_829D1718(RtlNtStatusToDosError(status));
    }
Cleanup:
    if (hr < 0) {
        fn_829D0440(pool, 0);
    }
    if (hr >= 0) {
        __sync();
        if ((pool->flags & 0x10000) == 0) {
            KeSetEvent(pool, 1, 0);
            if (pool->object != 0) {
                KeSetEvent(pool->object, 1, 0);
            }
        }
    }
Exit:
    pool->busy = 0;
    lbl_83215000.waiting = 0;
    __sync();
    return hr;
}
