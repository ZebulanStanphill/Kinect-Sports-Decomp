typedef struct Slot_822A6C30 {
    unsigned int first;
} Slot_822A6C30;

static __forceinline int Valid(Slot_822A6C30 *slot)
{
    if (slot == 0) {
        return 0;
    }
    return slot->first != 0;
}

extern unsigned int lbl_83265A28;

static __forceinline float RandomUnit(void)
{
    union {
        unsigned int bits;
        float value;
    } u;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    u.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return u.value - 1.0f;
}

static __forceinline int RandomInt(int min, int max)
{
    float r = RandomUnit();
    return (int)(r * (float)(max - min) + (float)min);
}

static __forceinline int Except(int count, int current)
{
    if (current >= 0 && current < count) {
        if (count <= 0)
            count = 0;
        return (RandomInt(1, count) + current) % count;
    }
    return RandomInt(0, count);
}

extern Slot_822A6C30 lbl_82196288;

/* Picks a random valid slot, preferring one other than *selected, and stores its index there. */
Slot_822A6C30 *fn_822A6C30(Slot_822A6C30 *slots, unsigned int count, int *selected)
{
    unsigned int valid;
    unsigned int i;

    valid = 0;
    for (i = 0; i < count; i++) {
        if (Valid(&slots[i])) {
            valid++;
        }
    }
    if (selected != 0 && valid > 1) {
        valid = Except(valid, *selected);
    } else {
        valid = RandomInt(0, valid);
    }
    for (i = 0; i < count; i++) {
        if (Valid(&slots[i]) && i == valid) {
            if (selected)
                *selected = valid;
            return &slots[i];
        }
    }
    return &lbl_82196288;
}
