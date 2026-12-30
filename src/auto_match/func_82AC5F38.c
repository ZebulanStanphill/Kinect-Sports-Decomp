typedef struct SubHeader_82AC5F38 {
    unsigned int pad0[6];
    unsigned int count18;
    unsigned int count1c;
    unsigned int count20;
} SubHeader_82AC5F38;

typedef struct SubNode_82AC5F38 {
    unsigned int pad0[4];
    unsigned int size10;
} SubNode_82AC5F38;

typedef struct ShaderDesc_82AC5F38 {
    SubHeader_82AC5F38 *header; /* 0x00 */
    const char *ptr04;          /* 0x04 */
    SubNode_82AC5F38 *node08;   /* 0x08 */
    const char *ptr0c;          /* 0x0c */
    const char *ptr10;          /* 0x10 */
    const char *ptr14;          /* 0x14 */
    const char *ptr18;          /* 0x18 */
    unsigned int flags1c;       /* 0x1c */
    unsigned int pad20;         /* 0x20 */
    unsigned int size24;        /* 0x24 */
    unsigned char isPixel;      /* 0x28 */
    unsigned char pad29[3];
    unsigned int *ptr2c; /* 0x2c */
    unsigned int *ptr30; /* 0x30 */
    unsigned int pad34[4];
    const char *start44; /* 0x44 */
    unsigned int size48; /* 0x48 */
    const char *start4c; /* 0x4c */
    unsigned int size50; /* 0x50 */
} ShaderDesc_82AC5F38;

static __forceinline int Overlap_82AC5F38(const char *a, unsigned int szA, const char *b, unsigned int szB)
{
    if (b < a + szA && a < b + szB) {
        return 1;
    }
    return 0;
}

static __forceinline int AddRange_82AC5F38(const char **starts, unsigned int *sizes, unsigned int *count,
                                           const void *ptr, unsigned int size)
{
    if (*count >= 21) {
        return 0x80004005;
    }
    starts[*count] = (const char *)ptr;
    sizes[*count] = size;
    (*count)++;
    return 0;
}

int fn_82AC5F38(ShaderDesc_82AC5F38 *descA, ShaderDesc_82AC5F38 *descB, int hasB)
{
    ShaderDesc_82AC5F38 *items[2];
    const char *starts[21];
    unsigned int sizes[21];
    unsigned int count;
    unsigned int numItems;
    unsigned int i;
    unsigned int j;

    if (Overlap_82AC5F38(descA->start44, descA->size48, descA->start4c, descA->size50)) {
        return 0x80004005;
    }

    sizes[0] = 0x24;
    count = 1;
    items[1] = descB;
    items[0] = descA;
    numItems = hasB ? 2 : 1;
    starts[0] = descA->start44;

    for (i = 0; i < numItems; i++) {
        if (items[i]->isPixel) {
            if (AddRange_82AC5F38(starts, sizes, &count, items[i]->header, 0x20) < 0)
                return 0x80004005;
            if (AddRange_82AC5F38(starts, sizes, &count, items[i]->ptr0c,
                                  ((items[i]->flags1c >> 5) & 0x1f) * 4) < 0)
                return 0x80004005;
        } else {
            if (AddRange_82AC5F38(starts, sizes, &count, items[i]->header, 0x24) < 0)
                return 0x80004005;
            if (AddRange_82AC5F38(starts, sizes, &count, items[i]->ptr0c, items[i]->header->count18 * 4) < 0)
                return 0x80004005;
            if (AddRange_82AC5F38(starts, sizes, &count, items[i]->ptr10, items[i]->header->count1c * 4) < 0)
                return 0x80004005;
            if (AddRange_82AC5F38(starts, sizes, &count, items[i]->ptr14,
                                  ((items[i]->flags1c >> 5) & 0x1f) * 4) < 0)
                return 0x80004005;
            if (AddRange_82AC5F38(starts, sizes, &count, items[i]->ptr18, items[i]->header->count20 * 4) < 0)
                return 0x80004005;
        }
        if (items[i]->node08 != 0) {
            if (AddRange_82AC5F38(starts, sizes, &count, items[i]->node08, items[i]->node08->size10) < 0)
                return 0x80004005;
        }
        if (AddRange_82AC5F38(starts, sizes, &count, items[i]->ptr04, items[i]->size24) < 0)
            return 0x80004005;
    }

    if (descA->ptr2c != 0) {
        if (AddRange_82AC5F38(starts, sizes, &count, descA->ptr2c, *descA->ptr2c) < 0)
            return 0x80004005;
    }
    if (descA->ptr30 != 0) {
        if (AddRange_82AC5F38(starts, sizes, &count, descA->ptr30, ((descA->ptr30[1] + 3) & ~3u) + 8) < 0)
            return 0x80004005;
    }

    for (i = 0; i < count - 1; i++) {
        for (j = i + 1; j < count; j++) {
            if (Overlap_82AC5F38(starts[j], sizes[j], starts[i], sizes[i])) {
                return 0x80004005;
            }
        }
    }

    return 0;
}
