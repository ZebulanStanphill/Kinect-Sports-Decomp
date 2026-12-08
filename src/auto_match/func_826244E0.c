typedef struct Entry_826244E0 {
    char padding[0x14];
    float time; /* 0x14 */
    char padding18[8];
    unsigned int flags; /* 0x20 */
} Entry_826244E0;

typedef struct Group_826244E0 {
    void *unknown;
    Entry_826244E0 **entries; /* 0x4 */
} Group_826244E0;

typedef struct Object_826244E0 {
    char padding[0x7fc];
    Group_826244E0 *groups[6]; /* 0x7fc */
    int selected;              /* 0x814 */
} Object_826244E0;

int fn_826244E0(Object_826244E0 *self, float time)
{
    int selected = self->selected;
    self->selected = -1;
    if (selected != -1) {
        Entry_826244E0 *entry = self->groups[(selected >> 8) & 255]->entries[selected & 255];
        entry->flags |= 8;
        if (time > 0.0f) {
            entry->time = time;
        }
        return 1;
    }
    return 0;
}
