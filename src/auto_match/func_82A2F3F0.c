typedef struct HashEntry_82A2F3F0 {
    unsigned char hash[0x14];
    unsigned int state : 2; /* 0x14 */
    unsigned int unused : 6;
    unsigned int next : 24;
} HashEntry_82A2F3F0;

typedef struct HashPage_82A2F3F0 {
    HashEntry_82A2F3F0 entries[170];
} HashPage_82A2F3F0;

typedef struct Page_82A2F3F0 {
    unsigned int offset;      /* 0x0 */
    unsigned char references; /* 0x4 */
    unsigned char next;       /* 0x5 */
    unsigned char previous;   /* 0x6 */
    unsigned char flags;      /* 0x7 */
} Page_82A2F3F0;

typedef struct Volume_82A2F3F0 {
    char pad0[0x30];
    Page_82A2F3F0 *pages;  /* 0x30 */
    unsigned char *memory; /* 0x34 */
    char pad38[0x64];
    unsigned int blockCount; /* 0x9c */
} Volume_82A2F3F0;

typedef struct Chain_82A2F3F0 {
    unsigned int first;         /* 0x0 */
    HashEntry_82A2F3F0 *copy;   /* 0x4 */
} Chain_82A2F3F0;

extern void fn_82A2D260(Volume_82A2F3F0 *volume, int status);
extern int fn_82A2DDC0(Volume_82A2F3F0 *volume, unsigned int block, unsigned int level, int create,
                       HashPage_82A2F3F0 **page);
extern void *memcpy(void *dst, const void *src, unsigned int size);

static __forceinline void ReleasePage(Volume_82A2F3F0 *volume, void *page)
{
    Page_82A2F3F0 *entry = &volume->pages[((unsigned char *)page - volume->memory) / 4096];

    entry->references--;
}

int fn_82A2F3F0(Volume_82A2F3F0 *volume, unsigned int block, unsigned int *freedCount,
                unsigned int *releasedCount, unsigned int *lastBlock, Chain_82A2F3F0 *chain)
{
    HashPage_82A2F3F0 *page;
    HashPage_82A2F3F0 *hashes;
    HashEntry_82A2F3F0 *entry;
    unsigned int group;
    unsigned int freed;
    unsigned int released;
    int status;

    if (block >= volume->blockCount) {
        status = 0xC0000032;
        fn_82A2D260(volume, status);
        return status;
    }
    status = fn_82A2DDC0(volume, block, 0, 0, &page);
    if (status < 0) {
        return status;
    }
    hashes = page;
    group = block / 170;
    released = 0;
    freed = 0;
    for (;;) {
        entry = &hashes->entries[block % 170];
        block = entry->next;
        if (chain->first != 0) {
            chain->first = 0;
            if (entry->state != 2 && entry->state != 3) {
                goto corrupt;
            }
        } else if (entry->state == 2) {
            entry->state = 1;
            freed++;
        } else if (entry->state == 3) {
            entry->state = 0;
            released++;
        } else {
            goto corrupt;
        }
        entry->next = 0xFFFFFF;
        if (chain->copy != 0) {
            memcpy(chain->copy, entry, sizeof(*entry));
            block = 0xFFFFFF;
        }
        if (block == 0xFFFFFF || block / 170 != group) {
            goto done;
        }
    }
corrupt:
    status = 0xC0000032;
    fn_82A2D260(volume, status);
done:
    ReleasePage(volume, hashes);
    *freedCount = freed;
    *releasedCount = released;
    *lastBlock = block;
    return status;
}
