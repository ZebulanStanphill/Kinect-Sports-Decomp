typedef struct Instruction_82B255B0 Instruction_82B255B0;

typedef struct Flags_82B255B0 {
    unsigned int a : 1;
    unsigned int linked : 1;
    unsigned int c : 2;
    unsigned int mask : 3;
    unsigned int reg : 12;
    unsigned int swizzle : 8;
    unsigned int e : 4;
    unsigned int last : 1;
} Flags_82B255B0;

typedef struct Use_82B255B0 {
    Flags_82B255B0 flags;        /* 0x00 */
    unsigned int pad4;           /* 0x04 */
    struct Use_82B255B0 *next;   /* 0x08 */
    Instruction_82B255B0 *owner; /* 0x0c */
    Instruction_82B255B0 *user;  /* 0x10 */
} Use_82B255B0;

typedef struct Constant_82B255B0 {
    int kind;                       /* 0x0 */
    struct Constant_82B255B0 *next; /* 0x4 */
    double minimum[4];              /* 0x8 */
    double maximum[4];              /* 0x28 */
} Constant_82B255B0;

typedef struct SwizzleParts_82B255B0 {
    unsigned short flagsC;
    unsigned short swizzle;
} SwizzleParts_82B255B0;

typedef union SwizzleWord_82B255B0 {
    unsigned int raw;
    SwizzleParts_82B255B0 parts;
} SwizzleWord_82B255B0;

struct Instruction_82B255B0 {
    unsigned int link0;       /* 0x0 */
    Use_82B255B0 *uses;       /* 0x4 */
    unsigned int flags8a : 7; /* 0x8 */
    unsigned int moved : 1;
    unsigned int flags8b : 2;
    unsigned int operandCount : 3;
    unsigned int flags8c : 2;
    unsigned int outputCount : 3;
    unsigned int kind : 7;
    unsigned int flags8d : 2;
    unsigned int outputMask : 4;
    unsigned int flags8e : 1;
    SwizzleWord_82B255B0 swizzle; /* 0xC */
    Constant_82B255B0 *constants; /* 0x10 */
    unsigned int reserved14;      /* 0x14 */
    unsigned int reserved18;      /* 0x18 */
    unsigned int type;            /* 0x1C */
    unsigned int reserved20;      /* 0x20 */
    unsigned int prev;            /* 0x24 */
    unsigned int next;            /* 0x28 */
    Use_82B255B0 *operands[4];    /* 0x2C */
};

typedef struct Compiler_82B255B0 {
    char pad0[0x28];
    unsigned int flags28High : 17; /* 0x28 */
    unsigned int skipRanges : 1;
    unsigned int flags28Low : 14;
} Compiler_82B255B0;

extern Instruction_82B255B0 *fn_82B84350(Compiler_82B255B0 *compiler, unsigned int type, void *head,
                                         unsigned int count);
extern Use_82B255B0 *fn_82AD1978(Instruction_82B255B0 *instruction, Use_82B255B0 *operand);
extern int fn_82B82378(Instruction_82B255B0 *instruction, unsigned int component, double minimum,
                       double maximum, Compiler_82B255B0 *compiler);
extern unsigned int fn_82ADCF98(unsigned int bits);
extern void fn_82B25248(Compiler_82B255B0 *compiler, Instruction_82B255B0 *instruction, unsigned int mode);

static __forceinline Constant_82B255B0 *FindRange(Instruction_82B255B0 *instruction)
{
    Constant_82B255B0 *constant;

    for (constant = instruction->constants; constant != 0; constant = constant->next) {
        if (constant->kind == 1) {
            break;
        }
    }
    return constant;
}

static __forceinline int UseRanges(Compiler_82B255B0 *compiler)
{
    return !compiler->skipRanges;
}

static __forceinline int NotNull(Use_82B255B0 *use)
{
    if (use) {
        return 1;
    }
    return 0;
}

static __forceinline int lt(unsigned int a, unsigned int b)
{
    if (a < b) {
        return 1;
    }
    return 0;
}

static __forceinline unsigned int ReadComponents(Use_82B255B0 *use)
{
    unsigned int bits = 0;
    unsigned int i;

    for (i = 0; i < use->flags.mask; i++) {
        bits |= 1 << ((use->flags.swizzle >> (i * 2)) & 3);
    }
    return bits;
}

Instruction_82B255B0 *fn_82B255B0(Compiler_82B255B0 *compiler, Instruction_82B255B0 *instruction,
                                  unsigned int mode)
{
    Use_82B255B0 **link;
    Use_82B255B0 *use;
    Instruction_82B255B0 *copy;
    Constant_82B255B0 *constant;
    unsigned int *prev;
    unsigned int *copyLink;
    unsigned int used;
    unsigned int bit;
    unsigned int count;
    unsigned int i;
    unsigned int map;
    unsigned int mask;
    unsigned int bits;
    unsigned int type;

    used = 0;
    for (use = instruction->uses; NotNull(use); use = use->next) {
        if (use->user != 0) {
            used |= ReadComponents(use);
        }
    }

    if (compiler->skipRanges) {
        bit = 1;
        count = instruction->operandCount;
        for (i = 0; i < count; i++, bit <<= 1) {
            Use_82B255B0 *operand;
            Instruction_82B255B0 *source;
            unsigned int sourceUsed;

            if (bit & used) {
                continue;
            }
            operand = instruction->operands[i];
            source = operand->owner;
            sourceUsed = 0;
            if (source->kind != 0x71) {
                Use_82B255B0 *other;

                for (other = source->uses; NotNull(other); other = other->next) {
                    if (other->user != 0 && other->user != instruction) {
                        sourceUsed |= ReadComponents(other);
                    }
                }
            } else {
                sourceUsed = source->outputMask;
            }
            if ((1 << (operand->flags.swizzle & 3)) & sourceUsed) {
                unsigned int same = 0;
                unsigned int j;

                for (j = 0; lt(j, count); j++) {
                    Use_82B255B0 *o = instruction->operands[j];

                    if (o->owner == source && ((1 << j) & used)) {
                        same |= 1 << (o->flags.swizzle & 3);
                    }
                }
                if (same != 0) {
                    used |= bit;
                }
            }
        }
    }

    if (used == (1 << instruction->operandCount) - 1) {
        return 0;
    }

    type = instruction->type;
    copy = fn_82B84350(compiler, type, 0, fn_82ADCF98(used));
    prev = &((Instruction_82B255B0 *)((unsigned int)instruction & ~1u))->prev;
    copyLink = &((Instruction_82B255B0 *)((unsigned int)copy & ~1u))->prev;
    copyLink[0] = prev[0];
    ((Instruction_82B255B0 *)(prev[0] & ~1u))->link0 = (unsigned int)copyLink - 0x24;
    copyLink[1] = (unsigned int)prev - 0x24;
    prev[0] = (unsigned int)&copyLink[1];
    if (mode != 0) {
        fn_82B25248(compiler, copy, mode);
    }

    constant = 0;
    if (UseRanges(compiler)) {
        constant = FindRange(instruction);
    }

    map = 0;
    count = 0;
    for (i = 0, bit = 1; i < instruction->operandCount; i++, bit <<= 1) {
        Use_82B255B0 *operand = instruction->operands[i];

        if (bit & used) {
            copy->operands[count] = fn_82AD1978(copy, operand);
            {
                unsigned int cur = copy->swizzle.raw;
                bits = ((instruction->swizzle.parts.swizzle >> (unsigned short)(i * 4)) & 0xF) << (count * 4);
                mask = 0xF << (count * 4);
                if (((cur & mask) & 0xFFFF) != bits) {
                    copy->swizzle.parts.swizzle = (unsigned short)((cur & ~mask) | bits);
                }
            }
            if (constant != 0) {
                fn_82B82378(copy, count, constant->minimum[i], constant->maximum[i], compiler);
            }
            map = (map & ~(3 << (i * 2))) | (count << (i * 2));
            count++;
        }
    }

    link = &instruction->uses;
    while (NotNull(use = *link)) {
        if (use->user != 0) {
            Use_82B255B0 **walk;
            Use_82B255B0 *w;
            unsigned int swizzle = use->flags.swizzle;

            use->flags.swizzle =
                ((((map >> ((swizzle >> 5) & 6)) & 3) << 2 | ((map >> ((swizzle >> 3) & 6)) & 3)) << 2 |
                 ((map >> ((swizzle >> 1) & 6)) & 3))
                    << 2 |
                ((map >> ((swizzle & 3) << 1)) & 3);
            walk = &use->owner->uses;
            while ((w = *walk) != use) {
                walk = &w->next;
            }
            *walk = use->next;
            use->next = copy->uses;
            copy->uses = use;
            use->owner = copy;
            if (mode != 0) {
                fn_82B25248(compiler, use->user, mode);
            }
        }
        if (*link == use) {
            link = &use->next;
        }
    }

    if (mode != 0) {
        for (i = 0, bit = 1; i < instruction->operandCount; i++, bit <<= 1) {
            if (!(bit & used)) {
                fn_82B25248(compiler, instruction->operands[i]->owner, mode);
            }
        }
    }

    if (compiler->skipRanges) {
        copy->outputMask = (1 << copy->outputCount) - 1;
        copy->moved = 1;
    }
    return copy;
}
