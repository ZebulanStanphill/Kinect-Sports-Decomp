typedef struct Map_82359558 {
    void *alloc;
    void *head;
    unsigned int size; /* 0x8 */
} Map_82359558;

typedef struct Entry_82359558 {
    char pad0[0x24];
    unsigned int id; /* 0x24 */
} Entry_82359558;

typedef struct Group_82359558 {
    Map_82359558 **maps; /* 0x0 */
    char pad4[0x10 - 0x4];
    unsigned int current; /* 0x10 */
} Group_82359558;

typedef struct GroupList_82359558 {
    Group_82359558 **begin;
    Group_82359558 **end;
} GroupList_82359558;

typedef struct Owner_82359558 {
    char pad0[0x8];
    GroupList_82359558 *groups; /* 0x8 */
} Owner_82359558;

extern unsigned int fn_822ABA88(Map_82359558 *map, unsigned int key);

static __forceinline int GroupCount(const GroupList_82359558 *groups)
{
    return groups->end - groups->begin;
}

Entry_82359558 *fn_82359558(Owner_82359558 *self, unsigned int id)
{
    if (id != 0) {
        GroupList_82359558 *groups = self->groups;
        Group_82359558 **groupIt;
        int i = 0;
        if (GroupCount(groups) > 0) {
            groupIt = self->groups->begin;
            do {
                Group_82359558 *group = *groupIt;
                Map_82359558 *map = group->maps[group->current];
                unsigned int size = map->size;
                unsigned int key;
                for (key = 0; key < size; key++) {
                    Entry_82359558 *entry = (Entry_82359558 *)fn_822ABA88(map, key);
                    if (entry->id != 0 && entry->id == id)
                        return entry;
                }
                ++i;
                ++groupIt;
            } while (i < GroupCount(self->groups));
        }
    }
    return 0;
}
