typedef struct Link_82AECC50 {
    unsigned int prev;
    unsigned int tag;
    unsigned int val;
} Link_82AECC50;

typedef struct Operand_82AECC50 {
    unsigned int unknown28 : 4;
    unsigned int kind : 3;
    unsigned int unknown13 : 12;
    unsigned int swizzle : 8;
    unsigned int reg : 5;
    int unknown4;
    int unknown8;
    int type; /* 0xc */
} Operand_82AECC50;

typedef struct Instruction_82AECC50 {
    void *uses; /* 0x00 */
    char unknown04[4];
    unsigned int unknown17 : 15; /* 0x08 */
    unsigned int count : 3;
    unsigned int unknown6 : 8;
    unsigned int noTemp : 1;
    unsigned int writeMask : 4;
    unsigned int saturate : 1;
    char unknown0C[0x10];
    void *block; /* 0x1c */
    char unknown20[0xc];
    Operand_82AECC50 *sources[2]; /* 0x2c */
} Instruction_82AECC50;

typedef struct Context_82AECC50 {
    char unknown00[0x2c];
    unsigned int unknown8 : 24; /* 0x2c */
    unsigned int byCount : 1;
    unsigned int unknown0 : 7;
} Context_82AECC50;

unsigned int _CountLeadingZeros(long);

extern Operand_82AECC50 *fn_82AD17B0(Context_82AECC50 *context, void *source);
extern void fn_82AD1270(Operand_82AECC50 *operand, unsigned int reg);
extern Instruction_82AECC50 *fn_82AEB480(Context_82AECC50 *context, void *block, unsigned int *list,
                                         Operand_82AECC50 *operand);
extern Operand_82AECC50 *fn_82AC9F80(Context_82AECC50 *context, Instruction_82AECC50 *instruction, int kind);
extern Operand_82AECC50 *fn_82AD1918(Context_82AECC50 *context, int type, unsigned int select,
                                     unsigned int reg);
extern Operand_82AECC50 *fn_82AD1978(Instruction_82AECC50 *instruction, Operand_82AECC50 *operand);
extern void fn_82AEAB00(Context_82AECC50 *context, Instruction_82AECC50 *created,
                        Instruction_82AECC50 *instruction, unsigned int temp, int index, int component);
extern int fn_82B168F8(Instruction_82AECC50 *instruction, unsigned int component);
extern int fn_82B16998(Instruction_82AECC50 *instruction, unsigned int index, int mask);
extern Instruction_82AECC50 *fn_82B841E8(Context_82AECC50 *context, void *block, unsigned int *list,
                                         int opcode, int destinations, int sources);
extern unsigned int fn_82B84350(Context_82AECC50 *context, void *block, unsigned int *list,
                                unsigned int count);

static __forceinline void linkInsert(unsigned int *h, unsigned int r)
{
    Link_82AECC50 *l = (Link_82AECC50 *)((r & 0xfffffffe) + 0x24);

    l->prev = *h;
    *(unsigned int *)(*h & 0xfffffffe) = (unsigned int)l - 0x24;
    l->tag = ((unsigned int)h - 0x24) | 1;
    *h = (unsigned int)&l->tag;
}

static __forceinline unsigned char IsSingleBit_82AECC50(unsigned int mask)
{
    return mask != 0 && mask - (mask & ~(mask - 1)) == 0;
}

static __forceinline unsigned int BitCount_82AECC50(unsigned int mask)
{
    return (unsigned int)(0x8DA691691448ULL >> mask >> mask >> mask) & 7;
}

/* A copy of one component of a source, replicated to x and y (z and w stay). */
static __forceinline Operand_82AECC50 *Replicate_82AECC50(Context_82AECC50 *context, int type,
                                                          unsigned int select, unsigned int reg)
{
    Operand_82AECC50 *operand = fn_82AD17B0(context, (void *)type);

    operand->kind = 2;
    fn_82AD1270(operand, reg);
    operand->swizzle = 0xe0 | (select << 2) | select;
    return operand;
}

/* Splits a two-source instruction into one instruction per written component, moving each source
   component into a register of its own first. */
void fn_82AECC50(Context_82AECC50 *context, Instruction_82AECC50 *instruction, int opcode, unsigned int *list,
                 unsigned char direct)
{
    Operand_82AECC50 *first = instruction->sources[0];
    Operand_82AECC50 *second = instruction->sources[1];
    void *block = instruction->block;
    int firstType = first->type;
    int secondType = second->type;
    unsigned int mask;
    unsigned int temp;
    unsigned int low;
    int index;
    int component;
    unsigned int shift;
    unsigned int select;
    Instruction_82AECC50 *created;
    Instruction_82AECC50 *firstMove;
    Instruction_82AECC50 *secondMove;
    Instruction_82AECC50 *combined;
    Operand_82AECC50 *operand;

    if ((unsigned char)context->byCount) {
        mask = (1 << instruction->count) - 1;
    } else {
        mask = instruction->writeMask;
    }
    temp = 0;
    if (!IsSingleBit_82AECC50(mask) && !(unsigned char)instruction->noTemp) {
        temp = fn_82B84350(context, block, 0, BitCount_82AECC50(mask));
    }
    for (index = 0; mask != 0; index++) {
        low = mask & ~(mask - 1);
        mask -= low;
        component = 31 - _CountLeadingZeros(low);
        created = fn_82B841E8(context, block, 0, opcode, 1, 1);
        shift = component * 2;
        select = (first->swizzle >> shift) & 3;
        firstMove =
            fn_82AEB480(context, block, list, Replicate_82AECC50(context, firstType, select, first->reg));
        fn_82AEAB00(context, firstMove, instruction, 0, 0, 4);
        select = (second->swizzle >> shift) & 3;
        if (direct) {
            fn_82AD1978(created, fn_82AC9F80(context, firstMove, 6));
            operand = fn_82AD1918(context, secondType, select, second->reg);
        } else {
            Operand_82AECC50 *moved;

            secondMove = fn_82AEB480(context, block, list,
                                     Replicate_82AECC50(context, secondType, select, second->reg));
            fn_82AEAB00(context, secondMove, instruction, 0, 0, 4);
            combined = (Instruction_82AECC50 *)fn_82B84350(context, block, list, 2);
            combined->sources[0] = fn_82AD1978(combined, fn_82AD17B0(context, firstMove));
            combined->sources[1] = fn_82AD1978(combined, fn_82AD17B0(context, secondMove));
            moved = fn_82AD17B0(context, combined);
            moved->kind = 2;
            fn_82AD1270(moved, 0);
            moved->swizzle = 0xe4;
            operand = moved;
        }
        linkInsert(list, (unsigned int)created);
        created->sources[0] = fn_82AD1978(created, operand);
        if (instruction->saturate) {
            created->saturate = 1;
        }
        fn_82B16998(created, 0, fn_82B168F8(instruction, component));
        fn_82AEAB00(context, created, instruction, temp, index, component);
    }
    if (temp != 0) {
        linkInsert(list, temp);
    }
}
