typedef struct Entry_82AC5698 {
    unsigned int flags;
    unsigned int pad;
} Entry_82AC5698;

typedef struct Desc_82AC5698 {
    unsigned char pad[0x20];
    unsigned int count;
} Desc_82AC5698;

typedef struct Ctx_82AC5698 {
    Desc_82AC5698 *desc;      /* 0x00 */
    unsigned int *table;      /* 0x04, 12-byte records */
    unsigned char pad08[0x3c];
    unsigned int base;        /* 0x44 */
    unsigned int size;        /* 0x48 */
    unsigned char pad4c[0x08];
    unsigned int limit;       /* 0x54 */
    Entry_82AC5698 entries[1];/* 0x58 */
} Ctx_82AC5698;

int fn_82AC5698(unsigned int *p, Ctx_82AC5698 *s)
{
    unsigned int count;
    unsigned int i;
    unsigned int v;
    unsigned int idx;
    unsigned int k;
    unsigned int t;

    count = s->desc->count;
    if ((unsigned int)p < s->base ||
        (unsigned __int64)(unsigned int)p + (unsigned __int64)count * 4 >
            (unsigned __int64)s->size + (__int64)(int)s->base) {
        return 0x80004005;
    }
    for (i = 0; i < count; i++) {
        v = *p;
        idx = v & 0xfff;
        if ((unsigned __int64)idx * 2 >= (unsigned __int64)s->limit) {
            return 0x80004005;
        }
        k = s->entries[idx].flags >> 30;
        if (k == 1) {
            return 0x80004005;
        }
        if (k == 3) {
            return 0x80004005;
        }
        if (i == count - 1 && (v & 0x1000) == 0) {
            return 0x80004005;
        }
        t = *(unsigned int *)((char *)s->table + idx * 12);
        if ((t & 0x8000) == 0) {
            return 0x80004005;
        }
        if ((t & 0x40) != 0) {
            return 0x80004005;
        }
        p++;
    }
    return 0;
}
