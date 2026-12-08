extern const void *lbl_8200DADC[];

typedef struct Counts_826F29B8 {
    unsigned int counts[3];
} Counts_826F29B8;

typedef struct Buffer_826F29B8 {
    const void **vtable;
    unsigned char type;
    unsigned char flags;
    unsigned short count;
    unsigned short index;
    char padA[2];
    void *owner;
    char pad10[4];
    unsigned int size;
    Counts_826F29B8 counts;
    unsigned int positions[4];
    char pad34[0xf4 - 0x34];
    unsigned int storage[129];
    void *data;
    unsigned int capacity;
} Buffer_826F29B8;

Buffer_826F29B8 *fn_826F29B8(Buffer_826F29B8 *self, const Counts_826F29B8 *counts)
{
    unsigned int *storage;
    char *data;
    unsigned int capacity;

    self->vtable = lbl_8200DADC;
    storage = self->storage;
    data = (char *)(((unsigned int)storage + 3) & ~3u) + 4;
    self->flags = 0;
    self->count = 0;
    self->type = 0x25;
    self->owner = 0;
    self->index = 0xffff;
    self->size = 0;
    capacity = (char *)storage - data + 0x204;
    self->counts = *counts;
    {
        unsigned int *positions = self->positions;
        positions[0] = 0;
        positions[1] = 0;
        positions[2] = 0;
        positions[3] = 0;
    }
    storage[0] = 0;
    self->data = data;
    self->capacity = capacity;
    return self;
}
