typedef struct PageState_82A2FA90 {
    char reserved[4];
    unsigned char references;
    char pad05[3];
} PageState_82A2FA90;

typedef struct Storage_82A2FA90 {
    char pad00[0x20];
    unsigned __int64 fileOffset;
    char pad28[8];
    PageState_82A2FA90 *pages;
    unsigned char *pageBase;
    char pad38[0x54];
    unsigned int hint;
    char pad90[0x1c];
    unsigned int firstBlock;
    char padB0[0x1e];
    unsigned char prefetch;
} Storage_82A2FA90;

extern int fn_82A2E6A8(Storage_82A2FA90 *, void *, unsigned int, unsigned int *, unsigned int *,
                       unsigned int *);
extern unsigned int fn_82A2C6F8(Storage_82A2FA90 *, unsigned int);
extern void fn_82A2FA30(Storage_82A2FA90 *, unsigned int, unsigned int);
extern int fn_82A2E260(Storage_82A2FA90 *, unsigned int, unsigned int);
extern int fn_82A2DC18(Storage_82A2FA90 *, unsigned int, unsigned int, unsigned char **);
extern int fn_82A2CE70(Storage_82A2FA90 *, void *, unsigned int, unsigned __int64);
extern void fn_82A2D260(Storage_82A2FA90 *, int);
extern void XeCryptSha(const void *, unsigned int, const void *, unsigned int, const void *, unsigned int,
                       void *, unsigned int);

int fn_82A2FA90(Storage_82A2FA90 *storage, void *file, unsigned char *buffer, unsigned int remaining,
                unsigned int position)
{
    unsigned int available;
    unsigned char *hashPage;
    unsigned int needsHint;
    unsigned int block;
    unsigned char digest[20];

    do {
        int status = fn_82A2E6A8(storage, file, position, &block, &available, &needsHint);
        unsigned int index;
        unsigned int count;
        unsigned int maxCount;
        unsigned int currentBlock;
        unsigned char *page;
        unsigned char *expected;
        if (status < 0)
            return status;
        currentBlock = block;
        if (needsHint != 0 || !fn_82A2C6F8(storage, currentBlock))
            fn_82A2FA30(storage, currentBlock, storage->hint);

        index = currentBlock % 170;
        count = available;
        maxCount = (170 - index) << 12;
        if (count > maxCount)
            count = maxCount;
        if (count > remaining)
            count = remaining;
        if (count > 0x10000)
            count = 0x10000;

        if (storage->prefetch != 0) {
            status = fn_82A2E260(storage, currentBlock, currentBlock + (count >> 12) - 1);
            if (status < 0)
                return status;
        }

        status = fn_82A2DC18(storage, currentBlock, 0, &hashPage);
        if (status < 0)
            return status;
        status =
            fn_82A2CE70(storage, buffer, count,
                        ((unsigned __int64)(storage->firstBlock + currentBlock) << 12) + storage->fileOffset);
        if (status < 0) {
            storage->pages[(hashPage - storage->pageBase) / 0x1000].references--;
            return status;
        }

        page = hashPage;
        remaining -= count;
        position += count;
        expected = page + index * 24;
        do {
            unsigned char *actual;
            unsigned char *check;
            unsigned char *end;
            int difference;

            XeCryptSha(buffer, 0x1000, 0, 0, 0, 0, digest, 20);
            actual = digest;
            check = expected;
            end = expected + 20;
            do {
                difference = *check - *actual;
                if (difference != 0)
                    break;
                check++;
                actual++;
            } while (check != end);
            if (difference != 0) {
                storage->pages[(page - storage->pageBase) / 0x1000].references--;
                fn_82A2D260(storage, (int)0xc0000032);
                return (int)0xc0000032;
            }

            count -= 0x1000;
            expected += 24;
            available = count;
            buffer += 0x1000;
        } while (count != 0);
        storage->pages[(page - storage->pageBase) / 0x1000].references--;
    } while (remaining != 0);
    return 0;
}
