typedef struct Slot_82840000 {
    int unk00;
    void *handle; /* 0x04 */
    void *object; /* 0x08 */
} Slot_82840000;

typedef struct Field_82840000 {
    int offset;         /* 0x00 */
    unsigned int index; /* 0x04 */
    char pad08[4];
    int skip; /* 0x0c */
    char pad10[0x24];
} Field_82840000;

typedef struct Layout_82840000 {
    char pad00[4];
    Field_82840000 *fields;     /* 0x04 */
    Field_82840000 *references; /* 0x08 */
    char pad0c[6];
    unsigned short fieldCount;     /* 0x12 */
    unsigned short referenceCount; /* 0x14 */
} Layout_82840000;

typedef struct Type_82840000 {
    int unused;
    Layout_82840000 *layout; /* 0x04 */
} Type_82840000;

typedef struct Entry_82840000 {
    Type_82840000 *type; /* 0x00 */
    char pad04[8];
} Entry_82840000;

typedef struct Table_82840000 {
    char pad00[0x20];
    unsigned int count;      /* 0x20 */
    Entry_82840000 *entries; /* 0x24 */
    void **objects;          /* 0x28 */
    void *owner;             /* 0x2c */
} Table_82840000;

extern void fn_82837D98(void *object, int flags, void **handle);

void fn_82840000(Table_82840000 *self, char *base, void **objects)
{
    void **list;
    Slot_82840000 *slot;

    list = 0;
    if (objects != 0) {
        list = objects;
    } else if (self->objects != 0 && self->owner != 0) {
        list = self->objects;
    } else {
        return;
    }
    {
        unsigned int i;
        for (i = 0; i < self->count; i++) {
            Layout_82840000 *layout = self->entries[i].type->layout;

            {
                int j;
                for (j = 0; j < layout->fieldCount; j++) {
                    if (layout->fields[j].skip == 0) {
                        slot = (Slot_82840000 *)(base + layout->fields[j].offset);
                        if (list[layout->fields[j].index] != 0) {
                            fn_82837D98(list[layout->fields[j].index], 0, &slot->handle);
                        }
                        slot->object = list[layout->fields[j].index];
                    }
                }
            }
            {
                int k;
                for (k = 0; k < layout->referenceCount; k++) {
                    if (layout->references[k].skip == 0) {
                        slot = (Slot_82840000 *)(base + layout->references[k].offset);
                        fn_82837D98(list[layout->references[k].index], 0, &slot->handle);
                    }
                }
            }
        }
    }
}
