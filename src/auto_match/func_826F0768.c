typedef struct Object_826F0768 Object_826F0768;

typedef struct Value_826F0768 {
    Object_826F0768 *object; /* 0x0 */
    unsigned char owned;     /* 0x4 */
} Value_826F0768;

typedef struct Released_826F0768 {
    Object_826F0768 *object; /* 0x0 */
    unsigned int owned;      /* 0x4 */
} Released_826F0768;

typedef struct ObjectVtable_826F0768 {
    void *slots[2];
    void (*Release)(Object_826F0768 *self, Released_826F0768 *value); /* 0x8 */
} ObjectVtable_826F0768;

struct Object_826F0768 {
    ObjectVtable_826F0768 *vtable;
};

typedef struct Entry_826F0768 {
    int type;            /* 0x0 */
    Value_826F0768 value; /* 0x4 */
} Entry_826F0768;

typedef struct Entries_826F0768 {
    unsigned int pad0;          /* 0x00 */
    Entry_826F0768 *overflow;   /* 0x04 */
    unsigned char pad8[0x8];
    Entry_826F0768 inline_[16]; /* 0x10 */
} Entries_826F0768;

typedef struct Stack_826F0768 {
    unsigned char pad0[0x10];
    unsigned int count;       /* 0x10 */
    unsigned char pad14[0x10];
    Entries_826F0768 entries; /* 0x24 */
} Stack_826F0768;

static __forceinline Entry_826F0768 *At_826F0768(Entries_826F0768 *entries, unsigned int index)
{
    if (index < 16) {
        return &entries->inline_[index];
    }
    return &entries->overflow[index - 16];
}

void fn_826F0768(Stack_826F0768 *self, Object_826F0768 *object, unsigned char owned)
{
    unsigned int index = self->count;
    Value_826F0768 old = At_826F0768(&self->entries, index)->value;
    Value_826F0768 value;
    Entry_826F0768 *entry;

    value.object = object;
    value.owned = owned;
    entry = At_826F0768(&self->entries, index);
    entry->type = 2;
    entry->value = value;
    if (old.owned != 0) {
        Released_826F0768 released;
        released.object = old.object;
        released.owned = old.owned;
        object->vtable->Release(object, &released);
    }
}
