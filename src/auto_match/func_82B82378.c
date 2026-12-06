typedef struct Range_82B82378 {
    int kind;                    /* 0x00 */
    struct Range_82B82378 *next; /* 0x04 */
    double low[4];               /* 0x08 */
    double high[4];              /* 0x28 */
} Range_82B82378;

typedef struct Value_82B82378 {
    char pad0[0xc];
    unsigned int flags : 16; /* 0x0c */
    unsigned int signs : 16; /* 0x0e */
    Range_82B82378 *ranges;  /* 0x10 */
} Value_82B82378;

extern int fn_82F6DFB0(double x);
extern Range_82B82378 *fn_82AC6560(void *pool, int size, int tag);

static __forceinline float BitsToFloat(int bits)
{
    return *(float *)&bits;
}

static __forceinline Range_82B82378 *FindRange(Range_82B82378 *range, int kind)
{
    for (; range != 0; range = range->next) {
        if (range->kind == kind) {
            return range;
        }
    }
    return 0;
}

unsigned char fn_82B82378(Value_82B82378 *value, unsigned int component, double low, double high, void *pool)
{
    unsigned int sign;
    unsigned int shift;
    unsigned int newSign;
    unsigned int mask;
    Range_82B82378 *range;
    unsigned char changed;
    unsigned char signChanged;
    int i;

    if (!fn_82F6DFB0(low)) {
        low = BitsToFloat(0xff800000);
    }
    if (!fn_82F6DFB0(high)) {
        high = BitsToFloat(0x7f800000);
    }
    sign = (value->signs >> (unsigned short)(component << 2)) & 0xf;
    shift = component << 2;
    if (sign == 2) {
        low = 0.0;
        if (high < 0.0) {
            high = 0.0;
        }
    } else if (sign == 1) {
        high = 0.0;
        if (low > 0.0) {
            low = 0.0;
        }
    }
    range = FindRange(value->ranges, 1);
    if (range == 0) {
        if (BitsToFloat(0xff800000) == low && BitsToFloat(0x7f800000) == high) {
            return 0;
        }
        range = fn_82AC6560(pool, 0x48, 0x17);
        range->kind = 1;
        {
            float negInf = BitsToFloat(0xff800000);
            float posInf = BitsToFloat(0x7f800000);

            for (i = 0; i < 4; i++) {
                range->low[i] = negInf;
                range->high[i] = posInf;
            }
        }
        range->next = value->ranges;
        value->ranges = range;
    }
    changed = 0;
    if (range->low[component] != low) {
        range->low[component] = low;
        changed = 1;
    }
    if (range->high[component] != high) {
        range->high[component] = high;
        changed = 1;
    }
    newSign = 0;
    if (!(low < 0.0)) {
        newSign = 2;
    }
    if (!(high > 0.0)) {
        newSign |= 1;
    }
    if (sign == newSign) {
        return changed;
    }
    mask = 3 << shift;
    if ((value->signs & mask) == newSign << shift) {
        signChanged = 0;
    } else {
        value->signs = (value->signs & ~mask) | (newSign << shift);
        signChanged = 1;
    }
    return signChanged | changed;
}
