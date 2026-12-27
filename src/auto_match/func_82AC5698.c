typedef struct Entry_82AC5698 {
    unsigned int kind : 2;
    unsigned int rest : 30;
    unsigned int pad;
} Entry_82AC5698;

typedef struct Desc_82AC5698 {
    unsigned char pad[0x20];
    unsigned int outputCount;
} Desc_82AC5698;

typedef struct Record_82AC5698 {
    unsigned int flags;
    unsigned int pad[2];
} Record_82AC5698;

typedef struct Ctx_82AC5698 {
    Desc_82AC5698 *desc;  /* 0x00 */
    Record_82AC5698 *table;  /* 0x04, 12-byte records */
    unsigned char pad08[0x3c];
    const char *base;  /* 0x44 */
    unsigned int size;  /* 0x48 */
    unsigned char pad4c[0x08];
    unsigned int registerCount;  /* 0x54 */
    Entry_82AC5698 entries[4096];  /* 0x58 */
} Ctx_82AC5698;

static __forceinline int InRange(const unsigned int *outputs, const Ctx_82AC5698 *ctx, unsigned int count)
{
    if ((const char *)outputs < ctx->base)
        return 0;
    return (unsigned __int64)(unsigned int)outputs + (unsigned __int64)count * 4 <=
           (__int64)ctx->base + ctx->size;
}

long fn_82AC5698(const unsigned int *outputs, const Ctx_82AC5698 *ctx)
{
    unsigned int count;
    unsigned int i;
    unsigned int word;
    unsigned short index;
    unsigned int kind;
    unsigned int flags;

    count = ctx->desc->outputCount;
    if (!InRange(outputs, ctx, count)) {
        return 0x80004005;
    }
    for (i = 0; i < count; i++) {
        word = *outputs;
        if (((unsigned __int64)(word & 0xfff) << 1) >= (unsigned __int64)ctx->registerCount) {
            return 0x80004005;
        }
        index = word & 0xfff;
        kind = ctx->entries[index].kind;
        if (kind == 1 || kind == 3) {
            return 0x80004005;
        }
        if (i == count - 1 && (word & 0x1000) == 0) {
            return 0x80004005;
        }
        flags = ctx->table[index].flags;
        if ((flags & 0x8000) == 0 || (flags & 0x40) != 0) {
            return 0x80004005;
        }
        outputs++;
    }
    return 0;
}
