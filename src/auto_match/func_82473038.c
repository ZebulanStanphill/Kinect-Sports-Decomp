typedef struct Vector_82473038 {
    unsigned int *first;
    unsigned int *last;
    unsigned int *end;
} Vector_82473038;

typedef struct Player_82473038 {
    char pad0[0x14];
    int handle;
} Player_82473038;

typedef struct Slot_82473038 {
    Player_82473038 *player;
    char pad4[0x104 - 4];
} Slot_82473038;

typedef struct Self_82473038 {
    char pad0[0xc];
    unsigned int count;
    char pad10[0x1c - 0x10];
    Slot_82473038 slots[6];
} Self_82473038;

extern unsigned int lbl_83265A28;
extern void *memmove(void *dst, const void *src, unsigned int size);
extern void fn_82536690(Vector_82473038 *vector, const unsigned int *value);
extern void fn_82837D98(int handle, int unk, int *out);
extern void fn_824731D8(Self_82473038 *self, unsigned int order, int value);
extern void fn_8265CA20(void *p);

static float RandomUnit(void)
{
    union {
        unsigned int bits;
        float value;
    } u;

    lbl_83265A28 = lbl_83265A28 * 1664525 + 1013904223;
    u.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return u.value - 1.0f;
}

void fn_82473038(Self_82473038 *self, unsigned int first)
{
    Vector_82473038 others;
    unsigned int i;
    unsigned int order;
    unsigned int pick;
    unsigned int *where;
    unsigned int *next;
    int k;
    int value;

    others.first = 0;
    others.last = 0;
    others.end = 0;
    for (i = 0; i < 6; i++) {
        if (self->slots[i].player != 0 && first != i) {
            unsigned int index = i;
            fn_82536690(&others, &index);
        }
    }
    if (self->slots[first].player != 0) {
        int value;
        fn_82837D98(self->slots[first].player->handle, 0, &value);
        fn_824731D8(self, 0, value);
    }
    for (order = 1; others.first != others.last; order++) {
        if (order >= self->count) {
            break;
        }
        k = (int)((float)(int)(others.last - others.first) * RandomUnit());
        where = others.first + k;
        pick = others.first[k];
        next = where + 1;
        memmove(where, next, (others.last - next) * sizeof(unsigned int));
        others.last--;
        fn_82837D98(self->slots[pick].player->handle, 0, &value);
        fn_824731D8(self, order, value);
    }
    if (others.first != 0) {
        fn_8265CA20(others.first);
    }
}
