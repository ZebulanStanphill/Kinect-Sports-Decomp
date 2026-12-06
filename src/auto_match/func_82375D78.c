typedef struct Target_82375D78 {
    char pad0[0x2a4];
    int state; /* 0x2a4 */
} Target_82375D78;

typedef struct Map_82375D78 {
    void *allocator;
    void *head;
    unsigned int kind; /* 0x8 */
    int pad0c;
    int link; /* 0x10 */
} Map_82375D78;

typedef struct Group_82375D78 {
    Map_82375D78 **maps; /* 0x00 */
    char pad4[0xc];
    int current; /* 0x10 */
} Group_82375D78;

typedef struct Groups_82375D78 {
    Group_82375D78 **first; /* 0x0 */
    Group_82375D78 **last;  /* 0x4 */
} Groups_82375D78;

typedef struct Obj_82375D78 {
    char pad0[0x8];
    Groups_82375D78 *groups; /* 0x8 */
} Obj_82375D78;

extern Target_82375D78 *fn_822ABA88(Map_82375D78 *map, unsigned int key);

static Map_82375D78 *CurrentMap(Group_82375D78 *group)
{
    return group->maps[group->current];
}

/* For each group whose current map is a link (kind 2), toggles entry 1 of the linked group's
 * current map when it equals entry 0. */
void fn_82375D78(Obj_82375D78 *self)
{
    Groups_82375D78 *groups = self->groups;
    int i = 0;

    if (0 < groups->last - groups->first) {
        do {
            Map_82375D78 *map = CurrentMap(groups->first[i]);

            if (map->kind == 2) {
                Target_82375D78 *a = fn_822ABA88(CurrentMap(groups->first[map->link]), 0);
                Target_82375D78 *b = fn_822ABA88(CurrentMap(groups->first[map->link]), 1);

                if (a->state == b->state) {
                    b->state = a->state == 0;
                }
            }
            groups = self->groups;
            i++;
        } while (i < groups->last - groups->first);
    }
}
