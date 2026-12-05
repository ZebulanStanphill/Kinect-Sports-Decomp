typedef struct Link_82AEC860 {
    unsigned int prev;
    unsigned int tag;
    unsigned int val;
} Link_82AEC860;

typedef struct Operand_82AEC860 {
    unsigned int unknown28 : 4;
    unsigned int kind : 3;
    unsigned int unknown13 : 12;
    unsigned int swizzle : 8;
    unsigned int reg : 5;
    int unknown4;
    int unknown8;
    int type; /* 0xc */
} Operand_82AEC860;

typedef struct Use_82AEC860 {
    unsigned int unknown29 : 4;
    unsigned int skip : 3;
    unsigned int unknown0 : 25;
    struct Use_82AEC860 *next; /* 0x4 */
    int unknown8;
    int value; /* 0xc */
} Use_82AEC860;

typedef struct Instruction_82AEC860 {
    Use_82AEC860 *uses; /* 0x00 */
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
    Operand_82AEC860 *sources[1]; /* 0x2c */
} Instruction_82AEC860;

typedef struct Context_82AEC860 {
    char unknown00[0x2c];
    unsigned int unknown8 : 24; /* 0x2c */
    unsigned int byCount : 1;
    unsigned int unknown0 : 7;
} Context_82AEC860;

unsigned int _CountLeadingZeros(long);

extern Operand_82AEC860 *fn_82ACA920(Context_82AEC860 *context, Use_82AEC860 *use, int value);
extern Operand_82AEC860 *fn_82AD1918(Context_82AEC860 *context, int type, unsigned int select,
                                     unsigned int reg);
extern Operand_82AEC860 *fn_82AD1978(Instruction_82AEC860 *instruction, Operand_82AEC860 *operand);
extern void fn_82AEAB00(Context_82AEC860 *context, Instruction_82AEC860 *created,
                        Instruction_82AEC860 *instruction, unsigned int temp, int index, int component);
extern int fn_82B168F8(Instruction_82AEC860 *instruction, unsigned int component);
extern int fn_82B16998(Instruction_82AEC860 *instruction, unsigned int index, int mask);
extern Instruction_82AEC860 *fn_82B841E8(Context_82AEC860 *context, void *block, unsigned int *list,
                                         int opcode, int destinations, int sources);
extern unsigned int fn_82B84350(Context_82AEC860 *context, void *block, int unknown, unsigned int count);

static __forceinline void linkInsert(unsigned int *h, unsigned int r)
{
    Link_82AEC860 *l = (Link_82AEC860 *)((r & 0xfffffffe) + 0x24);

    l->prev = *h;
    *(unsigned int *)(*h & 0xfffffffe) = (unsigned int)l - 0x24;
    l->tag = ((unsigned int)h - 0x24) | 1;
    *h = (unsigned int)&l->tag;
}

static __forceinline unsigned char IsSingleBit_82AEC860(unsigned int mask)
{
    return mask != 0 && mask - (mask & ~(mask - 1)) == 0;
}

/* The use list is walked through a test helper; an inline `use != 0` rotates the loop. */
static __forceinline int HasUse_82AEC860(Use_82AEC860 *use)
{
    if (use)
        return 1;
    return 0;
}

static __forceinline unsigned int BitCount_82AEC860(unsigned int mask)
{
    return (unsigned int)(0x8DA691691448ULL >> mask >> mask >> mask) & 7;
}

void fn_82AEC860(Context_82AEC860 *context, Instruction_82AEC860 *instruction, int opcode, unsigned int *list)
{
    Operand_82AEC860 *first = instruction->sources[0];
    void *block;
    int type = first->type;
    unsigned int mask;
    unsigned int temp;
    unsigned int low;
    int index;
    int component;
    Instruction_82AEC860 *created;
    Use_82AEC860 *use;

    if ((unsigned char)context->byCount) {
        mask = (1 << instruction->count) - 1;
    } else {
        mask = instruction->writeMask;
    }
    block = instruction->block;
    temp = 0;
    if (!IsSingleBit_82AEC860(mask) && !(unsigned char)instruction->noTemp) {
        temp = fn_82B84350(context, block, 0, BitCount_82AEC860(mask));
    }
    for (index = 0; mask != 0; index++) {
        low = mask & ~(mask - 1);
        mask -= low;
        component = 31 - _CountLeadingZeros(low);
        created = fn_82B841E8(context, block, list, opcode, 1, 1);
        for (use = instruction->uses; HasUse_82AEC860(use); use = use->next) {
            if (use->skip == 0) {
                fn_82AD1978(created, fn_82ACA920(context, use, use->value));
            }
        }
        created->sources[0] = fn_82AD1978(
            created, fn_82AD1918(context, type, (first->swizzle >> (component * 2)) & 3, first->reg));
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
