#include <string.h>
extern const char lbl_821CAA5C[];

typedef struct Entry_8260C0F0 {
    int pad;
    const char *name;
    int pad8;
    int offset;
} Entry_8260C0F0;

typedef struct Table_8260C0F0 {
    Entry_8260C0F0 *entries;
    unsigned int count;
} Table_8260C0F0;

typedef struct Owner_8260C0F0 {
    char pad[0x24];
    Table_8260C0F0 *table;
    char *data;
} Owner_8260C0F0;

extern void *fn_8265BF48(void *, int);
extern void fn_8256A790(void **, int *);

void fn_8260C0F0(Owner_8260C0F0 *self)
{
    unsigned int index;
    for (index = 0; index < self->table->count; index++) {
        Entry_8260C0F0 *entry = &self->table->entries[index];
        if (strcmp(entry->name, lbl_821CAA5C) == 0) {
            struct {
                void *texture;
                int empty;
            } result;

            result.texture = fn_8265BF48(self->data + entry->offset, 0);
            result.empty = 0;
            fn_8256A790(&result.texture, &result.empty);
        }
    }
}
