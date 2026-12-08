typedef struct Block_82A775C0 {
    unsigned int base;
    int pad4[3];
    unsigned int f10;
    unsigned int f14;
    int pad18;
    unsigned int count;
} Block_82A775C0;

typedef struct Entry_82A775C0 {
    int pad0[5];
    unsigned int f14;
    int pad18;
    unsigned int size;
    unsigned int count;
} Entry_82A775C0;

typedef struct Node_82A775C0 {
    Entry_82A775C0 *data;
    struct Node_82A775C0 *next;
} Node_82A775C0;

typedef struct Format_82A775C0 {
    char pad[0xc];
    unsigned short stride;
} Format_82A775C0;

typedef struct Target_82A775C0 Target_82A775C0;

typedef struct TargetVtbl_82A775C0 {
    void *f0[6];
    void (*Report)(Target_82A775C0 *self, unsigned int used, unsigned int free);
} TargetVtbl_82A775C0;

struct Target_82A775C0 {
    TargetVtbl_82A775C0 *vt;
};

typedef struct Self_82A775C0 {
    char pad[0x78];
    Format_82A775C0 *format;
    char pad7C[0xa8 - 0x7c];
    Node_82A775C0 *list;
    char padAC[0xb8 - 0xac];
    Block_82A775C0 *current;
    unsigned int consumed;
    unsigned int size;
    char padC4[0x108 - 0xc4];
    Target_82A775C0 *target;
} Self_82A775C0;

static __forceinline Entry_82A775C0 *GetNext(Node_82A775C0 **pos)
{
    Node_82A775C0 *n = *pos;
    if (n != 0) {
        *pos = n->next;
        return n->data;
    }
    return 0;
}

void fn_82A775C0(Self_82A775C0 *self, int count)
{
    unsigned int used = 0;
    unsigned int total;
    unsigned int free;
    Node_82A775C0 *pos;

    if (self->current != 0) {
        if (self->current->count == 0xff)
            goto unknown;
        used = self->current->count * self->size - self->consumed + self->current->f14 + self->current->f10 + self->current->base;
        if ((int)used == -1)
            goto done;
    }
    pos = self->list;
    while (pos != 0) {
        Entry_82A775C0 *e = GetNext(&pos);
        if (e->count == 0xff)
            goto unknown;
        used += e->size * e->count + e->f14;
    }
    goto done;
unknown:
    used = 0xffffffff;
done:
    total = self->format->stride * count;
    free = total > used ? total - used : 0;
    self->target->vt->Report(self->target, used, free);
}
