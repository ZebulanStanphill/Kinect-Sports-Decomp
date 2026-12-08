typedef struct Entry_82484618 {
    unsigned char name[0x30];     /* 0x00 */
    unsigned char category[0x18]; /* 0x30 */
    unsigned char variant[0x18];  /* 0x48 */
    int value;                    /* 0x60 */
} Entry_82484618;

typedef struct Owner_82484618 {
    unsigned char pad0[0x34];
    unsigned char name[0x200];     /* 0x34 */
    unsigned char category[0x100]; /* 0x234 */
    unsigned char variant[0x100];  /* 0x334 */
    unsigned char pad434[0x18dc - 0x434];
    Entry_82484618 *entries; /* 0x18dc */
} Owner_82484618;

static __forceinline int CompareStrings(const unsigned char *a, const unsigned char *b)
{
    const unsigned char *cursor = b;
    unsigned int ca;
    unsigned int cb;

    while ((ca = *a) == (cb = *cursor)) {
        a++;
        cursor++;
        if (ca == 0) {
            return 0;
        }
    }
    return ca - cb;
}

static __forceinline int SameString(const unsigned char *a, const unsigned char *b)
{
    return CompareStrings(a, b) == 0;
}

int *fn_82484618(Owner_82484618 *self)
{
    unsigned int count;
    unsigned int i;
    Entry_82484618 *entry;
    int match;

    count = fn_8251FBA8(self->entries) / sizeof(Entry_82484618);
    entry = self->entries;
    for (i = 0; i < count; i++) {
        match = SameString(self->name, entry->name);
        if (match) {
            match &= SameString(self->category, entry->category);
        }
        if (match) {
            match &= SameString(self->variant, entry->variant);
        }
        if (match) {
            return &entry->value;
        }
        entry++;
    }
    return 0;
}
