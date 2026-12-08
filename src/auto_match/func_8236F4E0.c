typedef struct Vector_8236F4E0 {
    int *begin;
    int *end;
    int *capacity;
} Vector_8236F4E0;

typedef struct Owner_8236F4E0 {
    char pad0[8];
    Vector_8236F4E0 *items; /* 0x08 */
} Owner_8236F4E0;

/* Callback object stored in place: vtable, bound owner, and a pointer to the stored callable. */
typedef struct Callback_8236F4E0 {
    void *vt;
    Owner_8236F4E0 *owner; /* 0x04 */
    int pad8[2];
    struct Callback_8236F4E0 *impl; /* 0x10 */
} Callback_8236F4E0;

extern char lbl_821B3784[];
extern void fn_822AAF60(int item, Callback_8236F4E0 *callback);

void fn_8236F4E0(Owner_8236F4E0 *self)
{
    int i;
    Vector_8236F4E0 *items;
    Callback_8236F4E0 callback;

    i = 0;
    items = self->items;
    if (0 < items->end - items->begin) {
        do {
            callback.vt = lbl_821B3784;
            callback.owner = self;
            callback.impl = &callback;
            fn_822AAF60(items->begin[i], &callback);
            items = self->items;
            i++;
        } while (i < items->end - items->begin);
    }
}
