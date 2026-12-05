typedef struct Elem_825E7B28 {
    int unk0;
    char pad[0x30];
} Elem_825E7B28;

typedef struct Vec_825E7B28 {
    Elem_825E7B28 *begin;
    Elem_825E7B28 *end;
    Elem_825E7B28 *cap;
    unsigned int growBy; /* 0x0c */
    int count;           /* 0x10 */
} Vec_825E7B28;

extern void *lbl_832767CC;
extern void fn_82522838(void);
extern Elem_825E7B28 *fn_82522BC8(void *heap, void *p, unsigned int size);
extern Elem_825E7B28 *fn_82522D98(unsigned int size);

static __forceinline Elem_825E7B28 *Alloc(Vec_825E7B28 *self)
{
    Elem_825E7B28 *slot;

    if (self->end == self->cap) {
        Elem_825E7B28 *data = self->begin;
        int used = self->end - data;
        unsigned int capacity = self->growBy + used;

        if (data != 0) {
            if (lbl_832767CC == 0)
                fn_82522838();
            self->begin = fn_82522BC8(lbl_832767CC, data, capacity * sizeof(Elem_825E7B28));
        } else {
            self->begin = fn_82522D98(capacity * sizeof(Elem_825E7B28));
        }
        self->end = self->begin + used;
        self->cap = self->begin + capacity;
    }
    slot = self->end++;
    self->count++;
    return slot;
}

Elem_825E7B28 *fn_825E7B28(Vec_825E7B28 *self)
{
    Elem_825E7B28 *slot = Alloc(self);
    if (slot != 0) {
        slot->unk0 = 0;
    }
    return slot;
}
