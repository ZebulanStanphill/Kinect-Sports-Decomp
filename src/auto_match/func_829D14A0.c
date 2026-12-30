typedef struct ListEntry_829D14A0 {
    struct ListEntry_829D14A0 *next;
    struct ListEntry_829D14A0 *prev;
} ListEntry_829D14A0;

typedef struct Resource_829D14A0 {
    unsigned int words[13];
} Resource_829D14A0;

typedef struct Item_829D14A0 {
    ListEntry_829D14A0 link; /* 0x00 */
    char pad08[0xc];
    unsigned int state;         /* 0x14 */
    int owner;                  /* 0x18 */
    Resource_829D14A0 *current; /* 0x1c */
    unsigned int flags;         /* 0x20 */
    char pad24[0xc];
    Resource_829D14A0 resource; /* 0x30 */
    char *data;                 /* 0x64 */
    unsigned int offset;        /* 0x68 */
    unsigned int used;          /* 0x6c */
    char pad70[0x8];
} Item_829D14A0;

typedef struct KEvent_829D14A0 {
    unsigned char type;
    char pad01[3];
    int signalState;
    ListEntry_829D14A0 waiters;
} KEvent_829D14A0;

typedef struct Pool_829D14A0 {
    KEvent_829D14A0 event;      /* 0x00 */
    void *object;               /* 0x10 */
    unsigned int flags;         /* 0x14 */
    unsigned int count;         /* 0x18 */
    Item_829D14A0 *items;       /* 0x1c */
    unsigned int pending;       /* 0x20 */
    ListEntry_829D14A0 free;    /* 0x24 */
    unsigned int pad2c;         /* 0x2c */
    ListEntry_829D14A0 queued;  /* 0x30 */
    unsigned int busy;          /* 0x38 */
    char *buffer;               /* 0x3c */
    Resource_829D14A0 resource; /* 0x40 */
    char pad74[0x8];
} Pool_829D14A0;

typedef struct State_829D14A0 {
    char pad0000[0x2138];
    Pool_829D14A0 *pool;
} State_829D14A0;

extern State_829D14A0 lbl_83215000;
extern char lbl_8315C428[];
extern char lbl_8315C408[];

extern void *memset(void *dst, int val, unsigned int size);
extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern long ObCreateObject(void *type, void *attr, unsigned int size, void **object);
extern void ObDereferenceObject(void *object);
extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void fn_829D0440(Pool_829D14A0 *pool, int wait);
extern unsigned int fn_82A93E40(unsigned int width, unsigned int height, unsigned int depth,
                                unsigned int levels, unsigned int format, unsigned int a, unsigned int b,
                                unsigned int c, unsigned int d, unsigned int e, unsigned int f,
                                Resource_829D14A0 *resource, int g, int h);
extern unsigned int fn_82A93C88(unsigned int width, unsigned int height, unsigned int depth,
                                unsigned int levels, unsigned int format, unsigned int a, unsigned int b,
                                unsigned int c, unsigned int d, unsigned int e, Resource_829D14A0 *resource,
                                int f, int g);
extern void fn_82A93F70(Resource_829D14A0 *resource, void *data);
extern void fn_829CB790(Resource_829D14A0 *resource);

static __forceinline void InitList_829D14A0(ListEntry_829D14A0 *h)
{
    h->next = h;
    h->prev = h;
}

static __forceinline void InitEvent_829D14A0(KEvent_829D14A0 *ev)
{
    ev->type = 1;
    ev->signalState = 0;
    InitList_829D14A0(&ev->waiters);
}

static __forceinline void InsertHead_829D14A0(ListEntry_829D14A0 *head, ListEntry_829D14A0 *entry)
{
    ListEntry_829D14A0 *first = head->next;
    entry->next = first;
    entry->prev = head;
    first->prev = entry;
    head->next = entry;
}

long fn_829D14A0(void)
{
    long hr = 0;
    Pool_829D14A0 *pool;
    unsigned int i;

    RtlEnterCriticalSection(lbl_8315C428);
    pool = 0;
    do {
        if (ObCreateObject(lbl_8315C408, 0, sizeof(Pool_829D14A0), (void **)&pool) < 0) {
            hr = 0x8007000e;
            break;
        }
        memset(pool, 0, sizeof(Pool_829D14A0));
        InitList_829D14A0(&pool->free);
        InitList_829D14A0(&pool->queued);
        pool->pad2c = 0;
        InitEvent_829D14A0(&pool->event);
        pool->count = 3;
        pool->items = (Item_829D14A0 *)fn_8265C940(pool->count * sizeof(Item_829D14A0), 0x209c0000);
        if (pool->items == 0) {
            hr = 0x8007000e;
            break;
        }
        pool->buffer = (char *)fn_8265C940(pool->count << 14, 0xac9c0000);
        if (pool->buffer == 0) {
            hr = 0x8007000e;
            break;
        }
        fn_82A93E40(0x50, 0x3c, pool->count, 1, 4, 0x1a220058, 0, 1, 0, -1, 0, &pool->resource, 0, 0);
        fn_82A93F70(&pool->resource, pool->buffer);
        for (i = 0; i < pool->count; i++) {
            Item_829D14A0 *item = &pool->items[i];
            item->state = 7;
            item->owner = 0;
            item->data = pool->buffer + i * 0x4000;
            item->offset = (i * 0x4000) >> 1;
            fn_82A93C88(0x50, 0x3c, 1, 4, 0x1a220058, 0, 1, 0, -1, 0, &item->resource, 0, 0);
            fn_82A93F70(&item->resource, item->data);
            item->current = &item->resource;
            item->used = 0;
            fn_829CB790(&item->resource);
            InsertHead_829D14A0(&pool->free, &item->link);
        }
        lbl_83215000.pool = pool;
    } while (0);
    if (hr < 0) {
        fn_829D0440(pool, 1);
        ObDereferenceObject(pool);
    }
    RtlLeaveCriticalSection(lbl_8315C428);
    return hr;
}
