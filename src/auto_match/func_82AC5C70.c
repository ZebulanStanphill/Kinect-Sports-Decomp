typedef struct TableEntry_82AC5C70 {
    unsigned int nameOffset;
    unsigned int entryOffset;
} TableEntry_82AC5C70;

typedef struct Header_82AC5C70 {
    unsigned int flags;
    unsigned int headerSize;
    unsigned int dataSize;
    unsigned int offsetC;
    unsigned int offset10;
    TableEntry_82AC5C70 table[1];
} Header_82AC5C70;

typedef struct Info_82AC5C70 {
    Header_82AC5C70 *header;
    unsigned int headerSize;
    unsigned int base;
    unsigned int limit;
} Info_82AC5C70;

typedef union Format_82AC5C70 {
    unsigned int word;

    struct {
        unsigned int high : 18;
        unsigned int simpleBits : 6;
        unsigned int low : 2;
        unsigned int exBits : 6;
    } bits;
} Format_82AC5C70;

typedef union Value14_82AC5C70 {
    unsigned int word;

    struct {
        unsigned int high : 22;
        unsigned int index : 5;
        unsigned int low : 5;
    } bits;
} Value14_82AC5C70;

typedef struct Entry_82AC5C70 {
    unsigned int offset;
    unsigned int length;
    Format_82AC5C70 format;
    unsigned int valueC;
    unsigned int value10;
    Value14_82AC5C70 value14;
    unsigned int count18;
    unsigned int count1C;
} Entry_82AC5C70;

typedef struct EntryEx_82AC5C70 {
    Entry_82AC5C70 entry;
    unsigned int value20;
} EntryEx_82AC5C70;

typedef struct Out_82AC5C70 {
    Entry_82AC5C70 *entry;
    unsigned int start;
    void *name;
    unsigned int *payload;
    unsigned int *table1;
    unsigned int *table2;
    unsigned int *table3;
    Value14_82AC5C70 value14;
    unsigned int bits;
    unsigned int length;
    unsigned char simple;
    unsigned char flag29;
    void *ptr2C;
    void *ptr30;
    Format_82AC5C70 format;
    unsigned int valueC;
    unsigned int pad3C;
    int *source;
    Header_82AC5C70 *header;
    unsigned int headerSize;
    unsigned int base;
    unsigned int limit;
    unsigned int frames;
} Out_82AC5C70;

extern void fn_82631400(void *, Info_82AC5C70 *);

int fn_82AC5C70(int *source, int index, int mode, Out_82AC5C70 *out)
{
    Info_82AC5C70 info;
    Header_82AC5C70 *header;
    Entry_82AC5C70 *entry;
    unsigned int length;
    unsigned int start;
    int kind;

    if (out == 0) {
        goto fail;
    }
    if ((*source & 0xffffff00) != 0x102a1100) {
        goto fail;
    }
    fn_82631400(source, &info);
    out->source = source;
    kind = *source & 1;
    header = info.header;
    info.headerSize = header->headerSize;
    if (header->flags & 0x20) {
        out->flag29 = 1;
    }
    if (kind == 0) {
        entry = (Entry_82AC5C70 *)((char *)header + header->table[index].entryOffset);
        out->entry = entry;
        if ((unsigned int)entry < (unsigned int)header) {
            goto fail;
        }
        if ((unsigned __int64)(unsigned int)entry + sizeof(Entry_82AC5C70) > (unsigned __int64)info.headerSize + (__int64)header) {
            goto fail;
        }
        length = entry->length;
        out->length = length;
        if (length % 12 != 0) {
            goto fail;
        }
        if (length > 0x5ff4) {
            goto fail;
        }
        start = entry->offset + info.base;
        if (((start - info.base) & 0x1f) != 0) {
            goto fail;
        }
        out->simple = 1;
        out->value14.word = entry->value14.word;
        out->payload = (unsigned int *)(entry + 1);
        out->format.word = entry->format.word;
        out->bits = entry->format.bits.simpleBits;
    } else if (kind == 1) {
        entry = (Entry_82AC5C70 *)((char *)header + header->table[index].entryOffset);
        out->entry = entry;
        if ((unsigned int)entry < (unsigned int)header) {
            goto fail;
        }
        if ((unsigned __int64)(unsigned int)entry + sizeof(EntryEx_82AC5C70) > (unsigned __int64)info.headerSize + (__int64)header) {
            goto fail;
        }
        length = entry->length;
        out->length = length;
        if (length % 12 != 0) {
            goto fail;
        }
        if (length > 0x5fe8) {
            goto fail;
        }
        start = entry->offset + info.base;
        if (((start - info.base) & 0x1f) != 0) {
            goto fail;
        }
        out->simple = 0;
        out->value14.word = entry->value14.word;
        out->payload = (unsigned int *)((EntryEx_82AC5C70 *)entry + 1);
        out->table1 = out->payload + entry->count18;
        out->table2 = out->table1 + entry->count1C;
        out->table3 = out->table2 + out->value14.bits.index;
        out->format.word = entry->format.word;
        out->bits = entry->format.bits.exBits;
    } else {
        goto fail;
    }
    out->valueC = entry->valueC;
    if ((unsigned __int64)out->length + start > (unsigned __int64)info.limit + info.base) {
        goto fail;
    }
    if (out->simple != (mode == 0)) {
        goto fail;
    }
    if (header->table[index].nameOffset != 0) {
        out->name = (char *)header + header->table[index].nameOffset;
    } else {
        out->name = 0;
    }
    if (header->offset10 != 0) {
        out->ptr2C = (char *)header + header->offset10;
    } else {
        out->ptr2C = 0;
    }
    if (header->offsetC != 0) {
        out->ptr30 = (char *)header + header->offsetC;
    } else {
        out->ptr30 = 0;
    }
    out->header = header;
    out->headerSize = info.headerSize;
    out->base = info.base;
    out->frames = out->length / 6;
    out->limit = info.limit;
    out->start = start;
    return 0;
fail:
    return 0x80004005;
}
