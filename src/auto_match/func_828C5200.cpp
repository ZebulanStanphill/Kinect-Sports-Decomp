extern "C" {
extern void fn_8265CA20(void *p);

typedef struct PtrArray_828C5200 {
    int unk0;
    void **items;
    unsigned int count;
    void *owner;
    unsigned int lockCount;
} PtrArray_828C5200;

static __forceinline void unlock_828C5200(PtrArray_828C5200 *self)
{
    if (self->lockCount != 0) {
        if (--self->lockCount == 0)
            self->owner = 0;
    }
}

void fn_828C5200(PtrArray_828C5200 *self)
{
    unsigned int i;

    while (self->lockCount != 0)
        unlock_828C5200(self);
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
}
}
