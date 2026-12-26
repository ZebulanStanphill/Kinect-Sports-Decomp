typedef struct Vec_82789EF0 {
    unsigned int *data;
    unsigned int size;
} Vec_82789EF0;

typedef struct Mesh_82789EF0 Mesh_82789EF0;

typedef struct SortCtx_82789EF0 {
    Mesh_82789EF0 *mesh;
    unsigned int *count;
} SortCtx_82789EF0;

typedef struct Entry_82789EF0 {
    char pad0[0x18];
    unsigned int base;
    int idx0;
    int idx1;
    int idx2;
    char pad28[0x3c - 0x28];
} Entry_82789EF0;

struct Mesh_82789EF0 {
    char pad0[0x10];
    unsigned int count;
    char pad14[0xc];
    unsigned int entryCount;
    char pad24[8];
    Entry_82789EF0 **chunks;
    Vec_82789EF0 order;
};

extern void fn_82788EB0(Vec_82789EF0 *vec, unsigned int count, int flags);
extern void fn_82789240(Vec_82789EF0 *vec, int start, unsigned int end, SortCtx_82789EF0 ctx);
extern int fn_827899E0(Mesh_82789EF0 *mesh, unsigned int index);

void fn_82789EF0(Mesh_82789EF0 *self)
{
    unsigned int i;
    unsigned int count;
    SortCtx_82789EF0 ctx;
    Vec_82789EF0 *order = &self->order;

    count = self->count;
    fn_82788EB0(order, count, 0);
    order->size = count;
    for (i = 0; i < self->count; i++) {
        order->data[i] = i;
    }
    ctx.mesh = self;
    ctx.count = &self->count;
    fn_82789240(order, 0, order->size, ctx);
    for (i = 0; i < self->entryCount; i++) {
        Entry_82789EF0 *entry = &self->chunks[i >> 8][i & 0xff];
        unsigned int base = entry->base;

        entry->idx0 = fn_827899E0(self, base);
        entry->idx1 = fn_827899E0(self, base + 1);
        entry->idx2 = fn_827899E0(self, base + 2);
    }
}
