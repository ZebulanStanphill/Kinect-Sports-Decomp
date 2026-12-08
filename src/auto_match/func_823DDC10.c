typedef struct Slot_823DDC10 {
    void *item;          /* 0x00 */
    unsigned char large; /* 0x04 */
    unsigned char pad5[0xf];
} Slot_823DDC10;

typedef struct Picker_823DDC10 {
    unsigned char pad0[0x10];
    Slot_823DDC10 slots[10]; /* 0x010 */
    unsigned char padD8[0x1a0];
    unsigned int used;       /* 0x278 */
    unsigned char pad27C[0x20];
    unsigned int seed;       /* 0x29c */
} Picker_823DDC10;

static __forceinline int Matches_823DDC10(Slot_823DDC10 *slot, int large)
{
    if (large != 0) {
        if (slot->large != 0) {
            return 1;
        }
    } else if (slot->large == 0) {
        return 1;
    }
    return 0;
}

static __forceinline int RandomBelow_823DDC10(unsigned int *seed, float range)
{
    union {
        unsigned int i;
        float f;
    } value;

    *seed = *seed * 0x19660d + 0x3c6ef35f;
    value.i = *seed & 0x7fffff | 0x3f800000;
    return (int)((value.f - 1.0f) * range);
}

int fn_823DDC10(Picker_823DDC10 *self, int large)
{
    int available;
    int found;
    int i;
    int index;

    found = 0;
    available = 0;
    for (i = 0; i < 10; i++) {
        if (self->slots[i].item != 0) {
            if (Matches_823DDC10(&self->slots[i], large)) {
                if ((self->used & (1 << i)) == 0) {
                    available = 1;
                }
            }
        }
    }
    if (available == 0) {
        self->used = found;
    }
    do {
        if (large != 0) {
            index = RandomBelow_823DDC10(&self->seed, 5.0f) * 2;
        } else {
            index = RandomBelow_823DDC10(&self->seed, 10.0f);
        }
        if (((1 << index) & self->used) == 0 && self->slots[index].item != 0) {
            if (Matches_823DDC10(&self->slots[index], large)) {
                found = 1;
            }
        }
    } while (found == 0);
    if (large != 0) {
        self->used = 3 << index | self->used;
    } else {
        self->used = (1 << index) | self->used;
    }
    return index;
}
