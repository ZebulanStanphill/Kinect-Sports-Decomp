typedef struct CacheEntry_82A22408 {
    struct CacheEntry_82A22408 *next; /* 0x00 */
    struct CacheEntry_82A22408 *prev; /* 0x04 */
    unsigned int size;                /* 0x08 */
    unsigned int pad0c;               /* 0x0c */
    unsigned int lruTick;             /* 0x10 */
    unsigned int f14;                 /* 0x14 */
    unsigned char priority;           /* 0x18 */
    unsigned char partition;          /* 0x19 */
    unsigned short pad1a;             /* 0x1a */
    unsigned int flags;               /* 0x1c */
    unsigned int refFlags;            /* 0x20 */
} CacheEntry_82A22408;

typedef struct CacheList_82A22408 {
    CacheEntry_82A22408 *next;
    CacheEntry_82A22408 *prev;
} CacheList_82A22408;

typedef struct CacheMgr_82A22408 {
    unsigned char critSec[0x2c]; /* 0x00 */
    CacheList_82A22408 listHead; /* 0x2c */
} CacheMgr_82A22408;

typedef struct CacheGlobal_82A22408 {
    unsigned int pad00;
    CacheMgr_82A22408 *mgr; /* 0x04 */
} CacheGlobal_82A22408;

extern CacheGlobal_82A22408 lbl_83219B90;
extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern void fn_82A21458(CacheMgr_82A22408 *mgr, CacheEntry_82A22408 *entry);

CacheEntry_82A22408 *fn_82A22408(__int64 minSize, unsigned char partition, unsigned int *hasLarger)
{
    CacheEntry_82A22408 *firstPinned = 0;
    CacheEntry_82A22408 *firstEvict = 0;
    CacheEntry_82A22408 *lastEvict = 0;
    CacheEntry_82A22408 *cur;
    CacheEntry_82A22408 *best;
    CacheEntry_82A22408 *bestAge;

    *hasLarger = 0;
    RtlEnterCriticalSection(lbl_83219B90.mgr);

    for (cur = lbl_83219B90.mgr->listHead.next; cur != (CacheEntry_82A22408 *)&lbl_83219B90.mgr->listHead;
         cur = cur->next) {
        unsigned int flags = cur->flags;
        if ((flags & 0x80) == 0 && (flags & 0x40) == 0 && (flags & 0x20) == 0 && (flags & 0x08) == 0 &&
            (cur->refFlags & 0x80000000u) == 0 && cur->partition == partition) {
            if (cur->f14 != 0 && firstPinned == 0) {
                firstPinned = cur;
            }
            if ((__int64)cur->size > minSize) {
                *hasLarger = 1;
            } else if ((flags & 0x02) != 0) {
                if (firstEvict == 0) {
                    firstEvict = cur;
                }
                lastEvict = cur;
            }
        }
    }

    if (lastEvict == 0) {
        if (firstPinned != 0) {
            fn_82A21458(lbl_83219B90.mgr, firstPinned);
            RtlLeaveCriticalSection(lbl_83219B90.mgr);
            return firstPinned;
        }
    } else {
        for (cur = lastEvict; cur != (CacheEntry_82A22408 *)&lbl_83219B90.mgr->listHead; cur = cur->next) {
            unsigned int flags = cur->flags;
            if ((flags & 0x80) == 0 && (flags & 0x40) == 0 && (flags & 0x20) == 0 && (flags & 0x08) == 0 &&
                (cur->refFlags & 0x80000000u) == 0 && cur->partition == partition) {
                if ((__int64)cur->size > minSize) {
                    *hasLarger = 1;
                } else if (cur->lruTick >= lastEvict->lruTick) {
                    fn_82A21458(lbl_83219B90.mgr, cur);
                    RtlLeaveCriticalSection(lbl_83219B90.mgr);
                    return cur;
                }
            }
        }
    }

    if (firstEvict != 0) {
        fn_82A21458(lbl_83219B90.mgr, firstEvict);
        RtlLeaveCriticalSection(lbl_83219B90.mgr);
        return firstEvict;
    }

    best = 0;
    bestAge = 0;
    for (cur = lbl_83219B90.mgr->listHead.next; cur != (CacheEntry_82A22408 *)&lbl_83219B90.mgr->listHead;
         cur = cur->next) {
        unsigned int flags = cur->flags;
        if ((flags & 0x80) == 0 && (flags & 0x40) == 0 && (flags & 0x20) == 0 && (flags & 0x08) == 0 &&
            (cur->refFlags & 0x80000000u) == 0 && cur->partition == partition) {
            if ((__int64)cur->size > minSize) {
                *hasLarger = 1;
            } else {
                if (best == 0 || cur->priority < best->priority || cur->lruTick < best->lruTick) {
                    best = cur;
                }
                if (bestAge == 0 || (best->flags & 0xffffff00u) > (bestAge->flags & 0xffffff00u)) {
                    bestAge = best;
                }
            }
        }
    }

    if (best != 0) {
        if (best->priority == bestAge->priority) {
            best = bestAge;
        }
        if (best != 0) {
            fn_82A21458(lbl_83219B90.mgr, best);
        }
    }

    RtlLeaveCriticalSection(lbl_83219B90.mgr);
    return best;
}
