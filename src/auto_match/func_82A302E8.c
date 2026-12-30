typedef struct CacheEntry_82A302E8 {
    unsigned int unk00;
    unsigned char pinCount; /* 0x04 */
    unsigned char pad05[3];
} CacheEntry_82A302E8;

typedef struct HashEntry_82A302E8 {
    unsigned char pad00[0x14];
    unsigned int flags; /* 0x14 */
} HashEntry_82A302E8;

typedef struct HashBlock_82A302E8 {
    HashEntry_82A302E8 entries[0xaa];
    unsigned char pad[0x1000 - 0xaa * 0x18];
} HashBlock_82A302E8;

typedef struct Page_82A302E8 {
    unsigned char bytes[0x1000];
} Page_82A302E8;

typedef struct Volume_82A302E8 {
    unsigned char pad00[0x30];
    CacheEntry_82A302E8 *cacheEntries; /* 0x30 */
    unsigned char *pageBase;           /* 0x34 */
    unsigned char pad38[0x70];
    int freeBlocks; /* 0xa8 */
} Volume_82A302E8;

typedef struct File_82A302E8 {
    unsigned char pad00[0x1c];
    unsigned int endOffset;  /* 0x1c */
    unsigned int firstBlock; /* 0x20 */
    unsigned int curBlock;   /* 0x24 */
    unsigned int runOffset;  /* 0x28 */
    unsigned int runLength;  /* 0x2c */
    unsigned int runBlock;   /* 0x30 */
    unsigned char pad34;     /* 0x34 */
    unsigned char flags;     /* 0x35 */
} File_82A302E8;

extern int fn_82A2E6A8(Volume_82A302E8 *vol, File_82A302E8 *file, unsigned int offset,
                       unsigned int *outBlock, unsigned int *outUnused, int flag);
extern int fn_82A2DDC0(Volume_82A302E8 *vol, unsigned int block, int a, int b,
                       HashBlock_82A302E8 **outHashBlock);
extern void fn_82A2D260(Volume_82A302E8 *vol, int status);
extern int fn_82A2DB28(Volume_82A302E8 *vol, unsigned int block, int a, Page_82A302E8 **outPage,
                       unsigned int *outUnused);
extern int fn_82A2E158(Volume_82A302E8 *vol, unsigned int block, HashEntry_82A302E8 *entry,
                       Page_82A302E8 **outPage);
extern int fn_82A2F1D0(Volume_82A302E8 *vol, int count, unsigned int allocFlags,
                       unsigned int prevBlock, unsigned int nextBlock, unsigned int *outBlock,
                       int flag);
extern int fn_82A2F770(Volume_82A302E8 *vol, unsigned int block, int flag, void *hashBuf);
extern int fn_82A2E1D0(Volume_82A302E8 *vol, unsigned int newBlock, unsigned int oldBlock,
                       void *hashBuf, Page_82A302E8 **outPage);
extern void fn_82A2CA20(Volume_82A302E8 *vol, unsigned int offset, Page_82A302E8 *page);

static __forceinline void UnpinPage(Volume_82A302E8 *vol, void *page)
{
    CacheEntry_82A302E8 *e = &vol->cacheEntries[((unsigned char *)page - vol->pageBase) / 0x1000];
    e->pinCount--;
}

int fn_82A302E8(Volume_82A302E8 *vol, File_82A302E8 *file, unsigned int offset,
                unsigned int overwrite, unsigned int *outBlock, Page_82A302E8 **outPage,
                HashBlock_82A302E8 **outHashBlock)
{
    unsigned int tmpBlock;
    unsigned int oldBlock;
    unsigned int nb;
    unsigned int runOffset;
    unsigned int runLength;
    unsigned int runBlock;
    int status;
    HashBlock_82A302E8 *hashBlock;
    HashEntry_82A302E8 *entry;
    unsigned int flags;
    unsigned int state;

    offset &= ~0xfffU;
    runOffset = file->runOffset;
    runLength = file->runLength;
    runBlock = file->runBlock;

    {
        unsigned int unused;
        status = fn_82A2E6A8(vol, file, offset, &tmpBlock, &unused, 0);
    }
    if (status < 0) {
        return status;
    }

    oldBlock = tmpBlock;
    status = fn_82A2DDC0(vol, oldBlock, 0, 0, outHashBlock);
    if (status < 0) {
        return status;
    }

    hashBlock = *outHashBlock;
    entry = &hashBlock->entries[oldBlock % 0xaa];
    flags = entry->flags;
    state = flags >> 30;

    if (offset == file->endOffset) {
        if (state == 2 || state == 3) {
            unsigned int unused;
            status = fn_82A2DB28(vol, oldBlock, 0, outPage, &unused);
            if (status >= 0) {
                entry->flags |= 0xc0000000U;
                *outBlock = oldBlock;
                return 0;
            }
            UnpinPage(vol, hashBlock);
            return status;
        } else {
            fn_82A2D260(vol, -0x3fffffce);
            status = -0x3fffffce;
            UnpinPage(vol, hashBlock);
            return status;
        }
    }

    if (state == 3) {
        if (overwrite != 0) {
            unsigned int unused;
            status = fn_82A2DB28(vol, oldBlock, 0, outPage, &unused);
        } else {
            status = fn_82A2E158(vol, oldBlock, entry, outPage);
        }
        if (status >= 0) {
            *outBlock = oldBlock;
            return 0;
        }
        UnpinPage(vol, hashBlock);
        return status;
    }

    {
        unsigned int prevBlock;
        unsigned int newBlock;
        unsigned int newLen;
        unsigned int nextBlock = flags & 0xffffff;
        unsigned char hashBuf[32];

        UnpinPage(vol, hashBlock);
        if (state != 2) {
            fn_82A2D260(vol, -0x3fffffce);
            return -0x3fffffce;
        }

        tmpBlock = ~0U;
        if (offset != 0) {
            unsigned int prevOff = offset - 0x1000;
            if (prevOff >= runOffset && prevOff < runOffset + runLength) {
                prevBlock = ((prevOff - runOffset) >> 12) + runBlock;
            } else {
                status = fn_82A2E6A8(vol, file, prevOff, &tmpBlock, &newBlock, 0);
                if (status < 0) {
                    return status;
                }
                prevBlock = tmpBlock;
            }
        } else {
            prevBlock = ~0U;
        }

        status = fn_82A2F1D0(vol, 1, (file->flags >> 1) & 2, prevBlock, nextBlock, &newBlock, 0);
        if (status < 0) {
            return status;
        }

        {
            unsigned char *pFlags2;
            nb = nb;
            if (file->firstBlock == oldBlock) {
                file->firstBlock = nb;
            }
            if (file->curBlock == oldBlock) {
                file->curBlock = nb;
            }

            if (runOffset + runLength == offset && (runLength >> 12) + runBlock == nb) {
                newLen = runLength + 0x1000;
                file->runOffset = runOffset;
                file->runBlock = runBlock;
            } else {
                newLen = 0x1000;
                file->runOffset = offset;
                file->runBlock = nb;
            }
            file->runLength = newLen;

            pFlags2 = &file->flags;

            if (((*pFlags2) & 4) != 0) {
                vol->freeBlocks--;
            } else {
                (*pFlags2) |= 0x10;
            }

            status = fn_82A2F770(vol, oldBlock, 0, hashBuf);
            if (status < 0) {
                return status;
            }

            if (overwrite != 0) {
                status = fn_82A2DB28(vol, nb, 0, outPage, &newBlock);
            } else {
                status = fn_82A2E1D0(vol, nb, oldBlock, hashBuf, outPage);
            }

            if (status >= 0) {
                if (overwrite == 0 && ((*pFlags2) & 4) != 0) {
                    fn_82A2CA20(vol, offset, *outPage);
                }
                status = fn_82A2DDC0(vol, nb, 0, 0, outHashBlock);
                if (status < 0) {
                    UnpinPage(vol, *outPage);
                }
            }

            *outBlock = nb;
            return status;
        }
    }
}
