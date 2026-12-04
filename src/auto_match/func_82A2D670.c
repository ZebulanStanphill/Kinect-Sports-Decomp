#include <string.h>

typedef struct Page_82A2D670 {
    unsigned int offset;      /* 0x0 */
    unsigned char references; /* 0x4 */
    unsigned char next;       /* 0x5 */
    unsigned char previous;   /* 0x6 */
    unsigned char flags;      /* 0x7 */
} Page_82A2D670;

typedef struct Volume_82A2D670 {
    char pad0[0x20];
    unsigned __int64 dataOffset; /* 0x20 */
    char pad28[0x8];
    Page_82A2D670 *pages;  /* 0x30 */
    unsigned char *memory; /* 0x34 */
    char pad38[0x74];
    unsigned int firstBlock;      /* 0xac */
    unsigned char rootHash[0x14]; /* 0xb0 */
    char padc4[0x6];
    unsigned char rootLevel; /* 0xca */
} Volume_82A2D670;

extern const unsigned int lbl_82089378[3];
extern unsigned int fn_82A2C990(Volume_82A2D670 *volume, unsigned int block, unsigned int level);
extern int fn_82A2B9A0(Volume_82A2D670 *volume, unsigned int offset, unsigned int kind, unsigned int *index,
                       Page_82A2D670 **page);
extern int fn_82A2CF08(Volume_82A2D670 *volume, const void *data, unsigned int size,
                       unsigned __int64 position);
extern void fn_82A2D260(Volume_82A2D670 *volume, int status);
extern void XeCryptSha(const void *data1, unsigned int size1, const void *data2, unsigned int size2,
                       const void *data3, unsigned int size3, unsigned char *digest, unsigned int digestSize);

static __forceinline void ReleasePage(Volume_82A2D670 *volume, unsigned char *data)
{
    Page_82A2D670 *entry = &volume->pages[(data - volume->memory) / 4096];

    entry->references--;
}

int fn_82A2D670(Volume_82A2D670 *volume, unsigned int index, Page_82A2D670 *page)
{
    unsigned char digest[0x14];
    unsigned char *data;
    unsigned char *parentData;
    unsigned int offset;
    unsigned int flags;
    unsigned int slot;
    unsigned int kind;
    unsigned int block;
    unsigned int parentIndex;
    Page_82A2D670 *parent;
    int status;

    data = volume->memory + index * 4096;
    flags = page->flags;
    offset = page->offset;
    kind = flags & 3;
    if (kind == 0) {
        block = volume->firstBlock + offset;
    } else {
        block = fn_82A2C990(volume, offset, kind - 1);
    }
    if (flags & 0x10) {
        XeCryptSha(data, 0x1000, 0, 0, 0, 0, digest, sizeof(digest));
        if (kind == volume->rootLevel + 1u) {
            memcpy(volume->rootHash, digest, sizeof(digest));
        } else {
            fn_82A2B9A0(volume, offset, (page->flags & 3) + 1, &parentIndex, &parent);
            slot = page->offset / lbl_82089378[kind - 1] % 170;
            parentData = volume->memory + parentIndex * 4096;
            memcpy(parentData + slot * 0x18, digest, sizeof(digest));
            ReleasePage(volume, parentData);
        }
        page->flags &= ~0x10;
    }
    status = fn_82A2CF08(volume, data, 0x1000,
                         ((unsigned __int64)(block + ((page->flags >> 5) & 1)) << 12) + volume->dataOffset);
    if (status < 0) {
        fn_82A2D260(volume, status);
    }
    page->flags &= ~0x40;
    return status;
}
