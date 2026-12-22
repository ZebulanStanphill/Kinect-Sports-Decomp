typedef struct Range_82FFBEF8 {
    int start;
    int length;
} Range_82FFBEF8;

typedef struct Item_82FFBEF8 {
    int key;    /* 0x0 */
    int start;  /* 0x4 */
    int length; /* 0x8 */
} Item_82FFBEF8;

typedef struct Request_82FFBEF8 {
    char pad0[0x20];
    unsigned int doneCount; /* 0x20 */
    unsigned int itemCount; /* 0x24 */
    Item_82FFBEF8 *items;   /* 0x28 */
} Request_82FFBEF8;

typedef struct Entry_82FFBEF8 {
    int state;        /* 0x0 */
    int pad4;         /* 0x4 */
    char ranges[0xc]; /* 0x8 */
    int refCount;     /* 0x14 */
    int key;          /* 0x18 */
} Entry_82FFBEF8;

typedef struct Manager_82FFBEF8 {
    char pad0[0x50];
    char lock[0x40]; /* 0x50 */
    char map[0x10];  /* 0x90 */
} Manager_82FFBEF8;

extern void RtlEnterCriticalSection(void *lock);
extern void RtlLeaveCriticalSection(void *lock);
extern Entry_82FFBEF8 *fn_82FFE7A0(void *map, int key, unsigned char *existed);
extern int fn_82FFE5B8(void *list, Request_82FFBEF8 *key, Range_82FFBEF8 value);
extern void fn_82FFF2F0(void *map, int key);
extern void fn_82FFB818(Manager_82FFBEF8 *self, Request_82FFBEF8 *request);

static __forceinline int AddRange(Entry_82FFBEF8 *entry, int start, int length, Request_82FFBEF8 *request)
{
    Range_82FFBEF8 range;
    range.start = start;
    range.length = length;
    return fn_82FFE5B8(entry->ranges, request, range) != 0 ? 1 : 0x34;
}

static __forceinline Entry_82FFBEF8 *Lookup(void *map, int key, unsigned char *existed)
{
    *existed = 0;
    return fn_82FFE7A0(map, key, existed);
}

int fn_82FFBEF8(Manager_82FFBEF8 *self, int base, Request_82FFBEF8 *request)
{
    int result;
    unsigned int i;

    if (request->doneCount != 0 || request->itemCount == 0) {
        return 1;
    }
    result = 0x34;
    if (request->items != 0) {
        for (i = 0; i < request->itemCount; i++) {
            Item_82FFBEF8 *item = &request->items[i];
            Entry_82FFBEF8 *entry;
            unsigned char wasPresent;

            void *lock = self->lock;
            void *map = self->map;

            RtlEnterCriticalSection(lock);
            {
                unsigned char existed;
                entry = Lookup(map, item->key, &existed);
                wasPresent = existed;
                if (wasPresent == 0 || entry->state == 0) {
                    if (entry == 0) {
                        RtlLeaveCriticalSection(lock);
                        break;
                    }
                    entry->key = item->key;
                    result = AddRange(entry, item->start + base, item->length, request);
                    if (result != 1) {
                        fn_82FFF2F0(map, item->key);
                        RtlLeaveCriticalSection(lock);
                        break;
                    }
                    if (wasPresent != 0) {
                        entry->refCount++;
                    }
                } else {
                    entry->refCount++;
                }
                RtlLeaveCriticalSection(lock);
                request->doneCount++;
            }
        }
        if (request->itemCount == i) {
            result = 1;
        }
    }
    if (result != 1) {
        fn_82FFB818(self, request);
    }
    return result;
}
