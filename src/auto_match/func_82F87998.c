/* 96-bit mantissa accumulator: hi, med and lo words at byte offsets 0, 4 and 8 (byte-aligned, so a
   struct copy is a memcpy call). */
typedef struct Float96_82F87998 {
    unsigned char bytes[12];
} Float96_82F87998;

#define HI_82F87998(p) (*(unsigned int *)((p)->bytes + 0))
#define MED_82F87998(p) (*(unsigned int *)((p)->bytes + 4))
#define LO_82F87998(p) (*(unsigned int *)((p)->bytes + 8))

static __forceinline int AddWithCarry(unsigned int x, unsigned int y, unsigned int *sum)
{
    unsigned int result = x + y;
    int carry = 0;

    if (result < x || result < y) {
        carry++;
    }
    *sum = result;
    return carry;
}

static __forceinline void Add12(Float96_82F87998 *x, Float96_82F87998 *y)
{
    if (AddWithCarry(LO_82F87998(x), LO_82F87998(y), &LO_82F87998(x))) {
        if (AddWithCarry(MED_82F87998(x), 1, &MED_82F87998(x))) {
            HI_82F87998(x)++;
        }
    }
    if (AddWithCarry(MED_82F87998(x), MED_82F87998(y), &MED_82F87998(x))) {
        HI_82F87998(x)++;
    }
    HI_82F87998(x) = HI_82F87998(x) + HI_82F87998(y);
}

static __forceinline void ShiftLeft12(Float96_82F87998 *p)
{
    unsigned int loCarry = (LO_82F87998(p) & 0x80000000) ? 1 : 0;
    unsigned int medCarry = (MED_82F87998(p) & 0x80000000) ? 1 : 0;

    LO_82F87998(p) <<= 1;
    MED_82F87998(p) = (MED_82F87998(p) << 1) | loCarry;
    HI_82F87998(p) = (HI_82F87998(p) << 1) | medCarry;
}

void fn_82F87998(const char *mantissa, unsigned int length, Float96_82F87998 *ld)
{
    Float96_82F87998 tmp;
    unsigned short exponent = 0x404e;

    LO_82F87998(ld) = 0;
    MED_82F87998(ld) = 0;
    HI_82F87998(ld) = 0;
    for (; length != 0; length--, mantissa++) {
        tmp = *ld;
        ShiftLeft12(ld);
        ShiftLeft12(ld);
        Add12(ld, &tmp);
        ShiftLeft12(ld);
        LO_82F87998(&tmp) = (unsigned int)*mantissa;
        MED_82F87998(&tmp) = 0;
        HI_82F87998(&tmp) = 0;
        Add12(ld, &tmp);
    }
    while (HI_82F87998(ld) == 0) {
        HI_82F87998(ld) = MED_82F87998(ld) >> 16;
        MED_82F87998(ld) = (MED_82F87998(ld) << 16) | (LO_82F87998(ld) >> 16);
        LO_82F87998(ld) <<= 16;
        exponent -= 16;
    }
    while ((HI_82F87998(ld) & 0x8000) == 0) {
        ShiftLeft12(ld);
        exponent--;
    }
    *(unsigned short *)ld->bytes = exponent;
}
