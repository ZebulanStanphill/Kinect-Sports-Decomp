#pragma pack(push, 4)

typedef struct CacheEntry_82A25708 {
    char pad00[8];
    unsigned int size;
    char pad0c[0x10];
    unsigned int flags;
} CacheEntry_82A25708;

typedef struct CacheState_82A25708 {
    char pad00[4];
    void *directory;
    char pad08[8];
    char lock[0x18];
    char pad28[0x44];
    unsigned __int64 freedBytes;
    char pad74[0x2c];
    __int64 limit;
    char padA8[0x38];
    unsigned int flags;
    char padE4[0x40];
    unsigned int lastScan;
    unsigned int pending;
    unsigned int lastPrune;
    unsigned int scanStart;
} CacheState_82A25708;

#pragma pack(pop)

extern CacheState_82A25708 lbl_83219B90;
extern unsigned __int64 lbl_8315D2F0;
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern void fn_82A1E228(unsigned __int64 *);
extern unsigned int fn_82A1F2F8(void);
extern unsigned int fn_82A1F610(void *, char *, char *, int);
extern void fn_82A20618(unsigned int);
extern void fn_82A20F98(__int64 *);
extern void fn_82A214B0(void *, CacheEntry_82A25708 *);
extern unsigned int fn_82A21508(void *, unsigned int (*)(void *, char *, char *, int), void *);
extern CacheEntry_82A25708 *fn_82A22408(__int64, unsigned int, int *);
extern CacheEntry_82A25708 *fn_82A226B0(void);
extern unsigned int fn_82A22760(__int64, __int64 *, unsigned char, int, int);
extern void fn_82A228A8(void);
extern unsigned int fn_82A23980(void);
extern unsigned int fn_82A24480(CacheEntry_82A25708 *);
extern unsigned int fn_82A25478(CacheEntry_82A25708 *);

void fn_82A25708(void)
{
    CacheEntry_82A25708 *entry;

    union {
        __int64 bytes;
        int needsScan;
    } result;

    union {
        __int64 available;
        unsigned __int64 clock;
    } measure;

    __int64 available;
    unsigned int flags;

    if (lbl_83219B90.pending != 0 && (entry = fn_82A226B0()) != 0) {
        if (!fn_82A24480(entry)) {
            lbl_83219B90.freedBytes += entry->size;
        } else {
            flags = entry->flags | 4;
        set_flags:
            entry->flags = flags;
        }
    release_entry:
        fn_82A214B0(lbl_83219B90.directory, entry);
    signal_worker:
        fn_82A20618(2);
        return;
    } else if (lbl_83219B90.scanStart == 0) {
        if (lbl_83219B90.limit != 0) {
            result.bytes = 0;
            RtlEnterCriticalSection(lbl_83219B90.lock);
            fn_82A21508(lbl_83219B90.directory, fn_82A1F610, &result.bytes);
            RtlLeaveCriticalSection(lbl_83219B90.lock);
            available = lbl_83219B90.limit - result.bytes;
        } else {
            fn_82A20F98(&measure.available);
            available = measure.available;
        }

        if (available < 0) {
            if (lbl_83219B90.lastPrune != 0 && fn_82A1F2F8() - lbl_83219B90.lastPrune < 10000)
                return;
            lbl_83219B90.lastPrune = fn_82A1F2F8();
            result.bytes = 0;
            available = -available;
            lbl_83219B90.pending = fn_82A22760(available, &result.bytes, 20, 1, 1);
            if (result.bytes < available) {
                unsigned int count = fn_82A22760(available, &result.bytes, 0, 0, 1);
                lbl_83219B90.pending = lbl_83219B90.pending + count;
            }
            goto signal_worker;
        }

        RtlEnterCriticalSection(lbl_83219B90.lock);
        {
            int *needsScan = &result.needsScan;
            unsigned int source = fn_82A23980();
            entry = fn_82A22408(available, source, needsScan);
        }
        RtlLeaveCriticalSection(lbl_83219B90.lock);
        if (entry != 0) {
            if (fn_82A25478(entry) != 0) {
                flags = entry->flags | 8;
                goto set_flags;
            }
        } else if (result.needsScan != 0) {
            fn_82A1E228(&measure.clock);
            lbl_83219B90.scanStart = (unsigned int)(measure.clock / 10000000) - (unsigned int)lbl_8315D2F0;
        }
    } else {
        if ((lbl_83219B90.flags & 8) != 0 && fn_82A1F2F8() - lbl_83219B90.lastScan >= 30000) {
            RtlEnterCriticalSection(lbl_83219B90.lock);
            fn_82A228A8();
            lbl_83219B90.lastScan = fn_82A1F2F8();
            RtlLeaveCriticalSection(lbl_83219B90.lock);
        } else {
            unsigned int elapsed = fn_82A1F2F8() - lbl_83219B90.scanStart;
            lbl_83219B90.scanStart &= (elapsed >= 30000) - 1u;
        }
    }
}
