unsigned _CountLeadingZeros(unsigned);
#pragma intrinsic(_CountLeadingZeros)

typedef struct Instr_82B81338 Instr_82B81338;

/* Bitfields are allocated from the most significant bit. */
typedef struct UseFlags_82B81338 {
    unsigned int pad31 : 1;
    unsigned int temp : 1;
    unsigned int pad28 : 2;
    unsigned int kind : 3;
    unsigned int component : 12;
    unsigned int swizzle : 8;
    unsigned int modifiers : 5;
} UseFlags_82B81338;

typedef struct Use_82B81338 {
    UseFlags_82B81338 flags;
    struct Use_82B81338 *next;
    struct Use_82B81338 *nextUser;
    Instr_82B81338 *value;
    Instr_82B81338 *user;
} Use_82B81338;

typedef struct InstrFlags_82B81338 {
    unsigned int pad27 : 5;
    unsigned int queued : 1;
    unsigned int pending : 1;
    unsigned int pad22 : 3;
    unsigned int operandCount : 3;
    unsigned int pad17 : 2;
    unsigned int extraCount : 3;
    unsigned int opcode : 7;
    unsigned int pad5 : 2;
    unsigned int writeMask : 4;
    unsigned int pad0 : 1;
} InstrFlags_82B81338;

struct Instr_82B81338 {
    Use_82B81338 *uses;
    Use_82B81338 *users;
    InstrFlags_82B81338 flags;
    char pad0c[0x1c];
    Use_82B81338 *dest;
    Use_82B81338 *srcs[1];
};

extern unsigned char fn_82B80200(Instr_82B81338 *self);

static __forceinline int nonZero(unsigned int m)
{
    if (m)
        return 1;
    return 0;
}

static __forceinline int inRange(unsigned int i, unsigned int n)
{
    if (i < n)
        return 1;
    return 0;
}

static __forceinline int notNull(Use_82B81338 *use)
{
    if (use)
        return 1;
    return 0;
}

void fn_82B81338(Instr_82B81338 *self, unsigned int count, unsigned int swizzle)
{
    unsigned int mask;
    unsigned int shift;
    unsigned int remaining;
    unsigned int used;
    unsigned int extra;
    unsigned int writeMask;
    unsigned int m;
    int bit;
    unsigned int remap;
    unsigned int i;
    unsigned int sw;
    unsigned int swz;
    Use_82B81338 *use;
    if (fn_82B80200(self)) {
        self->flags.extraCount = count;
    } else {
        mask = 0;
        if (count) {
            shift = 0;
            remaining = count;
            do {
                mask |= 1u << ((swizzle >> shift) & 3);
                shift += 2;
            } while (--remaining);
        }
        used = (unsigned int)(((0x8da691691448ULL >> mask) >> mask) >> mask) & 7;
        extra = self->flags.extraCount - used + count;
        writeMask = self->flags.writeMask;
        swz = swizzle;
        shift = count * 2;
        for (m = writeMask - mask; nonZero(m); m -= m & ~(m - 1)) {
            swz = (swz & ~(3 << shift)) | ((31 - _CountLeadingZeros(m & ~(m - 1))) << shift);
            shift += 2;
        }
        remap = 0;
        for (m = writeMask; nonZero(m); m -= m & ~(m - 1)) {
            bit = 31 - _CountLeadingZeros(m & ~(m - 1));
            for (i = 0; i < extra; i++) {
                if (bit == (int)((swz >> (i * 2)) & 3)) {
                    shift = bit * 2;
                    remap = (remap & ~(3 << shift)) | (i << shift);
                    break;
                }
            }
        }
        self->flags.extraCount = extra;
        for (i = 0; inRange(i, self->flags.operandCount); i++) {
            use = self->srcs[i];
            use->flags.kind = extra;
            sw = use->flags.swizzle;
            use->flags.swizzle =
                ((((((sw >> ((swz >> 5) & 6)) & 3) << 2) | ((sw >> ((swz >> 3) & 6)) & 3)) << 2 |
                  ((sw >> ((swz >> 1) & 6)) & 3))
                 << 2) |
                ((sw >> ((swz & 3) << 1)) & 3);
        }
        for (use = self->users; notNull(use); use = use->nextUser) {
            if (use->user != 0 && use->flags.kind != 0) {
                sw = use->flags.swizzle;
                use->flags.swizzle =
                    ((((((remap >> ((sw >> 5) & 6)) & 3) << 2) | ((remap >> ((sw >> 3) & 6)) & 3)) << 2 |
                      ((remap >> ((sw >> 1) & 6)) & 3))
                     << 2) |
                    ((remap >> ((sw & 3) << 1)) & 3);
            }
        }
    }
}
