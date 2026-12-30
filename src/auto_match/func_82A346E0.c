typedef struct Vtbl_82A346E0 {
    char pad00[0x20];
    int (*QueryInfo)(void *handle, void *ioStatus, void *info, unsigned int length, int infoClass);
} Vtbl_82A346E0;

typedef struct Obj_82A346E0 {
    Vtbl_82A346E0 *vtbl;
} Obj_82A346E0;

typedef struct FileNetInfo_82A346E0 {
    char pad00[0x28];
    __int64 endOfFile;
    char pad30[0x8];
} FileNetInfo_82A346E0;

typedef union LargeInt_82A346E0 {
    unsigned __int64 QuadPart;

    struct {
        unsigned int HighPart;
        unsigned int LowPart;
    } u;
} LargeInt_82A346E0;

typedef struct Header_82A346E0 {
    char pad00[0xc];
    unsigned int flags;
    unsigned int table[1];
} Header_82A346E0;

extern unsigned int lbl_820893C4[];

static __forceinline unsigned int ReadBits_82A346E0(unsigned char *table, unsigned int width,
                                                    unsigned int idx)
{
    unsigned int bitPos = width * idx;
    unsigned int *p = (unsigned int *)(table + ((bitPos >> 3) & ~3U));
    unsigned int bitOff = bitPos & 31;
    unsigned int invOff = 32 - bitOff;
    return (((p[1] >> invOff) & ((invOff >> 5) - 1)) | (p[0] << bitOff)) >> (32 - width);
}

void fn_82A346E0(Obj_82A346E0 *obj, Header_82A346E0 *hdr, void *handle, LargeInt_82A346E0 offset,
                 unsigned int length, int *outCompressed, unsigned int *outFirstBlock,
                 unsigned int *outLastBlock, unsigned int *outBlockOffset, unsigned int *outReadLength)
{
    unsigned int flags = hdr->flags;
    unsigned int numBlocks = (flags >> 6) & 0xffff;

    if (numBlocks == 0) {
        char ioStatus[0x10];
        FileNetInfo_82A346E0 info;
        unsigned __int64 pos;

        obj->vtbl->QueryInfo(handle, ioStatus, &info, 0x38, 0x22);
        pos = offset.QuadPart + 0x10;
        if ((__int64)pos >= info.endOfFile) {
            *outFirstBlock = 0xffffffff;
            *outReadLength = 0;
            return;
        }
        {
            unsigned __int64 blockSize = (unsigned __int64)(__int64)(int)(0x8000 << ((hdr->flags >> 4) & 3));
            unsigned __int64 remain;

            *outCompressed = 0;
            *outFirstBlock = (unsigned int)(pos / blockSize);
            *outLastBlock = (unsigned int)((pos + length) / blockSize);
            *outBlockOffset = (unsigned int)(pos % blockSize);
            remain = (unsigned __int64)(info.endOfFile - (__int64)offset.QuadPart) - 0x10;
            if ((unsigned __int64)length < remain) {
                remain = (unsigned __int64)length;
            }
            *outReadLength = (unsigned int)remain;
            return;
        }
    } else {
        unsigned int widthIdx = (flags >> 22) & 3;
        unsigned char *table = (unsigned char *)hdr->table;
        unsigned int blockSize = 0;
        unsigned int i = 0;

        *outCompressed = 1;
        while (i < numBlocks) {
            blockSize = ReadBits_82A346E0(table, lbl_820893C4[widthIdx], i);
            if ((unsigned __int64)blockSize > offset.QuadPart) {
                break;
            }
            offset.QuadPart -= blockSize;
            i++;
        }
        if (i == numBlocks) {
            *outFirstBlock = 0xffffffff;
            *outReadLength = 0;
            return;
        }
        {
            unsigned int inBlockOff = offset.u.LowPart;
            unsigned int remInBlock = blockSize - inBlockOff;

            *outFirstBlock = i;
            *outBlockOffset = inBlockOff;
            if (remInBlock >= length) {
                *outLastBlock = i;
                *outReadLength = length;
                return;
            }
            {
                unsigned int total = length;
                length -= remInBlock;
                i++;
                while (i < numBlocks) {
                    unsigned int sz = ReadBits_82A346E0(table, lbl_820893C4[widthIdx], i);
                    if (sz >= length) {
                        break;
                    }
                    length -= sz;
                    i++;
                }
                if (i == numBlocks) {
                    *outLastBlock = numBlocks - 1;
                    *outReadLength = total - length;
                } else {
                    *outLastBlock = i;
                    *outReadLength = total;
                }
            }
        }
    }
}
