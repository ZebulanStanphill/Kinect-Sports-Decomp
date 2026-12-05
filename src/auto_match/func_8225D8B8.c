void *memmove(void *destination, const void *source, unsigned int size);

typedef struct Vector_8225D8B8 {
    unsigned int *first;
    unsigned int *last;
} Vector_8225D8B8;

typedef struct Object_8225D8B8 {
    char padding[0x10];
    Vector_8225D8B8 entries;
} Object_8225D8B8;

static __forceinline void Erase(Vector_8225D8B8 *entries, unsigned int *where)
{
    unsigned int *next = where + 1;
    memmove(where, next, (entries->last - next) * sizeof(*next));
    entries->last--;
}

void fn_8225D8B8(Object_8225D8B8 *self, unsigned int value)
{
    unsigned int *end = self->entries.last;
    unsigned int *entry;

    for (entry = self->entries.first; entry != end; entry++) {
        if (*entry == value) {
            Erase(&self->entries, entry);
            return;
        }
    }
}
