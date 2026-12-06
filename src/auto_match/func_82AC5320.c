#define E_FAIL_82AC5320 0x80004005

typedef struct Entry_82AC5200 Entry_82AC5200;

typedef struct Payload_82AC5320 {
    unsigned int unk00;
    unsigned int nameOffset; /* 0x04 */
    unsigned int unk08;
    unsigned int entryCount;  /* 0x0c */
    unsigned int entryOffset; /* 0x10 */
    unsigned int unk14;
    unsigned int nameOffset2; /* 0x18 */
} Payload_82AC5320;

typedef struct Block_82AC5320 {
    unsigned int size;
    Payload_82AC5320 payload;
} Block_82AC5320;

typedef struct Range_82AC5320 {
    char pad0[0x44];
    unsigned int start;  /* 0x44 */
    unsigned int length; /* 0x48 */
} Range_82AC5320;

extern long fn_82AC5088(const char *str, unsigned int start, unsigned int end, unsigned int max);
extern long fn_82AC5200(const Entry_82AC5200 *entry, const char *base, unsigned int size);

static __forceinline long CheckRange(unsigned int offset, unsigned __int64 length, unsigned int size)
{
    if (offset > size || offset + length > size) {
        return E_FAIL_82AC5320;
    }
    return 0;
}

static __forceinline long CheckPointer(const void *p, unsigned __int64 length, const Range_82AC5320 *range)
{
    if ((unsigned int)p < range->start) {
        return E_FAIL_82AC5320;
    }
    if ((unsigned int)p + length > (unsigned __int64)range->start + range->length) {
        return E_FAIL_82AC5320;
    }
    return 0;
}

long fn_82AC5320(const Block_82AC5320 *block, const Range_82AC5320 *range)
{
    long hr;
    unsigned int size;
    unsigned int count;
    unsigned int entryOffset;
    unsigned int i;
    const char *base;
    const char *entry;

    if (block == 0) {
        return 0;
    }
    if ((unsigned int)block < range->start) {
        return E_FAIL_82AC5320;
    }
    if ((unsigned int)block + 4ui64 > (unsigned __int64)range->start + range->length) {
        return E_FAIL_82AC5320;
    }
    size = block->size;
    hr = CheckPointer(block, (unsigned __int64)size + 4, range);
    if (hr < 0) {
        return hr;
    }
    if (size < sizeof(Payload_82AC5320)) {
        return E_FAIL_82AC5320;
    }
    base = (const char *)&block->payload;
    entryOffset = block->payload.entryOffset;
    count = block->payload.entryCount;
    hr = CheckRange(entryOffset, (unsigned __int64)count * 20, size);
    if (hr < 0) {
        return hr;
    }
    hr = fn_82AC5088(base, ((const Payload_82AC5320 *)base)->nameOffset, size, 0xf0);
    if (hr < 0) {
        return hr;
    }
    hr = fn_82AC5088(base, ((const Payload_82AC5320 *)base)->nameOffset2, size, 0xf0);
    if (hr < 0) {
        return hr;
    }
    entry = base + entryOffset;
    for (i = 0; i < count; i++) {
        hr = fn_82AC5200((const Entry_82AC5200 *)entry, base, size);
        if (hr < 0) {
            return hr;
        }
        entry += 20;
    }
    return 0;
}
