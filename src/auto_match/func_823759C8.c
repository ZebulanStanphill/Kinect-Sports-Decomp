typedef struct Map_823759C8 {
    void *alloc;
    void *head;
    unsigned int size; /* 0x8 */
} Map_823759C8;

typedef struct Entry_823759C8 {
    char pad0[0x250];
    int width;  /* 0x250 */
    int height; /* 0x254 */
    char pad258[4];
    float value; /* 0x25c */
    char pad260[8];
    int flags; /* 0x268 */
    char pad26c[0x40];
    int state; /* 0x2ac */
} Entry_823759C8;

typedef struct Group_823759C8 {
    Map_823759C8 **maps; /* 0x0 */
    char pad4[0x10 - 0x4];
    unsigned int current; /* 0x10 */
} Group_823759C8;

typedef struct GroupList_823759C8 {
    Group_823759C8 **begin;
    Group_823759C8 **end;
} GroupList_823759C8;

typedef struct Owner_823759C8 {
    char pad0[0x8];
    GroupList_823759C8 *groups; /* 0x8 */
    char pad0c[0x1f8 - 0xc];
    int selected; /* 0x1f8 */
    int timer;    /* 0x1fc */
} Owner_823759C8;

extern Entry_823759C8 *fn_822ABA88(Map_823759C8 *map, unsigned int key);

int fn_823759C8(Owner_823759C8 *self, int selected)
{
    if (self->selected != selected) {
        if (self->selected < 8) {
            Group_823759C8 *group = self->groups->begin[self->selected];
            unsigned int size = group->maps[group->current]->size;
            unsigned int key;
            for (key = 0; key < size; key++) {
                Entry_823759C8 *entry = fn_822ABA88(group->maps[group->current], key);
                entry->value = 0.0f;
                entry->height = 0x18;
                entry->flags = 0;
                entry->width = 0x18;
                entry->state = 0;
            }
        }
        self->selected = selected;
        self->timer = 0;
        return 1;
    }
    return 0;
}
