typedef struct Slot_82A21B98 {
    unsigned char index;
    unsigned char size;
    unsigned short nameOffset;
} Slot_82A21B98;

typedef struct NamePool_82A21B98 {
    unsigned int reserved;

    union {
        unsigned int word;

        struct {
            unsigned short end, stride;
        } fields;
    } layout;

    union {
        unsigned int word;

        struct {
            unsigned short used, records;
        } fields;
    } counts;

    union {
        unsigned int word;

        struct {
            unsigned short slots, freeOffset;
        } fields;
    } offsets;
} NamePool_82A21B98;

extern int fn_82A20370(const char **, unsigned int *, char);
extern void fn_82A208A8(NamePool_82A21B98 *);
extern int fn_82A20988(NamePool_82A21B98 *, unsigned int);
extern void fn_82A1DDC0(void *, const void *, unsigned int);
extern int tolower(int);
extern void *memset(void *, int, unsigned int);

void *fn_82A21B98(NamePool_82A21B98 *pool, const char *name, unsigned int length)
{
    unsigned int parsedLength = length;
    const char *parsedName = name;
    unsigned int remaining;
    const char *cursor;
    unsigned int record = ~0u;
    unsigned int extra;
    unsigned int stride;
    unsigned int needed;
    unsigned int counts;
    unsigned int offsets;
    unsigned char hash;
    Slot_82A21B98 *slot;
    unsigned char *storedName;
    char *result;
    char *base = (char *)pool;

    fn_82A20370(&parsedName, &parsedLength, ':');
    remaining = parsedLength;
    cursor = parsedName;
    if (remaining != 0 && *cursor == '\\') {
        remaining--;
        cursor++;
    }
    hash = (unsigned char)remaining;
    while (remaining != 0) {
        char current = *cursor++;
        remaining--;
        hash = (unsigned char)(tolower(current) ^ (hash * 17));
    }

    stride = pool->layout.fields.stride;
    extra = 0;
    needed = stride + length + 1;
    if (pool->counts.fields.used < pool->offsets.fields.slots) {
        slot = (Slot_82A21B98 *)(base + pool->layout.fields.end +
                                 (pool->counts.fields.used - pool->offsets.fields.slots) * 4);
        if (slot->nameOffset == 0xffff) {
            record = slot->index;
            needed -= stride;
        }
    } else {
        extra = 16;
    }
    counts = pool->counts.word;
    offsets = pool->offsets.word;
    if (extra * 4 + needed > (unsigned short)offsets - (unsigned short)counts * stride - 16 || extra != 0) {
        if (extra != 0) {
            if (!fn_82A20988(pool, extra))
                return 0;
        } else {
            fn_82A208A8(pool);
        }
        counts = pool->counts.word;
        offsets = pool->offsets.word;
        stride = pool->layout.fields.stride;
        if (needed > (unsigned short)offsets - (unsigned short)counts * stride - 16)
            return 0;
    }

    pool->offsets.fields.freeOffset = (unsigned short)(offsets - length - 1);
    if (record == ~0u) {
        record = (unsigned short)counts;
        pool->counts.fields.records = (unsigned short)(counts + 1);
    }
    slot = (Slot_82A21B98 *)(base + pool->layout.fields.end +
                             (pool->counts.fields.used - pool->offsets.fields.slots) * 4);
    slot->index = (unsigned char)record;
    slot->size = (unsigned char)(length + 1);
    slot->nameOffset = (unsigned short)pool->offsets.word;
    storedName = (unsigned char *)base + (unsigned short)pool->offsets.word;
    *storedName = hash;
    fn_82A1DDC0(storedName + 1, name, length);

    result = base + (unsigned short)pool->layout.word * record + 16;
    ((unsigned short *)result)[1] = 0;
    *(unsigned short *)result = (unsigned short)(result - base);
    result += 4;
    memset(result, 0, pool->layout.fields.stride - 4);
    pool->counts.fields.used++;
    return result;
}
