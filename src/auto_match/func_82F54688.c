extern void fn_824B4280(void *p);

typedef struct PtrArray_82F54688 {
    int unk0;
    void **items;
    unsigned int count;
    void *owner;
    unsigned int lockCount;
} PtrArray_82F54688;

static __forceinline void unlock_82F54688(PtrArray_82F54688 *self)
{
    if (self->lockCount != 0) {
        if (--self->lockCount == 0)
            self->owner = 0;
    }
}

void fn_82F54688(PtrArray_82F54688 *self)
{
    unsigned int i;

    while (self->lockCount != 0)
        unlock_82F54688(self);
    for (i = self->count; i != 0;) {
        int present;
        i--;
        present = self->items[i] != 0;
        if (present)
            fn_824B4280(self->items[i]);
    }
    if (self->items != 0)
        fn_824B4280(self->items);
    self->count = 0;
    self->items = 0;
}
