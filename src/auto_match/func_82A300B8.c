typedef struct Page_82A300B8 {
    int block;
    unsigned char locks;
    char pad5[2];
    unsigned char flags;
} Page_82A300B8;

typedef struct Cache_82A300B8 {
    char pad0[0x30];
    Page_82A300B8 *pages;
    char *base;
    char pad38[0x68];
    unsigned int available;
    char pada4[4];
    unsigned int reserved;
} Cache_82A300B8;

typedef struct File_82A300B8 {
    char pad0[0x14];
    unsigned int capacity;
    char pad18[4];
    unsigned int size;
    char pad20[8];
    unsigned int cachedOffset;
    unsigned int cachedBlock;
    unsigned int cachedLocation;
} File_82A300B8;

typedef struct Entry_82A300B8 {
    char pad0[0x14];
    unsigned int flags;
} Entry_82A300B8;

extern void fn_82A2D260(Cache_82A300B8 *, int);
extern int fn_82A2DC18(Cache_82A300B8 *, int, int, char **);
extern int fn_82A2E6A8(Cache_82A300B8 *, File_82A300B8 *, unsigned int, int *, unsigned int *, int);
extern int fn_82A2EC98(Cache_82A300B8 *, unsigned int);

int fn_82A300B8(Cache_82A300B8 *cache, File_82A300B8 *file, unsigned int size, unsigned int offset)
{
    unsigned int end = (size + offset + 0xfff) & ~0xfffU;
    unsigned int extra = 0;
    unsigned int begin = offset & ~0xfffU;
    unsigned int first;
    unsigned int savedOffset;
    unsigned int savedBlock;
    unsigned int savedLocation;

    struct {
        int block;
        char *buffer;
        unsigned int location;
    } out;

    int status;

    if (end > file->capacity) {
        extra = (end - file->capacity) >> 12;
        end = file->capacity;
    }
    if (end > file->size)
        end = file->size;
    if (begin > end)
        begin = end;
    if (extra == 0 && end - begin == 0x1000)
        return 0;
    if (((end - begin) >> 12) + extra + cache->reserved <= cache->available)
        return 0;

    savedOffset = file->cachedOffset;
    savedBlock = file->cachedBlock;
    savedLocation = file->cachedLocation;
    first = begin;
    for (; begin < end; begin += 0x1000) {
        Page_82A300B8 *page;
        unsigned int type;
        int fileBlock;

        status = fn_82A2E6A8(cache, file, begin, &out.block, &out.location, 0);
        if (status < 0)
            return status;
        fileBlock = out.block;
        status = fn_82A2DC18(cache, fileBlock, 0, &out.buffer);
        if (status < 0)
            return status;
        type = ((Entry_82A300B8 *)out.buffer)[(unsigned int)fileBlock % 170].flags >> 30;
        page = &cache->pages[(out.buffer - cache->base) / 0x1000];
        if (!(page->flags & 4) && type == 3)
            type = 2;
        if (type == 2) {
            ++extra;
            if (begin != first)
                goto unlock;
            if (first >= savedOffset)
                goto unlock;
            goto updateCachedBlock;
        } else if (type == 3) {
            if (begin == first) {
            updateCachedBlock:
                savedLocation = file->cachedLocation;
                savedBlock = file->cachedBlock;
                savedOffset = file->cachedOffset;
            }
        } else {
            fn_82A2D260(cache, (int)0xc0000032);
            --cache->pages[(out.buffer - cache->base) / 0x1000].locks;
            return (int)0xc0000032;
        }
    unlock:
        --page->locks;
    }
    if (savedOffset != file->cachedOffset) {
        file->cachedOffset = savedOffset;
        file->cachedBlock = savedBlock;
        file->cachedLocation = savedLocation;
    }
    if (extra != 0) {
        unsigned int required = extra + cache->reserved;
        if (cache->available < required) {
            status = fn_82A2EC98(cache, required - cache->available);
            if (status < 0)
                return status;
        }
    }
    return 0;
}
