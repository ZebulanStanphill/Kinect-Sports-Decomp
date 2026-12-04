typedef struct PageState_82A2EC98 {
    unsigned int reserved;
    unsigned char references;
    char pad05[3];
} PageState_82A2EC98;

typedef struct BlockInfo_82A2EC98 {
    struct {
        unsigned int words[5];
    } hash;

    union {
        unsigned int word;

        struct {
            unsigned int allocated : 1;
            unsigned int clean : 1;
            unsigned int free : 15;
            unsigned int used : 15;
        } fields;
    } state;
} BlockInfo_82A2EC98;

typedef struct HashPage_82A2EC98 {
    BlockInfo_82A2EC98 info;
    char pad18[0xfd8];
    unsigned int oldSize;
} HashPage_82A2EC98;

typedef struct Storage_82A2EC98 {
    char pad00[0x20];
    unsigned __int64 fileOffset;
    void *file;
    unsigned int reserved;
    PageState_82A2EC98 *pages;
    char *pageBase;
    char pad38[0x60];
    unsigned int capacity;
    unsigned int blocks;
    unsigned int used;
    unsigned int free;
    char padA8[8];
    BlockInfo_82A2EC98 root;
    char padC8[2];
    unsigned char depth;
    char padCB[2];
    unsigned char fixedSize;
} Storage_82A2EC98;

extern int fn_82A2DB28(Storage_82A2EC98 *, unsigned int, unsigned int, HashPage_82A2EC98 **, unsigned int *);
extern int fn_82A2E260(Storage_82A2EC98 *, unsigned int, unsigned int);
extern int NtSetInformationFile(void *, unsigned int *, const void *, unsigned int, unsigned int);
extern void XeCryptSha(const void *, unsigned int, const void *, unsigned int, const void *, unsigned int,
                       void *, unsigned int);

int fn_82A2EC98(Storage_82A2EC98 *storage, unsigned int count)
{
    unsigned int oldSize = storage->blocks;
    unsigned int newSize = oldSize + count;
    unsigned int bottom;
    unsigned int middle;
    unsigned int top;
    unsigned int depth;
    HashPage_82A2EC98 *page;
    unsigned int scratch;
    unsigned __int64 size;
    unsigned int statusBlock[2];

    if (count > storage->capacity || newSize > storage->capacity)
        return (int)0xc000007f;
    bottom = (newSize + 169) / 170;
    depth = 0;
    if (bottom > 1) {
        depth = 1;
        middle = (bottom + 169) / 170;
    } else {
        middle = 0;
    }
    if (middle > 1) {
        depth = 2;
        top = (middle + 169) / 170;
    } else {
        top = 0;
    }
    if (!storage->fixedSize) {
        int status;
        size = ((unsigned __int64)((top + middle + bottom) * 2 + newSize) << 12) + storage->fileOffset;
        status = NtSetInformationFile(storage->file, statusBlock, &size, 8, 20);
        if (status < 0)
            return status;
    }
    if (oldSize != 0 && storage->depth < depth) {
        unsigned int level;
        fn_82A2E260(storage, 0, ~0u);
        level = storage->depth + 1;
        if (level <= depth)
            do {
                unsigned int nextLevel = level + 1;
                int status = fn_82A2DB28(storage, 0, nextLevel, &page, &scratch);
                if (status < 0)
                    return status;
                page->info.hash = storage->root.hash;
                page->info.state.fields.used = storage->used;
                page->info.state.fields.free = storage->free;
                page->info.state.fields.allocated = storage->root.state.fields.allocated;
                page->info.state.fields.clean = storage->root.state.fields.clean;
                page->oldSize = oldSize;
                XeCryptSha(page, 0x1000, 0, 0, 0, 0, storage->root.hash.words, 20);
                {
                    PageState_82A2EC98 *state = &storage->pages[((char *)page - storage->pageBase) / 0x1000];
                    state->references = state->references - 1;
                }
                level = nextLevel;
                storage->root.state.word = (storage->root.state.word & 0x3fffffff) | 0x80000000;
            } while (level <= depth);
    }
    storage->blocks = newSize;
    storage->depth = (unsigned char)depth;
    storage->used += count;
    return 0;
}
