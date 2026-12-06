typedef struct Constant_82B1E978 {
    int kind;                       /* 0x0 */
    struct Constant_82B1E978 *next; /* 0x4 */
    double minimum[4];              /* 0x8 */
    double maximum[4];              /* 0x28 */
} Constant_82B1E978;

typedef struct Instruction_82B1E978 {
    unsigned int link0;       /* 0x0 */
    unsigned int link4;       /* 0x4 */
    unsigned int flags8 : 10; /* 0x8 */
    unsigned int operandCount : 3;
    unsigned int flags8Low : 19;
    unsigned int flagsC : 16;     /* 0xC */
    unsigned int swizzle : 16;    /* 0xE */
    Constant_82B1E978 *constants; /* 0x10 */
    unsigned int reserved14;      /* 0x14 */
    unsigned int reserved18;      /* 0x18 */
    unsigned int type;            /* 0x1C */
    unsigned int reserved20;      /* 0x20 */
    unsigned int prev;            /* 0x24 */
    unsigned int next;            /* 0x28 */
    unsigned int operands[4];     /* 0x2C */
} Instruction_82B1E978;

typedef struct Compiler_82B1E978 {
    char pad0[0x28];
    unsigned int flags28High : 17; /* 0x28 */
    unsigned int skipRanges : 1;
    unsigned int flags28Low : 14;
} Compiler_82B1E978;

extern Instruction_82B1E978 *fn_82B84350(Compiler_82B1E978 *compiler, unsigned int type, void *head,
                                         unsigned int count);
extern unsigned int fn_82AD1978(Instruction_82B1E978 *instruction, unsigned int operand);
extern int fn_82B82378(Instruction_82B1E978 *instruction, unsigned int component, double minimum,
                       double maximum, Compiler_82B1E978 *compiler);

static __forceinline Constant_82B1E978 *FindRange(Instruction_82B1E978 *instruction)
{
    Constant_82B1E978 *constant;

    for (constant = instruction->constants; constant != 0; constant = constant->next) {
        if (constant->kind == 1) {
            break;
        }
    }
    return constant;
}

static int lt(unsigned int a, unsigned int b)
{
    if (a < b) {
        return 1;
    }
    return 0;
}

static __forceinline int UseRanges(Compiler_82B1E978 *compiler)
{
    return !compiler->skipRanges;
}

Instruction_82B1E978 *fn_82B1E978(Compiler_82B1E978 *compiler, Instruction_82B1E978 *instruction,
                                  unsigned int dropIndex, unsigned int keepIndex, unsigned int *outMap)
{
    unsigned int keepOperand = instruction->operands[keepIndex];
    unsigned int dropOperand = instruction->operands[dropIndex];
    Instruction_82B1E978 *copy;
    Constant_82B1E978 *constant;
    unsigned int *link;
    unsigned int *copyLink;
    unsigned int map;
    unsigned int count;
    unsigned int keepSlot;
    unsigned int i;
    unsigned int operand;
    unsigned int mask;
    unsigned int bits;

    copy = fn_82B84350(compiler, instruction->type, 0, instruction->operandCount - 1);
    link = &((Instruction_82B1E978 *)((unsigned int)instruction & ~1u))->prev;
    copyLink = &((Instruction_82B1E978 *)((unsigned int)copy & ~1u))->prev;
    copyLink[0] = link[0];
    ((Instruction_82B1E978 *)(link[0] & ~1u))->link0 = (unsigned int)copyLink - 0x24;
    copyLink[1] = (unsigned int)link - 0x24;
    link[0] = (unsigned int)&copyLink[1];

    constant = 0;
    if (UseRanges(compiler)) {
        constant = FindRange(instruction);
    }

    map = 0;
    count = 0;
    keepSlot = 0;
    for (i = 0; lt(i, instruction->operandCount); i++) {
        operand = instruction->operands[i];
        map = (map & ~(3 << (i * 2))) | (count << (i * 2));
        if (operand != dropOperand) {
            if (operand == keepOperand) {
                keepSlot = count;
            }
            copy->operands[count] = fn_82AD1978(copy, operand);
            bits = ((instruction->swizzle >> (unsigned short)(i * 4)) & 0xF) << (count * 4);
            mask = 0xF << (count * 4);
            if ((copy->swizzle & mask) != bits) {
                copy->swizzle = (copy->swizzle & ~mask) | bits;
            }
            if (constant != 0) {
                fn_82B82378(copy, count, constant->minimum[i], constant->maximum[i], compiler);
            }
            count++;
        }
    }
    *outMap = (map & ~(3 << (dropIndex * 2))) | (keepSlot << (dropIndex * 2));
    return copy;
}
