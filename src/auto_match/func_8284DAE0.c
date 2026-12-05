int strcmp(const char *a, const char *b);

typedef struct Item_8284DAE0 {
    unsigned int value;
    int pad4;
} Item_8284DAE0;

typedef struct Entry_8284DAE0 {
    char name[0x30];
    Item_8284DAE0 *items; /* 0x30 */
    int index;            /* 0x34 */
    int pad38;
} Entry_8284DAE0;

typedef struct Db_8284DAE0 {
    char pad0[0x3c];
    int count;               /* 0x3c */
    Entry_8284DAE0 *entries; /* 0x40 */
} Db_8284DAE0;

typedef struct Self_8284DAE0 {
    char pad0[0x48];
    Db_8284DAE0 *db;
} Self_8284DAE0;

void fn_8284DAE0(Self_8284DAE0 *self, const char *name, unsigned int *out)
{
    int i;

    for (i = 0; i < self->db->count; i++) {
        if (strcmp(self->db->entries[i].name, name) == 0) {
            *out = self->db->entries[i].items[self->db->entries[i].index].value;
            return;
        }
    }
    *out = 0;
}
