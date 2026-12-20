typedef struct PageFlags_82A2D960 {
    unsigned char valid : 1;
    unsigned char locked : 1;
    unsigned char alternate : 1;
    unsigned char state : 3;
    unsigned char kind : 2;
} PageFlags_82A2D960;

typedef struct Page_82A2D960 {
    unsigned int offset;      /* 0x0 */
    unsigned char references; /* 0x4 */
    unsigned char next;       /* 0x5 */
    unsigned char previous;   /* 0x6 */
    PageFlags_82A2D960 flags; /* 0x7 */
} Page_82A2D960;

typedef struct Cache_82A2D960 {
    unsigned char pad0[0x20];
    unsigned __int64 dataOffset; /* 0x20 */
    unsigned char pad28[0xc];
    unsigned char *memory; /* 0x34 */
    unsigned char pad38[0x74];
    unsigned int firstBlock; /* 0xac */
} Cache_82A2D960;

typedef struct Digest_82A2D960 {
    unsigned char hash[0x14]; /* 0x0 */
    unsigned int info;        /* 0x14 */
} Digest_82A2D960;

int memcmp(const void *a, const void *b, unsigned int size);
extern int fn_82A2D890(Cache_82A2D960 *cache, unsigned int *index, Page_82A2D960 **page);
extern unsigned int fn_82A2C990(Cache_82A2D960 *cache, unsigned int offset, unsigned int level);
extern int fn_82A2CE70(Cache_82A2D960 *cache, unsigned char *buffer, unsigned int size,
                       unsigned __int64 position);
extern void fn_82A2D260(Cache_82A2D960 *cache, int status);
extern void fn_82A2B900(Cache_82A2D960 *cache, unsigned int index, unsigned int state);
extern void XeCryptSha(const void *data1, unsigned int size1, const void *data2, unsigned int size2,
                       const void *data3, unsigned int size3, void *digest, unsigned int digestSize);
extern const unsigned int lbl_82089378[3];

int fn_82A2D960(Cache_82A2D960 *cache, unsigned int offset, unsigned int kind, Digest_82A2D960 *digest,
                unsigned char **memory, Page_82A2D960 **page)
{
    Page_82A2D960 *entry;
    unsigned int index;
    unsigned char hash[0x14];
    unsigned int alternate;
    unsigned int block;
    unsigned char *data;
    unsigned int pageIndex;
    Page_82A2D960 *pageEntry;
    PageFlags_82A2D960 *flags;
    int result;
    unsigned __int64 position;

    result = fn_82A2D890(cache, &index, &entry);
    if (result < 0) {
        return result;
    }
    if (kind >= 1 && kind <= 3) {
        alternate = (digest->info >> 30) & 1;
        offset -= offset % lbl_82089378[kind - 1];
    } else {
        alternate = 0;
    }
    if (kind == 0) {
        block = cache->firstBlock + offset;
    } else {
        block = fn_82A2C990(cache, offset, kind - 1);
    }
    pageIndex = index;
    data = cache->memory + pageIndex * 4096;
    position = (unsigned __int64)(block + alternate) * 4096 + cache->dataOffset;
    result = fn_82A2CE70(cache, data, 0x1000, position);
    if (result < 0) {
        fn_82A2D260(cache, result);
        return result;
    }
    if (digest != 0) {
        XeCryptSha(data, 0x1000, 0, 0, 0, 0, hash, 0x14);
        if (memcmp(digest->hash, hash, 0x14) != 0) {
            fn_82A2D260(cache, 0xc0000032);
            return 0xc0000032;
        }
    }
    pageEntry = entry;
    *memory = data;
    *page = pageEntry;
    fn_82A2B900(cache, pageIndex, 1);
    pageEntry->offset = offset;
    flags = &pageEntry->flags;
    flags->kind = kind;
    flags->alternate = alternate;
    flags->valid = 1;
    pageEntry->references = 1;
    return 0;
}
