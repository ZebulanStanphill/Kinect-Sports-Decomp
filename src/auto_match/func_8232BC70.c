typedef struct Choice_8232BC70 {
    int side;
    int invert;
    int active;
    char pad[0x3c];
} Choice_8232BC70;

extern unsigned int lbl_83265A28;

static __forceinline unsigned int NextSeed(unsigned int seed)
{
    return seed * 1664525u + 1013904223u;
}

static __forceinline unsigned int IsNonPositive(unsigned int value)
{
    unsigned int bit = (-value & ~value) & 0x80000000u;
    if (bit == 0) {
        return 1;
    }
    return 0;
}

void fn_8232BC70(Choice_8232BC70 *end)
{
    Choice_8232BC70 *choice = end - 1;
    unsigned int first = NextSeed(lbl_83265A28);
    unsigned int side = IsNonPositive(first);
    unsigned int second = NextSeed(first);
    unsigned int invert = IsNonPositive(second);
    lbl_83265A28 = second;
    choice->active = 1;
    choice->side = (!side) + 2;
    choice->invert = invert;
}
