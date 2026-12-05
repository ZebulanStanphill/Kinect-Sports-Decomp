void *memmove(void *destination, const void *source, unsigned int size);

typedef struct Vector_8248A0E0 {
    unsigned int *first;
    unsigned int *last;
} Vector_8248A0E0;

typedef struct Container_8248A0E0 {
    char padding[0x50];
    Vector_8248A0E0 entries;
} Container_8248A0E0;

typedef struct Object_8248A0E0 {
    char padding[0xc];
    unsigned int key;
    Container_8248A0E0 *container;
} Object_8248A0E0;

static __forceinline void Erase(Vector_8248A0E0 *entries, unsigned int *where)
{
    unsigned int *next = where + 1;
    memmove(where, next, (entries->last - next) * sizeof(*next));
    entries->last--;
}

void fn_8248A0E0(Object_8248A0E0 *self)
{
    Container_8248A0E0 *container = self->container;
    unsigned int key = self->key;
    unsigned int *end = container->entries.last;
    unsigned int *entry;

    for (entry = container->entries.first; entry != end; entry++) {
        if (*entry == key) {
            Erase(&container->entries, entry);
            return;
        }
    }
}
