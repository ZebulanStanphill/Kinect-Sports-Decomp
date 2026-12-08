extern int memcmp(const void *a, const void *b, unsigned int n);
extern void *memset(void *dst, int value, unsigned int n);

typedef struct Guid_82E78C28 {
    unsigned char bytes[16];
} Guid_82E78C28;

typedef struct Entry_82E78C28 {
    Guid_82E78C28 id;    /* 0x00 */
    unsigned short size; /* 0x10 */
} Entry_82E78C28;

typedef struct Table_82E76510 Table_82E76510;

typedef struct TableHeader_82E78C28 {
    void *entries;        /* 0x00 */
    unsigned short count; /* 0x04 */
} TableHeader_82E78C28;

typedef struct Node_82E78C28 {
    unsigned short id;           /* 0x00 */
    TableHeader_82E78C28 *table; /* 0x04 */
    struct Node_82E78C28 *next;  /* 0x08 */
} Node_82E78C28;

typedef struct Owner_82E78C28 {
    char pad0[0x8];
    Node_82E78C28 *nodes; /* 0x008 */
    char padc[0x16c];
    char records[0x68];       /* 0x178 */
    unsigned int recordCount; /* 0x1e0 */
} Owner_82E78C28;

extern int fn_82E78690(void *records, unsigned int index, unsigned char **out);
extern int fn_82E76510(TableHeader_82E78C28 *table, unsigned short index, void *out);
extern int fn_82E39CE8(const void *src, unsigned char **pos, unsigned int n, unsigned int limit);

static __forceinline int ReadUShort_82E78C28(unsigned char **pos, unsigned short *out, unsigned char *limit)
{
    int hr;

    hr = 0;
    if (limit != 0 && *pos + 2 > limit) {
        hr = 0x8000ffff;
    } else {
        *out = _byteswap_ushort(*(unsigned short *)*pos);
        *pos += 2;
    }
    return hr;
}

int fn_82E78C28(Owner_82E78C28 *self, unsigned short index, const Guid_82E78C28 *id, const void *src,
                unsigned short size)
{
    int hr;
    unsigned short length;
    unsigned char *record;
    unsigned char *cursor;
    unsigned short remaining;
    Node_82E78C28 *node;
    TableHeader_82E78C28 *table;
    unsigned short count;
    unsigned short i;
    Entry_82E78C28 entry;

    hr = 0;
    length = 0;
    if (index >= self->recordCount) {
        hr = 0x80070057;
    } else {
        record = fn_82E78690(self->records, index, &cursor) ? cursor : 0;
        cursor = record + 0x25;
        remaining = *(unsigned short *)(record + 0x1f);
        for (node = self->nodes; node != 0; node = node->next) {
            if (node->id == *(unsigned short *)record) {
                table = node->table;
                if (table == 0) {
                    break;
                }
                count = table->count;
                for (i = 0; i < count; i++) {
                    memset(&entry, 0, sizeof(entry));
                    hr = fn_82E76510(table, i, &entry);
                    if (hr < 0) {
                        break;
                    }
                    if (entry.size == 0xffff) {
                        hr = ReadUShort_82E78C28(&cursor, &length, cursor + remaining);
                        if (hr < 0) {
                            break;
                        }
                        remaining -= 2;
                    } else {
                        length = entry.size;
                    }
                    if (remaining < length) {
                        hr = 0xc00d36b2;
                        break;
                    }
                    if (memcmp(&entry.id, id, sizeof(entry.id)) == 0) {
                        if (length != size) {
                            hr = 0xc00d36b2;
                        } else {
                            hr = fn_82E39CE8(src, &cursor, size, (unsigned int)(cursor + remaining));
                        }
                        break;
                    }
                    cursor += length;
                    remaining -= length;
                }
                break;
            }
        }
    }
    return hr;
}
