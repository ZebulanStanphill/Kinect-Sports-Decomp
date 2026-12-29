typedef unsigned int U32;
typedef unsigned char Byte;
typedef struct Instruction Instruction;

typedef struct Operand {
    U32 high : 4;
    U32 count : 3;
    U32 pad13 : 12;
    U32 swizzle : 8;
    U32 mods : 5;
    struct Operand *next;
    struct Operand *nextUser;
    Instruction *value;
    Instruction *user;
} Operand;

typedef struct Range {
    int kind;
    struct Range *next;
    double minimum[4];
    double maximum[4];
} Range;

typedef union SwizzleWord {
    U32 raw;

    struct {
        unsigned short high, swizzle;
    };
} SwizzleWord;

typedef union InstructionInfo {
    Range *ranges;

    struct {
        unsigned short flags, index;
    };
} InstructionInfo;

struct Instruction {
    Operand *inputs, *users;
    U32 pad24 : 8;
    U32 moved : 1;
    U32 pad22 : 1;
    U32 operandCount : 3;
    U32 pad17 : 2;
    U32 outputCount : 3;
    U32 pad5 : 9;
    U32 mask : 4;
    U32 bit0 : 1;

    SwizzleWord lanes;

    InstructionInfo metadata;

    char pad14[0x18];
    Operand *operands[4];
};

static __forceinline int Less(U32 a, U32 b)
{
    if (a < b)
        return 1;
    return 0;
}

static __forceinline int Active(void *ptr)
{
    if (ptr)
        return 1;
    return 0;
}

static __forceinline U32 Remap(U32 map, U32 swizzle)
{
    return ((((map >> ((swizzle >> 5) & 6)) & 3) << 2 | ((map >> ((swizzle >> 3) & 6)) & 3)) << 2 |
            ((map >> ((swizzle >> 1) & 6)) & 3))
               << 2 |
           ((map >> ((swizzle & 3) << 1)) & 3);
}

extern void fn_82B25248(void *, Instruction *, void *);
extern void fn_82ADE488(void *, Instruction *, U32);
extern U32 fn_82ADCF98(U32);

void fn_82B25328(void *ctx, Instruction *inst, U32 used, void *queue, Byte update)
{
    U32 i, j, count, bit, map;
    Operand *op;
    for (i = 0; Less(i, inst->operandCount); i++) {
        op = inst->operands[i];
        map = count = 0;
        for (j = 0; j < 4; j++) {
            if ((1 << j) & used) {
                map = (map & ~(3 << (count * 2))) | (((op->swizzle >> (j * 2)) & 3) << (count * 2));
                count++;
            }
        }
        op->swizzle = map;
        op->count = count;
        fn_82B25248(ctx, op->value, queue);
    }

    /* Map the original lane numbers to compact indices for every downstream swizzle. */
    map = 0;
    count = 0;
    for (i = 0, bit = 1; i < 4; i++, bit <<= 1) {
        if (bit & used) {
            map = (map & ~(3 << (i * 2))) | (count << (i * 2));
            if (!update) {
                U32 cur = inst->lanes.raw;
                U32 mask = 15 << (count * 4);
                U32 bits = (((cur & 0xffff) >> (i * 4)) & 15) << (count * 4);
                Range *r;
                if (((inst->lanes.raw & mask) & 0xffff) != bits)
                    inst->lanes.swizzle = (unsigned short)((cur & ~mask) | bits);
                for (r = inst->metadata.ranges; r; r = r->next)
                    if (r->kind == 1)
                        break;
                if (r) {
                    r->minimum[count] = r->minimum[i];
                    r->maximum[count] = r->maximum[i];
                }
            }
            count++;
        }
    }
    for (op = inst->users; Active(op); op = op->nextUser) {
        if (op->user && op->count)
            op->swizzle = Remap(map, op->swizzle);
    }
    if (update) {
        if (inst->moved && (inst->metadata.flags & 7))
            fn_82ADE488(ctx, inst, used);
        inst->outputCount = fn_82ADCF98(used);
        inst->mask = (1 << inst->outputCount) - 1;
    }
}
