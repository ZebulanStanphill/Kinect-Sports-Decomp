typedef struct Actor_82351510 {
    char pad0[0x1d0];
    int visible; /* 0x1d0 */
} Actor_82351510;

typedef struct Item_82351510 {
    char pad0[0x14];
    Actor_82351510 *actor; /* 0x14 */
} Item_82351510;

typedef struct Map_82351510 {
    void *allocator;
    void *head;
    unsigned int size; /* 0x8 */
} Map_82351510;

typedef struct Group_82351510 {
    Map_82351510 **maps; /* 0x00 */
    char pad4[0xc];
    int current; /* 0x10 */
} Group_82351510;

typedef struct Groups_82351510 {
    Group_82351510 **first; /* 0x0 */
    Group_82351510 **last;  /* 0x4 */
} Groups_82351510;

typedef struct Obj_82351510 {
    char pad0[0x1c];
    Groups_82351510 *groups; /* 0x1c */
    char pad20[0x304];
    int visible; /* 0x324 */
} Obj_82351510;

extern Item_82351510 *fn_822ABA88(Map_82351510 *map, unsigned int key);

void fn_82351510(Obj_82351510 *self, int visible)
{
    int count;
    int i;
    unsigned int j;

    if (visible == self->visible)
        return;
    count = self->groups->last - self->groups->first;
    for (i = 0; i < count; i++) {
        Group_82351510 *group = self->groups->first[i];

        for (j = 0; j < group->maps[group->current]->size; j++)
            fn_822ABA88(group->maps[group->current], j)->actor->visible = visible != 0;
    }
    self->visible = visible;
}
