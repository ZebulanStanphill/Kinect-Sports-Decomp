typedef struct Entry_82520158 {
    char name[0x40];
    unsigned int value; /* 0x40 */
} Entry_82520158;

typedef struct Group_82520158 {
    int pad0;
    struct Group_82520158 *next; /* 0x4 */
    int count;                   /* 0x8 */
    Entry_82520158 *entries;     /* 0xc */
} Group_82520158;

typedef struct Registry_82520158 {
    Group_82520158 *head;
} Registry_82520158;

extern Registry_82520158 *lbl_832767B8;

extern void fn_825202C8(Registry_82520158 *registry);

static int StrCmp_82520158(const char *a, const char *b)
{
    unsigned char ca = *a;
    unsigned char cb = *b;

    while (ca == cb) {
        a++;
        b++;
        if (ca == 0) {
            return 0;
        }
        cb = *b;
        ca = *a;
    }
    return ca - cb;
}

int fn_82520158(const char *name, unsigned int *value)
{
    Registry_82520158 *registry = lbl_832767B8;
    Group_82520158 *group;
    Entry_82520158 *entry;
    int i;

    fn_825202C8(registry);
    for (group = registry->head; group != 0; group = group->next) {
        for (i = 0; i < group->count; i++) {
            entry = &group->entries[i];
            if (StrCmp_82520158(name, entry->name) == 0) {
                *value = entry->value;
                return 1;
            }
        }
    }
    *value = 0;
    return 0;
}
