typedef struct Entry_82636C98 {
    unsigned int value; /* 0x0 */
    unsigned int flags; /* 0x4 */
} Entry_82636C98;

typedef int (*Callback_82636C98)(int kind, unsigned int index, Entry_82636C98 *entry, void *context);

extern int fn_82636938(unsigned int *records, unsigned int size, void *a, void *b, void *c, void *d,
                       unsigned int flags, Callback_82636C98 callback, void *context);
extern int fn_826367A8(Entry_82636C98 *entry, unsigned int *size, unsigned int *records, unsigned int count,
                       void *a, void *b, unsigned int flags, Callback_82636C98 callback, void *context);

int fn_82636C98(unsigned int *records, unsigned int size, void *a, void *b, void *c, void *d,
                unsigned int flags, Callback_82636C98 callback, void *context)
{
    int result = 0;
    unsigned int remaining;
    unsigned int offset;
    unsigned int *record;
    unsigned int i;
    Entry_82636C98 entries[2];
    Entry_82636C98 *entry;

    if (flags & 8) {
        return fn_82636938(records, size, a, b, c, d, flags, callback, context);
    }
    remaining = size;
    record = records;
    for (offset = 0; offset < remaining; offset += 12) {
        entries[0].value = record[0];
        entries[0].flags = record[1] & 0xffff;
        entries[1].value = (record[1] >> 16) | (record[2] << 16);
        entries[1].flags = record[2] >> 16;
        for (i = 0, entry = entries; i < 2; i++) {
            if (flags & 1) {
                result = callback(1, offset / 6 + i, entry, context);
                if (result < 0) {
                    return result;
                }
            }
            if ((1u << ((entry->flags >> 12) & 0xf)) & 0x607e) {
                result = fn_826367A8(entry, &remaining, records, size, a, b, flags, callback, context);
                if (result < 0) {
                    return result;
                }
            }
            entry++;
        }
        if (!(flags & 0x20)) {
            record[0] = entries[0].value;
            record[1] = (entries[0].flags & 0xffff) | (entries[1].value << 16);
            record[2] = (entries[1].value >> 16) | (entries[1].flags << 16);
        }
        record += 3;
    }
    return result;
}
