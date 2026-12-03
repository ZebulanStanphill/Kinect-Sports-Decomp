typedef struct Entry_82824430 {
    int pad0[3];
    int nameIndex;    /* 0x0c */
    unsigned int key; /* 0x10 */
    int pad14[3];     /* to 0x20 */
} Entry_82824430;

typedef struct Owner_82824430 {
    char pad0[0x388];
    Entry_82824430 **entries; /* 0x388 */
    char pad38c[0x3bc - 0x38c];
    char ***names; /* 0x3bc */
} Owner_82824430;

typedef struct Obj_82824430 {
    char pad0[0x10];
    Owner_82824430 *owner; /* 0x10 */
    int index;             /* 0x14 */
} Obj_82824430;

int strcmp(const char *a, const char *b);

int fn_82824430(Obj_82824430 *a, Obj_82824430 *b)
{
    Entry_82824430 *eb;
    Entry_82824430 *ea;
    int d;

    if (a->owner == 0 || b->owner == 0) {
        return 1;
    }
    ea = &(*a->owner->entries)[a->index];
    eb = &(*b->owner->entries)[b->index];
    d = strcmp((*a->owner->names)[ea->nameIndex], (*b->owner->names)[eb->nameIndex]);
    if (d == 0) {
        d = eb->key - ea->key;
    }
    return d;
}
