typedef struct Target_823738F0 {
    char pad0[0x2ac];
    int active; /* 0x2ac */
} Target_823738F0;

typedef struct Map_823738F0 {
    void *allocator;
    void *head;
    unsigned int size; /* 0x8 */
} Map_823738F0;

typedef struct Group_823738F0 {
    Map_823738F0 **maps; /* 0x00 */
    char pad4[0xc];
    int current; /* 0x10 */
} Group_823738F0;

typedef struct Groups_823738F0 {
    Group_823738F0 **first; /* 0x0 */
    Group_823738F0 **last;  /* 0x4 */
} Groups_823738F0;

typedef struct Obj_823738F0 {
    char pad0[0x8];
    Groups_823738F0 *groups; /* 0x8 */
} Obj_823738F0;

extern Target_823738F0 *fn_822ABA88(Map_823738F0 *map, unsigned int key);

static Map_823738F0 *CurrentMap(Obj_823738F0 *self, int i)
{
    Group_823738F0 *group = self->groups->first[i];

    return group->maps[group->current];
}

/* Clears the flag on every entry of each group's current map. */
void fn_823738F0(Obj_823738F0 *self)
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
