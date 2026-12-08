typedef struct PageState_82A2E6A8 {
    unsigned int reserved;
    unsigned char references;
    char pad05[3];
} PageState_82A2E6A8;

typedef struct Block_82A2E6A8 {
    unsigned int hash[5];
    unsigned int state;
} Block_82A2E6A8;

typedef struct Storage_82A2E6A8 {
    char pad00[0x30];
    PageState_82A2E6A8 *pages;
    char *pageBase;
    char pad38[0x64];
    unsigned int blocks;
} Storage_82A2E6A8;

typedef struct File_82A2E6A8 {
    char pad00[0x14];
    unsigned int length;
    char pad18[8];
    unsigned int firstBlock;
    unsigned int lastBlock;
    unsigned int runStart;
    unsigned int runSize;
    unsigned int runBlock;
} File_82A2E6A8;

typedef struct Statistics_82A2E6A8 {
    char pad00[0x10];
    unsigned int lookups;
    unsigned int linksFollowed;
} Statistics_82A2E6A8;

extern Statistics_82A2E6A8 lbl_83219D04;
extern unsigned int fn_82A2BAF0(Storage_82A2E6A8 *, unsigned int, unsigned int, Block_82A2E6A8 **,
                                PageState_82A2E6A8 **);
extern unsigned int fn_82A2C6F8(Storage_82A2E6A8 *, unsigned int);
extern int fn_82A2DC18(Storage_82A2E6A8 *, unsigned int, unsigned int, Block_82A2E6A8 **);

int fn_82A2E6A8(Storage_82A2E6A8 *storage, File_82A2E6A8 *file, unsigned int position, unsigned int *block,
                unsigned int *available, unsigned int *needsRead)
{
    unsigned int offset = position & ~0xfffu;
    unsigned int inBlock = position & 0xfff;
    unsigned int runStart;
    unsigned int runSize;
    unsigned int runBlock;
    unsigned int current;
    unsigned int next;
    unsigned int cursor;
    unsigned int pageStart;
    unsigned int loadedStart;
    Block_82A2E6A8 *page;
    Block_82A2E6A8 *loaded;
    int status;

    unsigned int length = file->length;

    lbl_83219D04.lookups++;
    if (offset >= length)
        return (int)0xc0000011;
    if (needsRead != 0)
        *needsRead = 0;

    runStart = file->runStart;
    runSize = file->runSize;
    runBlock = file->runBlock;
    if (offset >= runStart && offset < runStart + runSize) {
        unsigned int distance = offset - runStart;
        *block = (distance >> 12) + runBlock;
        *available = runSize - distance - inBlock;
        if (needsRead != 0)
            *needsRead = fn_82A2C6F8(storage, *block) == 0;
        return 0;
    }
    if (offset == 0) {
        current = file->firstBlock;
    single:
        *block = current;
        *available = 0x1000 - inBlock;
        return 0;
    }
    if (offset + 0x1000 == file->length) {
        current = file->lastBlock;
        if (current != ~0u)
            goto single;
    }
    if (offset > runStart) {
        cursor = runStart + runSize - 0x1000;
        current = runBlock + (runSize >> 12) - 1;
    } else {
        current = file->firstBlock;
        cursor = 0;
        runStart = 0;
        runSize = 0x1000;
        runBlock = current;
    }

    page = 0;
    loaded = 0;
    loadedStart = 0;
    do {
        unsigned int index;
        lbl_83219D04.linksFollowed++;
        index = current % 170;
        pageStart = current - index;
        if (page == 0 || pageStart != loadedStart) {
            PageState_82A2E6A8 *pageState;
            if (page != 0) {
                PageState_82A2E6A8 *state = &storage->pages[((char *)page - storage->pageBase) / 0x1000];
                state->references = state->references - 1;
            }
            if (!fn_82A2BAF0(storage, pageStart, 1, &loaded, &pageState)) {
                if (needsRead != 0)
                    *needsRead = 1;
                status = fn_82A2DC18(storage, pageStart, 0, &loaded);
                if (status < 0)
                    return status;
            } else if (needsRead != 0) {
                *needsRead = 0;
            }
            page = loaded;
            loadedStart = pageStart;
        }
        next = page[index].state & 0xffffff;
        if (next >= storage->blocks) {
            status = (int)0xc0000032;
            goto release;
        }
        cursor += 0x1000;
        if (next == current + 1) {
            runSize += 0x1000;
        } else {
            runStart = cursor;
            runSize = 0x1000;
            runBlock = next;
        }
        current = next;
    } while (cursor != offset);

    *block = next;
    for (cursor += 0x1000; cursor != file->length; cursor += 0x1000) {
        unsigned int index = next - pageStart;
        if (index >= 169)
            goto save_run;
        next = page[index].state & 0xffffff;
        if (next >= storage->blocks || next != current + 1)
            goto save_run;
        runSize += 0x1000;
        current = next;
    }
    file->lastBlock = next;

save_run:
    file->runStart = runStart;
    file->runSize = runSize;
    file->runBlock = runBlock;
    *available = cursor - inBlock - offset;
    status = 0;
release:
    if (page != 0) {
        PageState_82A2E6A8 *state = &storage->pages[((char *)page - storage->pageBase) / 0x1000];
        state->references = state->references - 1;
    }
    return status;
}
