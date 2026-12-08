typedef struct HashEntry_82A2F578 {
    unsigned char hash[0x14];
    unsigned int state : 2; /* 0x14 */
    unsigned int freeBlocks : 15;
    unsigned int usedBlocks : 15;
} HashEntry_82A2F578;

typedef struct HashPage_82A2F578 {
    HashEntry_82A2F578 entries[170];
} HashPage_82A2F578;

typedef struct Page_82A2F578 {
    unsigned int offset;      /* 0x0 */
    unsigned char references; /* 0x4 */
    unsigned char next;       /* 0x5 */
    unsigned char previous;   /* 0x6 */
    unsigned char flags;      /* 0x7 */
} Page_82A2F578;

typedef struct Volume_82A2F578 {
    char pad0[0x30];
    Page_82A2F578 *pages;  /* 0x30 */
    unsigned char *memory; /* 0x34 */
    char pad38[0x64];
    unsigned int blockCount; /* 0x9c */
} Volume_82A2F578;

typedef struct Chain_82A2F578 Chain_82A2F578;

extern const unsigned int lbl_82089378[3];
extern void fn_82A2D260(Volume_82A2F578 *volume, int status);
extern int fn_82A2DDC0(Volume_82A2F578 *volume, unsigned int block, unsigned int level, int create,
                       HashPage_82A2F578 **page);
extern int fn_82A2F3F0(Volume_82A2F578 *volume, unsigned int block, unsigned int *freedCount,
                       unsigned int *releasedCount, unsigned int *lastBlock, Chain_82A2F578 *chain);
extern void fn_82A2BA48(Volume_82A2F578 *volume, unsigned int block, unsigned int level);

static __forceinline void ReleasePage(Volume_82A2F578 *volume, HashPage_82A2F578 *page)
{
    Page_82A2F578 *entry = &volume->pages[((unsigned char *)page - volume->memory) / 4096];

    entry->references--;
}

int fn_82A2F578(Volume_82A2F578 *volume, unsigned int block, unsigned int level, unsigned int *freedCount,
                unsigned int *releasedCount, unsigned int *lastBlock, Chain_82A2F578 *chain)
{
    HashPage_82A2F578 *page;
    HashPage_82A2F578 *hashes;
    HashEntry_82A2F578 *entry;
    unsigned int span;
    unsigned int childSpan;
    unsigned int group;
    unsigned int freed;
    unsigned int released;
    unsigned int next;
    unsigned int current;
    unsigned int start;
    unsigned int count;
    unsigned int totalFreed;
    unsigned int totalReleased;
    int status;

    current = block;
    span = lbl_82089378[level];
    childSpan = lbl_82089378[level - 1];
    if (current >= volume->blockCount) {
        fn_82A2D260(volume, 0xC0000032);
        return 0xC0000032;
    }
    status = fn_82A2DDC0(volume, current, level, 0, &page);
    if (status < 0) {
        return status;
    }
    hashes = page;
    group = current / span;
    totalFreed = 0;
    totalReleased = 0;
    do {
        entry = &hashes->entries[current / childSpan % 170];
        if (level == 1) {
            status = fn_82A2F3F0(volume, current, &freed, &released, &next, chain);
        } else {
            status = fn_82A2F578(volume, current, level - 1, &freed, &released, &next, chain);
        }
        if (status < 0) {
            break;
        }
        entry->freeBlocks += freed;
        entry->usedBlocks += released;
        start = current - current % childSpan;
        count = volume->blockCount - start;
        if (count > childSpan) {
            count = childSpan;
        }
        if ((count == entry->freeBlocks && count == childSpan) || count == entry->usedBlocks) {
            fn_82A2BA48(volume, start, level);
        }
        totalFreed += freed;
        totalReleased += released;
        current = next;
    } while (current != 0xFFFFFF && current / span == group);
    ReleasePage(volume, hashes);
    *freedCount = totalFreed;
    *releasedCount = totalReleased;
    *lastBlock = next;
    return status;
}
