typedef struct Bounds_828598C0 {
    unsigned int id;
    float weight;
    char pad[0xc0];
    float low[2];
    float high[2];
} Bounds_828598C0;

extern unsigned short lbl_83211320;

extern struct Table_828598C0 {
    unsigned short capacity;
    Bounds_828598C0 *entries;
} lbl_83211324;

extern void fn_82811700(unsigned int *source, unsigned int *dest);
double __fsel(double test, double ifPositive, double ifNegative);

static __forceinline void RestrictLow(float *dest, const float *source)
{
    float candidate = source[0];
    float current = dest[0];
    dest[0] = (float)__fsel(candidate - current, current, candidate);
    current = dest[1];
    candidate = source[1];
    dest[1] = (float)__fsel(candidate - current, current, candidate);
}

static __forceinline void RestrictHigh(float *dest, const float *source)
{
    float candidate = source[0];
    float current = dest[0];
    dest[0] = (float)__fsel(current - candidate, current, candidate);
    current = dest[1];
    candidate = source[1];
    dest[1] = (float)__fsel(current - candidate, current, candidate);
}

int fn_828598C0(unsigned int id, float weight, int update, int index, float *low, float *high)
{
    if (update != 0) {
        Bounds_828598C0 *entry = &lbl_83211324.entries[index];
        RestrictLow(entry->low, low);
        RestrictHigh(entry->high, high);
        return index;
    }
    if (lbl_83211320 < lbl_83211324.capacity) {
        unsigned short slot = lbl_83211320;
        Bounds_828598C0 *entry = &lbl_83211324.entries[slot];

        entry->id = id;
        lbl_83211320 = slot + 1;
        entry->weight = weight;
        fn_82811700((unsigned int *)low, (unsigned int *)entry->low);
        fn_82811700((unsigned int *)high, (unsigned int *)entry->high);
        return lbl_83211320 - 1;
    }
    return -1;
}
