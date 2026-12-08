typedef struct Map_82375A98 {
    void *alloc;
    void *head;
    unsigned int size; /* 0x8 */
} Map_82375A98;

typedef struct Entry_82375A98 {
    char pad0[0x250];
    int width;  /* 0x250 */
    int height; /* 0x254 */
    char pad258[4];
    float value; /* 0x25c */
    char pad260[8];
    int flags; /* 0x268 */
} Entry_82375A98;

typedef struct Group_82375A98 {
    Map_82375A98 **maps; /* 0x0 */
    char pad4[0x10 - 0x4];
    unsigned int current; /* 0x10 */
} Group_82375A98;

typedef struct GroupList_82375A98 {
    Group_82375A98 **begin;
    Group_82375A98 **end;
} GroupList_82375A98;

typedef struct Owner_82375A98 {
    char pad0[0x8];
    GroupList_82375A98 *groups; /* 0x8 */
} Owner_82375A98;

extern Entry_82375A98 *fn_822ABA88(Map_82375A98 *map, unsigned int key);

static __forceinline int GroupCount(const GroupList_82375A98 *groups)
{
    return groups->end - groups->begin;
}

void fn_82375A98(Owner_82375A98 *self)
{
    int i = 0;
    if (GroupCount(self->groups) > 0) {
        do {
            Group_82375A98 *group = self->groups->begin[i];
            unsigned int size = group->maps[group->current]->size;
            unsigned int key;
            for (key = 0; key < size; key++) {
                Entry_82375A98 *entry = fn_822ABA88(group->maps[group->current], key);
                entry->value = 0.0f;
                entry->height = 0x18;
                entry->width = 0x18;
                entry->flags = 0;
            }
            ++i;
        } while (i < GroupCount(self->groups));
    }
}
