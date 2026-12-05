typedef struct Entry_827A1590 {
    unsigned int flags;
    int pad4;
    unsigned int value;
} Entry_827A1590;

typedef struct EntryArray_827A1590 {
    Entry_827A1590 **data;
    unsigned int size;
} EntryArray_827A1590;

typedef struct Table_827A1590 {
    char pad0[0x24];
    EntryArray_827A1590 entries;
} Table_827A1590;

extern void fn_827A0BD0(Table_827A1590 *self, unsigned int index);

static __forceinline unsigned char IsPacked(const Entry_827A1590 *entry)
{
    return (unsigned char)(entry->flags >> 31);
}

int fn_827A1590(Table_827A1590 *self, unsigned int index)
{
    EntryArray_827A1590 *entries;
    unsigned char invalid;
    Entry_827A1590 *entry;
    unsigned int value;

    fn_827A0BD0(self, index);
    entries = &self->entries;
    if (entries != 0 && index < entries->size && (int)index >= 0) {
        invalid = 0;
    } else {
        invalid = 1;
    }
    if (!invalid) {
        entry = entries->data[index];
        if (IsPacked(entry)) {
            value = entry->value & 0xffffff;
            if (value != 0xffffff) {
                return value;
            }
        } else {
            return entry->value;
        }
    }
    return -1;
}
