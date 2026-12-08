typedef struct Entry_8304EAF8 {
    int key;
    unsigned int offset;
    int value;
} Entry_8304EAF8;

typedef struct Table_8304EAF8 {
    int pad0;
    unsigned int count;      /* 0x04 */
    Entry_8304EAF8 *entries; /* 0x08 */
} Table_8304EAF8;

typedef struct Source_8304EAF8 {
    int pad0;
    int pad4;
    unsigned int flags; /* 0x08 */
} Source_8304EAF8;

typedef struct Ref_8304EAF8 {
    Source_8304EAF8 *source;
    unsigned int offset;
    Entry_8304EAF8 entry;
} Ref_8304EAF8;

typedef struct Range_8304EAF8 {
    char pad0[0xe];
    unsigned short length; /* 0x0e */
    unsigned short count;  /* 0x10 */
    Ref_8304EAF8 *refs;    /* 0x14 */
} Range_8304EAF8;

extern void *lbl_831BC770;
extern void *fn_82FA5060(void *heap, unsigned int size);

void fn_8304EAF8(Table_8304EAF8 *table, Source_8304EAF8 *source, Range_8304EAF8 *range, unsigned int start,
                 unsigned int wrapStart, unsigned int wrapEnd, unsigned char wrapped, unsigned int *lengthPtr)
{
    unsigned int length;
    unsigned int offset;
    unsigned int i;
    Ref_8304EAF8 *ref;

    if (table->entries == 0 || !(source->flags & 4)) {
        return;
    }
    if (lengthPtr != 0) {
        length = *lengthPtr;
    } else {
        length = range->length;
    }
    range->refs = 0;
    range->count = 0;
    if (wrapped) {
        for (i = 0; i < table->count; i++) {
            offset = table->entries[i].offset;
            if ((offset >= start && offset < wrapEnd) ||
                (offset >= wrapStart && offset < length - wrapEnd + start + wrapStart)) {
                range->count++;
            }
        }
    } else {
        for (i = 0; i < table->count; i++) {
            offset = table->entries[i].offset;
            if (offset >= start && offset < length + start) {
                range->count++;
            }
        }
    }
    if (range->count == 0) {
        return;
    }
    range->refs = (Ref_8304EAF8 *)fn_82FA5060(lbl_831BC770, range->count * sizeof(Ref_8304EAF8));
    if (range->refs != 0) {
        ref = range->refs;
        if (wrapped) {
            for (i = 0; i < table->count; i++) {
                offset = table->entries[i].offset;
                if ((offset >= start && offset < wrapEnd) ||
                    (offset >= wrapStart && offset < length - wrapEnd + start + wrapStart)) {
                    ref->source = source;
                    offset = table->entries[i].offset;
                    if (offset >= start) {
                        ref->offset = offset - start;
                    } else {
                        ref->offset = offset - start - wrapStart + wrapEnd;
                    }
                    ref->entry = table->entries[i];
                    ref++;
                }
            }
        } else {
            for (i = 0; i < table->count; i++) {
                offset = table->entries[i].offset;
                if (offset >= start && offset < length + start) {
                    ref->source = source;
                    ref->offset = table->entries[i].offset - start;
                    ref->entry = table->entries[i];
                    ref++;
                }
            }
        }
    } else {
        range->count = 0;
    }
}
