/* Tears down a resource table: for every object in the first list it releases the object's handle
   (when it has one) and drops one reference to the shared entry named after the object, freeing and
   erasing the entry at zero, deletes the object's helper and the object itself; then frees the second
   list's items, empties both lists, frees both handle tables and releases the four slot buffers. */
typedef struct String_825F0E10 {
    int words[7];
} String_825F0E10;

typedef struct Entry_825F0E10 {
    char pad0[0x28];
    void *resource; /* 0x28 */
    int refs;       /* 0x2c */
} Entry_825F0E10;

typedef struct Object_825F0E10 Object_825F0E10;

typedef struct ObjectVtbl_825F0E10 {
    void (*destroy)(Object_825F0E10 *self, int flags);
} ObjectVtbl_825F0E10;

struct Object_825F0E10 {
    ObjectVtbl_825F0E10 *vt;
};

typedef struct List_825F0E10 {
    void **first;
    void **last;
    void **end;
    int alloc;
} List_825F0E10;

typedef struct Slot_825F0E10 {
    void *buffer;
    char pad4[0xdc];
} Slot_825F0E10;

struct Map_825F0E10;

typedef struct Table_825F0E10 {
    char pad0[0x1c];
    List_825F0E10 objects; /* 0x1c */
    List_825F0E10 items;   /* 0x2c */
    char pad3c[0x74];
    void **helpers; /* 0xb0 */
    void *heap;     /* 0xb4 */
    void **handles; /* 0xb8 */
    int padbc;
    Map_825F0E10 *entries; /* 0xc0 */
    char padc4[0x48];
    Slot_825F0E10 slots[4]; /* 0x10c */
} Table_825F0E10;

extern "C" void fn_82522ED8(void *handle);
extern "C" const char *fn_8240D930(void *object);
extern "C" String_825F0E10 *fn_82230110(String_825F0E10 *self, const char *text);
extern "C" void fn_82230300(String_825F0E10 *self, int built, int newSize);

extern "C" void fn_8265C990(void *resource, void *heap);
extern "C" void fn_8265CA20(void *p);
extern "C" void fn_8265CAA0(void *p);
extern "C" void fn_82648D40(void *buffer);
extern "C" void *memmove(void *dst, const void *src, unsigned int size);
extern "C" Entry_825F0E10 **fn_8258E3A8(Entry_825F0E10 **out, Map_825F0E10 *entries, String_825F0E10 *name);
extern "C" void fn_8258DF98(Entry_825F0E10 **out, Map_825F0E10 *entries, Entry_825F0E10 *entry);

static __forceinline unsigned int Size(List_825F0E10 *list)
{
    return list->last - list->first;
}

static __forceinline void **Move(void **first, void **last, void **dest)
{
    int count = last - first;

    memmove(dest, first, count * sizeof(void *));
    return dest + count;
}

static __forceinline void Clear(List_825F0E10 *list)
{
    void **first = list->first;
    void **last = list->last;

    if (first != last) {
        list->last = Move(last, list->last, first);
    }
}

extern "C" void fn_825F0E10(Table_825F0E10 *self)
{
    unsigned int i;
    int k;
    String_825F0E10 nameBuf;

    for (i = 0; i < Size(&self->objects); i++) {
        if (self->handles != 0 && self->handles[i] != 0) {
            String_825F0E10 *name;
            Entry_825F0E10 *entry;
            Entry_825F0E10 *erased;
            Entry_825F0E10 *found;
            void *heap;
            Map_825F0E10 *entries;

            fn_82522ED8(self->handles[i]);
            heap = self->heap;
            name = fn_82230110(&nameBuf, fn_8240D930(self->objects.first[i]));
            entries = self->entries;
            fn_8258E3A8(&entry, entries, name);
            found = entry;
            if (--found->refs == 0) {
                void *resource = found->resource;
                fn_8265C990(resource, heap);
                found->resource = 0;
                fn_8258DF98(&erased, entries, found);
            }
            fn_82230300(name, 1, 0);
        }
        if (self->helpers != 0 && self->helpers[i] != 0) {
            fn_8265CA20(self->helpers[i]);
        }
        {
            Object_825F0E10 *object = (Object_825F0E10 *)self->objects.first[i];
            if (object != 0) {
                object->vt->destroy(object, 1);
            }
        }
    }
    for (i = 0; i < Size(&self->items); i++) {
        fn_8265CA20(self->items.first[i]);
    }
    Clear(&self->objects);
    Clear(&self->items);
    if (self->handles != 0) {
        fn_8265CAA0(self->handles);
        self->handles = 0;
    }
    if (self->helpers != 0) {
        fn_8265CAA0(self->helpers);
        self->helpers = 0;
    }
    for (k = 0; k < 4; k++) {
        Slot_825F0E10 *slot = &self->slots[k];
        if (slot->buffer != 0) {
            fn_82648D40(slot->buffer);
            slot->buffer = 0;
        }
    }
}
