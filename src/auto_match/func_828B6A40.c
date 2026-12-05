void *memmove(void *destination, const void *source, unsigned int size);

typedef struct Vector_828B6A40 {
    int *first;
    int *last;
} Vector_828B6A40;

typedef struct Object_828B6A40 {
    char padding[0x28];
    Vector_828B6A40 entries;
} Object_828B6A40;

static __forceinline void Erase(Vector_828B6A40 *entries, int *where)
{
    int *next = where + 1;
    memmove(where, next, (entries->last - next) * sizeof(*next));
    entries->last--;
}

void fn_828B6A40(Object_828B6A40 *self, unsigned int value)
{
    int *end = self->entries.last;
    int *entry;

    for (entry = self->entries.first; entry != end; entry++) {
        if ((unsigned int)*entry == value) {
            break;
        }
    }
    Erase(&self->entries, entry);
}
