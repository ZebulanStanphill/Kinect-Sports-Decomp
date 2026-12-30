typedef union RegVal_826417C8 {
    unsigned int raw;

    struct {
        unsigned int top15 : 15;
        unsigned int mid16 : 16;
        unsigned int bit0 : 1;
    } bits;
} RegVal_826417C8;

typedef union Reg23_826417C8 {
    unsigned int raw;

    struct {
        unsigned int top18 : 18;
        unsigned int low14 : 14;
    } bits;
} Reg23_826417C8;

typedef struct D3DDevice_826417C8 {
    char pad00[0x28];
    unsigned __int64 mask28; /* 0x28 */
    unsigned int *cur;       /* 0x30 */
    int pad34;
    unsigned int *limit; /* 0x38 */
    char pad3C[0x2880 - 0x3c];
    unsigned int f2880; /* 0x2880 */
    char pad2884[0x28dc - 0x2884];
    unsigned int f28dc; /* 0x28dc */
    char pad28E0[0x2abc - 0x28e0];
    unsigned char b2abc; /* 0x2abc */
    char pad2ABD[2];
    unsigned char b2abf; /* 0x2abf */
    char pad2AC0[0x2efc - 0x2ac0];
    unsigned int f2efc; /* 0x2efc */
    char pad2F00[0x3148 - 0x2f00];
    unsigned int rtCurr[5]; /* 0x3148 */
    char pad315C[0x3254 - 0x315c];
    unsigned int f3254; /* 0x3254 */
    unsigned int f3258; /* 0x3258 */
    char pad325C[0x3268 - 0x325c];
    unsigned int rtPrev[5]; /* 0x3268 */
    int count327c;          /* 0x327c */
    char pad3280[0x33e8 - 0x3280];
    unsigned int arr33e8[16]; /* 0x33e8 */
    unsigned int f3428;       /* 0x3428 */
} D3DDevice_826417C8;

extern unsigned int *fn_82645110(D3DDevice_826417C8 *dev);

static __forceinline unsigned char CheckTargets(D3DDevice_826417C8 *dev)
{
    if ((dev->b2abc & 0x10) != 0) {
        return 1;
    }
    return (unsigned char)((dev->b2abc & 0x20) != 0 &&
                           (dev->rtPrev[0] == dev->rtCurr[0] || dev->rtCurr[0] == 0) &&
                           (dev->rtPrev[1] == dev->rtCurr[1] || dev->rtCurr[1] == 0) &&
                           (dev->rtPrev[2] == dev->rtCurr[2] || dev->rtCurr[2] == 0) &&
                           (dev->rtPrev[3] == dev->rtCurr[3] || dev->rtCurr[3] == 0) &&
                           (dev->rtPrev[4] == dev->rtCurr[4] || dev->rtCurr[4] == 0));
}

unsigned __int64 fn_826417C8(D3DDevice_826417C8 *dev, unsigned __int64 pending, unsigned int val)
{
    unsigned int *cur = dev->cur;
    unsigned int reg26;
    unsigned int reg23;
    unsigned int reg20;
    unsigned __int64 masked;
    if (cur > dev->limit) {
        cur = fn_82645110(dev);
    }

    reg26 = 0xffffffff;
    reg23 = 0xffffffff;
    reg20 = 0xffffffff;

    if ((pending & 0x100ULL) != 0) {
        if ((dev->b2abf & 0x20) != 0 && CheckTargets(dev)) {
            int i;
            unsigned int lastVal;

            *++cur = 0xc0006100;
            *++cur = 0;
            for (i = dev->count327c - 1; i >= 0; i--) {
                unsigned int mode = (dev->f2efc >> 17) & 7;

                val = (val & 0x1ffffU) | (dev->arr33e8[i] << 17);
                lastVal = val;
                if (mode == 0 || (mode == 2 && (i != 0 || (dev->b2abf & 0x10) == 0))) {
                    lastVal &= ~1U;
                }
                *++cur = 0xc0006000;
                *++cur = 3U << (i * 2);
                *++cur = 0xc0012d01;
                *++cur = 0x00040203;
                *++cur = lastVal;
                dev->cur = cur;
                if (cur > dev->limit) {
                    cur = fn_82645110(dev);
                }
            }
            if (lastVal != val && (dev->b2abc & 0x40) != 0) {
                *++cur = 0xc0006000;
                *++cur = 1;
                *++cur = 0xc0012d01;
                *++cur = 0x00040203;
                *++cur = val;
            }
            *++cur = 0xc0006000;
            *++cur = dev->f3254;
            *++cur = 0xc0006100;
            *++cur = dev->f3258;
        } else {
            unsigned int v = val;

            if ((dev->f2efc & 0xe0000) == 0) {
                v &= ~1U;
            }
            *++cur = 0x2203;
            *++cur = v;
            if (v != val && (dev->b2abc & 0x40) != 0) {
                reg26 = val;
            }
        }
        pending &= ~0x100ULL;
    }

    masked = dev->mask28 & pending;
    if ((masked & (1ULL << 57)) != 0) {
        Reg23_826417C8 r23;
        unsigned int v = dev->f2880;

        *++cur = 0x2000;
        pending &= ~(1ULL << 57);
        *++cur = v;
        r23.raw = dev->f3428;
        r23.bits.top18 = v >> 14;
        reg23 = r23.raw;
    }

    if ((masked & (1ULL << 37)) != 0) {
        *++cur = 0x2104;
        reg20 = 0;
        pending &= ~(1ULL << 37);
        *++cur = dev->f28dc;
    }

    if ((reg20 & reg23 & reg26) != 0xffffffff) {
        *++cur = 0xc0006100;
        *++cur = 0;
        *++cur = 0xc0006000;
        *++cur = 0x15555555;
        if (reg26 != 0xffffffff) {
            *++cur = 0xc0012d01;
            *++cur = 0x00040203;
            *++cur = reg26;
        }
        if (reg23 != 0xffffffff) {
            *++cur = 0xc0012d01;
            *++cur = 0x00040000;
            *++cur = reg23;
        }
        if (reg20 != 0xffffffff) {
            *++cur = 0xc0012d01;
            *++cur = 0x00040104;
            *++cur = reg20;
        }
        *++cur = 0xc0006000;
        *++cur = dev->f3254;
        *++cur = 0xc0006100;
        *++cur = dev->f3258;
    }

    dev->cur = cur;
    return pending;
}
