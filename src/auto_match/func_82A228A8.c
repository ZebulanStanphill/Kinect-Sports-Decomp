typedef struct CacheEntry_82A228A8 {
    struct CacheEntry_82A228A8 *next;
    struct CacheEntry_82A228A8 *prev;
    unsigned int size;
    unsigned int reserved;
    unsigned int timestamp;
    unsigned int reserved14;
    unsigned char priority;
    unsigned char reserved19;
    unsigned char samples;
    unsigned char reserved1b;
    unsigned int flags;
} CacheEntry_82A228A8;

typedef struct CacheDirectory_82A228A8 {
    char lock[0x2c];
    CacheEntry_82A228A8 list;
} CacheDirectory_82A228A8;

typedef struct CacheState_82A228A8 {
    unsigned int reserved;
    CacheDirectory_82A228A8 *directory;
    char pad08[0x120];
    unsigned int pending;
    unsigned int reserved12c;
    unsigned int scanStart;
    unsigned int gracePeriod;
    unsigned int bytesPerSecond;
} CacheState_82A228A8;

extern CacheState_82A228A8 lbl_83219B90;
extern unsigned __int64 lbl_8315D2F0;
extern void fn_82A1E228(unsigned __int64 *);
extern void fn_82A20618(unsigned int);
extern unsigned int fn_82A22760(__int64, __int64 *, unsigned char, int, int);

void fn_82A228A8(void)
{
    union {
        unsigned __int64 clock;
        __int64 bytes;
    } total;

    unsigned int inactiveSize = 0;
    unsigned int eligibleSize = 0;
    unsigned int activeSize = 0;
    unsigned int activeWeight = 0;
    unsigned int inactiveWeight = 0;
    unsigned int elapsed;
    unsigned int divisor;
    CacheEntry_82A228A8 *entry;
    CacheDirectory_82A228A8 *directory;

    fn_82A1E228(&total.clock);
    elapsed = (unsigned int)(total.clock / 10000000) - (unsigned int)lbl_8315D2F0;
    directory = lbl_83219B90.directory;
    entry = directory->list.next;
    while (entry != &directory->list) {
        unsigned int flags = entry->flags;
        if (!(flags & 0x80)) {
            unsigned char samples = entry->samples;
            unsigned int size = entry->size;
            unsigned int kilobytes = size >> 10;
            unsigned int weight = (flags >> 8) / samples;
            if (flags & 0x40) {
                unsigned int sum = weight + activeWeight;
                activeWeight = sum < activeWeight || sum < weight ? ~0u : sum;
                if (entry->priority >= 20) {
                    unsigned int age = size / lbl_83219B90.bytesPerSecond;
                    activeSize += kilobytes;
                    if (age + entry->timestamp + lbl_83219B90.gracePeriod <= elapsed)
                        eligibleSize += kilobytes;
                }
            } else {
                unsigned int sum = weight + inactiveWeight;
                inactiveWeight = sum < inactiveWeight || sum < weight ? ~0u : sum;
                inactiveSize += kilobytes;
            }
            if (samples < 255) {
                entry->samples = samples + 1;
                directory = lbl_83219B90.directory;
            }
        }
        entry = entry->next;
    }

    divisor = eligibleSize ? eligibleSize : 1;
    if (eligibleSize >= activeSize / 4 &&
        inactiveWeight / ((inactiveSize << 8) / divisor) > activeWeight >> 8) {
        unsigned int marked = 0;
        unsigned int scanStart;
        total.bytes = 0;
        lbl_83219B90.pending = fn_82A22760((eligibleSize / 3) << 10, &total.bytes, 20, 1, 0);
        directory = lbl_83219B90.directory;
        scanStart = lbl_83219B90.scanStart;
        entry = directory->list.prev;
        while (entry != &directory->list) {
            unsigned int flags = entry->flags;
            if (!(flags & 0x80) && !(flags & 0x40) && entry->size <= total.bytes && !(flags & 2) &&
                entry->timestamp >= scanStart) {
                entry->flags = flags | 2;
                marked += entry->size;
                if (marked >= total.bytes)
                    break;
                directory = lbl_83219B90.directory;
            }
            entry = entry->prev;
        }
        fn_82A20618(2);
        lbl_83219B90.scanStart = 0;
        directory = lbl_83219B90.directory;
        entry = directory->list.next;
        while (entry != &directory->list) {
            unsigned int flags = entry->flags;
            if (!(flags & 0x80)) {
                entry->flags = ((flags >> 1) & 0x7fffff00) | (flags & 0xff);
                directory = lbl_83219B90.directory;
            }
            entry = entry->next;
        }
    }
}
