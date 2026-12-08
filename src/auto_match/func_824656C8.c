/* Picks a random value in [min, max) that differs from current when current lies in the range. */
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

unsigned int fn_824656C8(unsigned int min, unsigned int max, unsigned int current)
{
    int count;
    unsigned int offset;

    if (current >= min && current < max) {
        count = max - min;
        if (count < 0) {
            count = 0;
        }
        offset = RandomInt(1, count);
        return (offset - min + current) % count + min;
    }
    return RandomInt(min, max);
}
