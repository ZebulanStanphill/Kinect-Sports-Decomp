typedef struct Entry_82A2EEB0 {
    char pad0[0x14];
    union {
        unsigned int word; /* 0x14: top two bits mark the entry in use */
        struct {
            unsigned int flags : 8;
            unsigned int next : 24;
        } bits;
    } link;
} Entry_82A2EEB0;

typedef struct Page_82A2EEB0 {
    int pad0;
    unsigned char refs; /* 0x04 */
    char pad5[3];
} Page_82A2EEB0;

typedef struct Pool_82A2EEB0 {
    char pad0[0x30];
    Page_82A2EEB0 *pages; /* 0x30 */
    char *base;           /* 0x34 */
    char pad38[0x64];
    unsigned int count; /* 0x9c */
    int freeCount;      /* 0xa0 */
} Pool_82A2EEB0;

typedef struct Request_82A2EEB0 {
    unsigned int remaining;   /* 0x00 */
    unsigned int first;       /* 0x04 */
    unsigned int last;        /* 0x08 */
    Entry_82A2EEB0 *tail;     /* 0x0c */
    char *pending;            /* 0x10 */
} Request_82A2EEB0;

extern int fn_82A2DDC0(Pool_82A2EEB0 *pool, unsigned int start, int flags, unsigned int count,
                       Entry_82A2EEB0 **entries);

int fn_82A2EEB0(Pool_82A2EEB0 *pool, unsigned int start, unsigned int count, Request_82A2EEB0 *request)
{
    unsigned int index = start;
    Entry_82A2EEB0 *entries;
    Entry_82A2EEB0 *block;
    Entry_82A2EEB0 *entry;
    Entry_82A2EEB0 *tail;
    char *pending;
    unsigned int end;
    unsigned int remaining;
    unsigned int first;
    unsigned int last;
    int freeCount;
    int hr;

    hr = fn_82A2DDC0(pool, index, 0, count, &entries);
    if (hr < 0)
        return hr;
    end = pool->count - index;
    block = entries;
    if (end > 0xaa)
        end = 0xaa;
    end += index;
    remaining = request->remaining;
    last = -1;
    first = -1;
    tail = request->tail;
    freeCount = pool->freeCount;
    pending = request->pending;
    for (entry = block; index < end; index++, entry++) {
        if ((entry->link.word & 0xc0000000) == 0) {
            if (tail != 0) {
                tail->link.bits.next = index;
                if (pending != 0) {
                    {
                    Page_82A2EEB0 *page = &pool->pages[(pending - pool->base) / 4096];

                    page->refs = page->refs - 1;
                }
                    pending = 0;
                    request->pending = 0;
                }
            }
            entry->link.word |= 0xc0000000;
            if (first > index)
                first = index;
            last = index;
            tail = entry;
            freeCount--;
            if (--remaining == 0)
                break;
        }
    }
    request->remaining = remaining;
    pool->freeCount = freeCount;
    if (request->first > first)
        request->first = first;
    request->last = last;
    request->tail = tail;
    request->pending = (char *)block;
    return 0;
}
