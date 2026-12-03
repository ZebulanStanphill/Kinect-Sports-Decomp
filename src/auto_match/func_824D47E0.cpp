extern "C" void fn_8265CA20(void *p);

typedef struct PtrArray_824D47E0 {
    void *buffer;
    void **items;
    unsigned int count;
    void *owner;
    unsigned int lockCount;
} PtrArray_824D47E0;

static __forceinline void unlock_824D47E0(PtrArray_824D47E0 *self)
{
    if (self->lockCount != 0) {
        if (--self->lockCount == 0)
            self->owner = 0;
    }
}

extern "C" void fn_824D47E0(PtrArray_824D47E0 *self)
{
    unsigned int i;

    while (self->lockCount != 0)
        unlock_824D47E0(self);
    for (i = self->count; i != 0;) {
        int present;
        i--;
        present = self->items[i] != 0;
        if (present)
            fn_8265CA20(self->items[i]);
    }
    if (self->items != 0)
        fn_8265CA20(self->items);
    self->count = 0;
    self->items = 0;
    fn_8265CA20(self->buffer);
    self->buffer = 0;
}
