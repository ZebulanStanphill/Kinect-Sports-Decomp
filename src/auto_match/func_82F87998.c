typedef struct LongDouble12_82F87998 {
    unsigned int hi;
    unsigned int med;
    unsigned int lo;
} LongDouble12_82F87998;

void *memcpy(void *dst, const void *src, unsigned int size);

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

static __forceinline void Add12(LongDouble12_82F87998 *x, LongDouble12_82F87998 *y)
{
    if (AddWithCarry(x->lo, y->lo, &x->lo)) {
        if (AddWithCarry(x->med, 1, &x->med)) {
            x->hi++;
        }
    }
    if (AddWithCarry(x->med, y->med, &x->med)) {
        x->hi++;
    }
    x->hi = x->hi + y->hi;
}

static __forceinline void ShiftLeft12(LongDouble12_82F87998 *p)
{
    LongDouble12_82F87998 *self = p;
    unsigned int medCarry = (self->med & 0x80000000) ? 1 : 0;
    unsigned int loCarry = (self->lo & 0x80000000) ? 1 : 0;

    self->lo <<= 1;
    self->med = (self->med << 1) | loCarry;
    self->hi = (self->hi << 1) | medCarry;
}

void fn_82F87998(const char *mantissa, unsigned int length, LongDouble12_82F87998 *ld)
{
    LongDouble12_82F87998 tmp;
    unsigned short exponent = 0x404e;

    ld->lo = 0;
    ld->med = 0;
    ld->hi = 0;
    for (; length >= 1; length--, mantissa++) {
        memcpy(&tmp, ld, sizeof(tmp));
        ShiftLeft12(ld);
        ShiftLeft12(ld);
        Add12(ld, &tmp);
        ShiftLeft12(ld);
        tmp.lo = (unsigned int)*mantissa;
        tmp.med = 0;
        tmp.hi = 0;
        Add12(ld, &tmp);
    }
    while (ld->hi == 0) {
        ld->hi = ld->med >> 16;
        ld->med = (ld->med << 16) | (ld->lo >> 16);
        ld->lo <<= 16;
        exponent -= 16;
    }
    while ((ld->hi & 0x8000) == 0) {
        ShiftLeft12(ld);
        exponent--;
    }
    *(unsigned short *)ld = exponent;
}
