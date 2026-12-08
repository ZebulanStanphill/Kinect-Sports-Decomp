unsigned int _CountLeadingZeros(unsigned int value);
unsigned int _rotr(unsigned int value, int shift);

typedef struct Target_82ACFEF0 {
    int pad0;           /* 0x00 */
    int pad4;           /* 0x04 */
    unsigned int flags; /* 0x08 */
} Target_82ACFEF0;

typedef struct Binding_82ACFEF0 {
    unsigned int flags;      /* 0x00 */
    int pad4;                /* 0x04 */
    int pad8;                /* 0x08 */
    Target_82ACFEF0 *target; /* 0x0c */
} Binding_82ACFEF0;

typedef struct Source_82ACFEF0 {
    int pad0;           /* 0x00 */
    int pad4;           /* 0x04 */
    unsigned int flags; /* 0x08 */
    char padC[0x2c - 0xc];
    Binding_82ACFEF0 *bindings[7]; /* 0x2c */
} Source_82ACFEF0;

unsigned int fn_82ACFEF0(void *device, unsigned int mask, unsigned int excluded, Source_82ACFEF0 *source,
                         Target_82ACFEF0 *target, unsigned int *swizzleOut)
{
    unsigned int available;
    unsigned int needed;
    unsigned int remaining;
    unsigned int count;
    unsigned int used;
    unsigned int swizzle;
    unsigned int i;
    unsigned int bit;
    unsigned int slot;
    unsigned int need;
    unsigned int shift;
    unsigned int result;
    Binding_82ACFEF0 *binding;

    available = mask & 0xf;
    needed = (target->flags >> 1) & 0xf;
    count = (source->flags >> 19) & 7;
    used = 0;
    remaining = needed;
    swizzle = 0;
    i = 0;
    if (count != 0) {
        do {
            bit = available & ~(available - 1);
            available -= bit;
            binding = source->bindings[i];
            if (binding->target == target) {
                used |= bit;
                slot = (binding->flags >> 5) & 3;
                remaining &= ~(1 << slot);
                swizzle = (31 - _CountLeadingZeros(bit)) << (slot * 2) | swizzle & ~(3 << (slot * 2));
            }
            i++;
        } while (i < count);
    }
    available &= ~excluded;
    while (remaining != 0) {
        need = remaining & ~(remaining - 1);
        bit = available & ~(available - 1);
        shift = (31 - _CountLeadingZeros(need)) * 2;
        remaining -= need;
        swizzle = (31 - _CountLeadingZeros(bit)) << shift | swizzle & ~(3 << shift);
        available -= bit;
        used |= bit;
    }
    result = 0;
    remaining = needed;
    used = mask & 0xfffffff0 | used & 0xf;
    do {
        need = _rotr(1, _CountLeadingZeros(remaining) + 1);
        remaining -= need;
        result = result << 2 | (swizzle >> ((31 - _CountLeadingZeros(need)) * 2)) & 3;
    } while (remaining != 0);
    *swizzleOut = result;
    return used;
}
