typedef struct Self_8228AFF8 {
    char pad0[0x1224];
    void **primary;   // 0x1224
    void **secondary; // 0x1228
} Self_8228AFF8;

extern unsigned int lbl_83265A28;

static __forceinline unsigned int NextRandom(void)
{
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    return lbl_83265A28;
}

static __forceinline float RandomUnit(void)
{
    union {
        unsigned int bits;
        float value;
    } u;

    u.bits = (NextRandom() & 0x7fffff) | 0x3f800000;
    return u.value - 1.0f;
}

static __forceinline void *PickRandom(void ***list)
{
    void **it = *list;
    int count = 0;

    while (it != 0) {
        if (*it == 0) {
            break;
        }
        if (it[1] != 0) {
            it++;
        } else {
            it = 0;
        }
        count++;
    }
    return (*list)[(int)(RandomUnit() * (float)count)];
}

void fn_8228AFF8(Self_8228AFF8 *self, void **out)
{
    if ((int)NextRandom() > 0) {
        *out = PickRandom(&self->primary);
    } else {
        *out = PickRandom(&self->secondary);
    }
}
