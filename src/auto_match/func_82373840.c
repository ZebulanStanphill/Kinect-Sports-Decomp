typedef struct Target_82373840 {
    char pad0[0x340];
    int active; /* 0x340 */
} Target_82373840;

typedef struct Map_82373840 {
    void *allocator;
    void *head;
    unsigned int size; /* 0x8 */
} Map_82373840;

typedef struct Group_82373840 {
    Map_82373840 **maps; /* 0x00 */
    char pad4[0xc];
    int current; /* 0x10 */
} Group_82373840;

typedef struct Groups_82373840 {
    Group_82373840 **first; /* 0x0 */
    Group_82373840 **last;  /* 0x4 */
} Groups_82373840;

typedef struct Obj_82373840 {
    char pad0[0x8];
    Groups_82373840 *groups; /* 0x8 */
} Obj_82373840;

extern Target_82373840 *fn_822ABA88(Map_82373840 *map, unsigned int key);

static Map_82373840 *CurrentMap(Obj_82373840 *self, int i)
{
    Group_82373840 *group = self->groups->first[i];

    return group->maps[group->current];
}

/* Clears the flag on every entry of each group's current map. */
void fn_82373840(Obj_82373840 *self)
{
    int count = self->groups->last - self->groups->first;
    int i;

    for (i = 0; i < count; i++) {
        unsigned int size = CurrentMap(self, i)->size;
        unsigned int j;

        for (j = 0; j < size; j++) {
            fn_822ABA88(CurrentMap(self, i), j)->active = 0;
        }
    }
}
