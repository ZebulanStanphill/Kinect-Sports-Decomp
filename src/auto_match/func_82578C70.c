typedef struct Surface_82578C70 {
    char pad0[0x18];
    unsigned int width;
    unsigned int height;
} Surface_82578C70;

typedef struct Query_82578C70 {
    char pad0[0x8];
    void *fence;
} Query_82578C70;

typedef struct Entry_82578C70 {
    int active; /* 0x00 */
    int pad04;
    int hasItems;  /* 0x08 */
    int hasHandle; /* 0x0c */
    char pad10[0x54];
    void *res64; /* 0x64 */
    void *res68; /* 0x68 */
    void *res6c; /* 0x6c */
    void *res70; /* 0x70 */
    void *res74; /* 0x74 */
    void *res78; /* 0x78 */
    void *res7c; /* 0x7c */
    void *res80; /* 0x80 */
    char pad84[0xc];
    void *buffer90; /* 0x90 */
    char pad94[0xc];
    void *bufferA0; /* 0xa0 */
    char padA4[0xc];
    void *bufferB0;   /* 0xb0 */
    void *itemHandle; /* 0xb4 */
    void *handle;     /* 0xb8 */
    int itemCount;    /* 0xbc */
    void **items;     /* 0xc0 */
    char padC4[0x44];
    void *buffer108; /* 0x108 */
    char pad10C[0x8];
    void *buffer114;           /* 0x114 */
    void *depth;               /* 0x118 */
    Surface_82578C70 *surface; /* 0x11c */
    int surfaceWidth;          /* 0x120 */
    int hasSurface;            /* 0x124 */
    int pad128;
    int queryCount;           /* 0x12c */
    Query_82578C70 **queries; /* 0x130 */
    Surface_82578C70 *target; /* 0x134 */
    int targetWidth;          /* 0x138 */
    int hasTarget;            /* 0x13c */
} Entry_82578C70;

typedef struct Pool_82578C70 {
    unsigned short stride;
    unsigned short pad02;
    char *begin;
    char *end;
} Pool_82578C70;

typedef struct Owner_82578C70 {
    char pad0[0x34];
    Pool_82578C70 *pool;
} Owner_82578C70;

extern void fn_8251FA58(void *resource);
extern void fn_82545950(void **handle);
extern void fn_82545A90(void **handle);
extern void fn_8262F8D8(Surface_82578C70 *surface, int flags, int x, unsigned int width, int y,
                        unsigned int right, unsigned int height, int mode, int extra);
extern void fn_8262FBD8(Surface_82578C70 *surface, unsigned int width, int level);
extern void fn_8262FEC8(void *object);
extern int fn_826457A8(void *fence);
extern void fn_8265CA20(void *object);
extern void fn_8265CAA0(void *block);

static void ResetSurface(Surface_82578C70 *surface)
{
    fn_8262F8D8(surface, 0xc, 0, surface->width, 0, surface->width, surface->height, 2, 0);
}

void fn_82578C70(Owner_82578C70 *self)
{
    Pool_82578C70 *pool = self->pool;
    int count = (pool->end - pool->begin) / pool->stride;
    int index;

    for (index = 0; index < count; index++) {
        Entry_82578C70 *entry = (Entry_82578C70 *)(self->pool->begin + self->pool->stride * index + 0x10);
        int i;

        if (entry->active == 0)
            continue;
        entry->active = 0;
        if (entry->hasSurface != 0) {
            ResetSurface(entry->surface);
            fn_8262FBD8(entry->surface, entry->surface->width, 0);
            fn_8262FEC8(entry->depth);
            fn_8262FEC8(entry->surface);
            entry->depth = 0;
            entry->surface = 0;
            entry->surfaceWidth = 0;
            entry->hasSurface = 0;
        }
        if (entry->hasTarget != 0) {
            int *targetFlag = &entry->hasTarget;

            for (i = 0; i < entry->queryCount; i++) {
                while (fn_826457A8(entry->queries[i]->fence) != 0) {
                }
                fn_8265CA20(entry->queries[i]);
                entry->queries[i] = 0;
            }
            fn_8265CAA0(entry->queries);
            entry->queries = 0;
            ResetSurface(entry->target);
            fn_8262FBD8(entry->target, entry->target->width, 0);
            fn_8262FEC8(entry->target);
            entry->target = 0;
            entry->targetWidth = 0;
            *targetFlag = 0;
        }
        if (entry->hasHandle != 0 && entry->handle != 0)
            fn_82545950(&entry->handle);
        if (entry->hasItems != 0) {
            for (i = 0; i < entry->itemCount; i++)
                fn_8251FA58(entry->items[i]);
            fn_8265CAA0(entry->items);
            entry->items = 0;
            if (entry->itemHandle != 0)
                fn_82545A90(&entry->itemHandle);
        }
        fn_8265CAA0(entry->buffer108);
        entry->buffer108 = 0;
        fn_8251FA58(entry->res68);
        fn_8251FA58(entry->res6c);
        fn_8251FA58(entry->res70);
        fn_8265CAA0(entry->buffer114);
        entry->buffer114 = 0;
        fn_8265CAA0(entry->buffer90);
        entry->buffer90 = 0;
        fn_8265CAA0(entry->bufferA0);
        entry->bufferA0 = 0;
        fn_8265CAA0(entry->bufferB0);
        entry->bufferB0 = 0;
        fn_8251FA58(entry->res64);
        fn_8251FA58(entry->res74);
        fn_8251FA58(entry->res78);
        fn_8251FA58(entry->res7c);
        if (entry->res80 != 0)
            fn_8251FA58(entry->res80);
    }
}
