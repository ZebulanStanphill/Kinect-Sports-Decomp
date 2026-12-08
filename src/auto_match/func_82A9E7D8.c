#include <string.h>

typedef struct Entry_82A9E7D8 {
    char name[0x104];
    unsigned int index;
    unsigned int size[3];
} Entry_82A9E7D8;

typedef struct Registry_82A9E7D8 {
    char pad00[4];
    Entry_82A9E7D8 *entries;
    unsigned int count;
    char pad0c[0x84];
    int result;
} Registry_82A9E7D8;

extern const char lbl_82196582[];
extern int fn_82A29DE8(const char *file, unsigned int access, unsigned int share, void *security,
                       unsigned int disposition, unsigned int flags, void *templateFile);
extern int fn_8306C278(int file, void *created, void *accessed, unsigned int *modified);
extern int fn_82A1E658(int file);
extern void fn_82A9CCC8(Entry_82A9E7D8 **list, const Entry_82A9E7D8 *entry, int *result);

int fn_82A9E7D8(Registry_82A9E7D8 *self, const char *name, unsigned int *index)
{
    unsigned int missing;
    Entry_82A9E7D8 *entry;
    Entry_82A9E7D8 *end;
    Entry_82A9E7D8 newEntry;
    int *result;
    unsigned int *attributes;

    if ((missing = !name) != 0)
        name = lbl_82196582;
    else if (strlen(name) >= sizeof(newEntry.name))
        return 0x80004005;

    {
        long total = self->count;
        Entry_82A9E7D8 *begin = self->entries;
        entry = begin;
        end = begin + total;
        for (; entry < end; ++entry) {
            if (strcmp(entry->name, name) == 0) {
                *index = entry->index;
                return 0;
            }
        }
    }
    newEntry.index = self->count;
    strncpy(newEntry.name, name, sizeof(newEntry.name));
    newEntry.name[sizeof(newEntry.name) - 1] = '\0';
    attributes = newEntry.size;
    newEntry.size[2] = 0;
    attributes[0] = 0;
    attributes[1] = 0;

    if (missing == 0) {
        int file = fn_82A29DE8(name, 0, 1, 0, 3, 0x80, 0);
        if (file != -1) {
            fn_8306C278(file, 0, 0, attributes);
            fn_82A1E658(file);
        }
    }
    result = &self->result;
    fn_82A9CCC8(&self->entries, &newEntry, result);
    if (self->result >= 0)
        *index = newEntry.index;
    return *result;
}
