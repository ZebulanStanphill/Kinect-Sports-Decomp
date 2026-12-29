typedef struct Entry_82A453D0 {
    unsigned int first : 5;
    unsigned int count : 5;
    unsigned int pad0 : 22;
    unsigned int wrapped : 1;
    unsigned int pad1 : 1;
    unsigned int halved : 1;
    unsigned int pad2 : 29;
    int pad8[7];
    unsigned int pad3 : 27;
    unsigned int base : 5;
    int pad28[2];
    int flagsDirty;
    int pad34;
    int baseDirty;
    int pad3c[2];
    unsigned char *buffer;
    int pad48;
    unsigned int consumed;
    unsigned short pad50;
    unsigned short offset;
    char pad54[12];
} Entry_82A453D0;

typedef struct Table_82A453D0 {
    int pad[2];
    Entry_82A453D0 *entries;
} Table_82A453D0;

static __forceinline unsigned int Advance(Entry_82A453D0 *e, unsigned int blocks)
{
    unsigned int next = e->base + blocks;
    if (next >= e->count)
        next = 0;
    if (e->base != next) {
        e->baseDirty = 1;
        e->base = next;
    }
    if (e->wrapped != 1) {
        e->flagsDirty = 1;
        e->wrapped = 1;
    }
    return next;
}

unsigned int fn_82A453D0(Table_82A453D0 *self, int index, unsigned int samples, unsigned char **out)
{
    Entry_82A453D0 *e = &self->entries[index];
    unsigned int offset = e->offset;
    unsigned int used = 0;
    unsigned char wrapped = 0;
    unsigned int bytes, blocks, tail, available;
    *out = e->buffer + (e->base << 8) + offset;
    bytes = samples << (e->halved + 1);
    if (offset) {
        unsigned int left = 256 - offset;
        if (bytes < left) {
            self->entries[index].offset = (unsigned short)(bytes + offset);
            used = bytes;
            bytes = 0;
        } else {
            self->entries[index].offset = 0;
            used = left;
            bytes -= left;
            wrapped = 0 == Advance(e, 1);
            if (wrapped)
                bytes = 0;
        }
    }
    blocks = bytes >> 8;
    tail = bytes & 255;
    available = 0;
    if (e->first > e->base)
        available = e->first - e->base;
    else if (e->first < e->base || !e->wrapped || !wrapped)
        available = e->count - e->base;
    if (blocks) {
        if (blocks >= available)
            blocks = available;
        available -= blocks;
        used += blocks << 8;
        Advance(e, blocks);
    }
    if (tail && available) {
        self->entries[index].offset = (unsigned short)tail;
        used += tail;
    }
    samples = used >> (e->halved + 1);
    self->entries[index].consumed += samples;
    return samples;
}
