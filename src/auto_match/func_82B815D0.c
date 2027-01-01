extern unsigned _CountLeadingZeros(unsigned);
typedef struct Inst_82B815D0 Inst_82B815D0;

typedef struct {
    unsigned pad : 4, count : 3, reg : 8, extra : 4, swizzle : 8, mods : 2, negate : 1, absolute : 1,
        last : 1;
} Flags_82B815D0;

typedef struct {
    Flags_82B815D0 flags;
    void *links[2];
    Inst_82B815D0 *value;
} Source_82B815D0;

struct Inst_82B815D0 {
    unsigned links[2];
    unsigned pad : 18, opcode : 7, unused : 2, mask : 4, end : 1;
    unsigned data[8];
    Source_82B815D0 *src[1];
};

typedef struct {
    unsigned pad : 13, reg : 8, constant : 1, relative : 1, swizzle : 8, negate : 1;
} Info_82B815D0;

extern unsigned char fn_82ACA638(Inst_82B815D0 *);

static __forceinline int nonzero(unsigned x)
{
    if (x)
        return 1;
    return 0;
}

static __forceinline unsigned lowest(unsigned mask)
{
    return 31 - _CountLeadingZeros(mask & ~(mask - 1));
}

static __forceinline unsigned char isConstant(unsigned op)
{
    if (op == 125 || op == 124)
        return 1;
    return 0;
}

unsigned fn_82B815D0(Inst_82B815D0 *inst, unsigned index, unsigned *out, unsigned count, Info_82B815D0 *info)
{
    Source_82B815D0 *src = inst->src[index];
    unsigned n, swizzle, i, mask, m, bit, channel, last, reg;
    Flags_82B815D0 input;
    if ((unsigned char)src->flags.negate)
        info->negate = 1;
    swizzle = 0;
    input = src->flags;
    n = input.count;
    if (fn_82ACA638(inst)) {
        mask = inst->mask;
        m = mask;
        if (m) {

            for (i = 0; m && i < n; i++) {
                unsigned low = m & ~(m - 1);
                bit = 31 - _CountLeadingZeros(low);
                swizzle |= (((input.swizzle >> (i * 2)) - bit) & 3) << (bit * 2);
                m -= low;
            }
            last = 31 - _CountLeadingZeros(mask);
            for (m = ~mask & 15; nonzero(m); m -= m & ~(m - 1)) {
                bit = lowest(m);
                if (bit > last)
                    channel = ((swizzle >> (last * 2)) + last) & 3;
                else {
                    unsigned next = lowest((mask >> bit) << bit);
                    channel = ((swizzle >> (next * 2)) + next) & 3;
                }
                swizzle |= ((channel - bit) & 3) << (bit * 2);
            }
        }
    } else {
        for (i = 0; i < n; i++)
            swizzle |= (((input.swizzle >> (i * 2)) - i) & 3) << (i * 2);
        for (i = n; i < 4; i++)
            swizzle |= (((input.swizzle >> ((n - 1) * 2)) - i) & 3) << (i * 2);
    }
    info->swizzle = swizzle;
    if (isConstant(src->value->opcode)) {
        if ((unsigned char)src->flags.absolute)
            out[0] |= 128;
        if (src->flags.mods) {
            info->relative = 1;
            if (src->flags.mods & 1)
                out[1] |= 0x20000000;
        }
        info->reg = src->flags.reg;
        return 1;
    }
    info->constant = 1;
    reg = src->flags.reg;
    if ((unsigned char)src->flags.absolute)
        reg |= 128;
    if (src->flags.mods & 2)
        reg |= 64;
    info->reg = reg;
    return 0;
}
