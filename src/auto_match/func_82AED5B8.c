typedef struct Instruction_82AED5B8 Instruction_82AED5B8;

typedef struct Link_82AED5B8 {
    unsigned int prev;
    unsigned int tag;
    unsigned int val;
} Link_82AED5B8;

typedef struct Operand_82AED5B8 {
    unsigned int unknown28 : 4;
    unsigned int kind : 3;
    unsigned int unknown13 : 12;
    unsigned int swizzle : 8;
    unsigned int reg : 5;
    int unknown4;
    int unknown8;
    Instruction_82AED5B8 *def; /* 0xc */
} Operand_82AED5B8;

struct Instruction_82AED5B8 {
    void *uses; /* 0x00 */
    char unknown04[4];
    unsigned int unknown25 : 7; /* 0x08 */
    unsigned int moved : 1;
    unsigned int unknown17 : 7;
    unsigned int count : 3;
    unsigned int opcode : 7;
    unsigned int unknown6 : 1;
    unsigned int noTemp : 1;
    unsigned int writeMask : 4;
    unsigned int saturate : 1;
    char unknown0C[0x10];
    void *block; /* 0x1c */
    char unknown20[0xc];
    Operand_82AED5B8 *sources[2]; /* 0x2c */
};

typedef struct Context_82AED5B8 {
    char unknown00[0x2c];
    unsigned int unknown8 : 24; /* 0x2c */
    unsigned int byCount : 1;
    unsigned int unknown0 : 7;
} Context_82AED5B8;

unsigned int _CountLeadingZeros(long);

__declspec(noreturn) extern void fn_82AA66A8(void *ctx, int code, ...);
extern Operand_82AED5B8 *fn_82AD1270(Operand_82AED5B8 *operand, unsigned int reg);
extern Operand_82AED5B8 *fn_82AD17B0(Context_82AED5B8 *context, Instruction_82AED5B8 *def);
extern Operand_82AED5B8 *fn_82AD18C0(Context_82AED5B8 *context, Instruction_82AED5B8 *def,
                                     unsigned int select);
extern Operand_82AED5B8 *fn_82AD1918(Context_82AED5B8 *context, Instruction_82AED5B8 *def,
                                     unsigned int select, unsigned int reg);
extern void fn_82AD1B28(Instruction_82AED5B8 *instruction);
extern void fn_82AE93B0(Instruction_82AED5B8 *instruction);
extern unsigned char fn_82AE9B78(Instruction_82AED5B8 *instruction, unsigned char *direct);
extern void fn_82AEAB00(Context_82AED5B8 *context, Instruction_82AED5B8 *created,
                        Instruction_82AED5B8 *instruction, unsigned int temp, int index, int component);
extern Instruction_82AED5B8 *fn_82AEB480(Context_82AED5B8 *context, void *block, unsigned int *list,
                                         Operand_82AED5B8 *operand);
extern Instruction_82AED5B8 *fn_82AEB678(Context_82AED5B8 *context, void *block, unsigned int *list,
                                         Operand_82AED5B8 *a, Operand_82AED5B8 *b);
extern Instruction_82AED5B8 *fn_82AEB750(Context_82AED5B8 *context, void *block, unsigned int *list,
                                         Operand_82AED5B8 *a, Operand_82AED5B8 *b);
extern Instruction_82AED5B8 *fn_82AEB828(Context_82AED5B8 *context, void *block, unsigned int *list,
                                         Operand_82AED5B8 *a, Operand_82AED5B8 *b);
extern void fn_82AEC860(Context_82AED5B8 *context, Instruction_82AED5B8 *instruction, int opcode,
                        unsigned int *list);
extern void fn_82AECA70(Context_82AED5B8 *context, Instruction_82AED5B8 *instruction, int opcode,
                        unsigned int *list);
extern void fn_82AECC50(Context_82AED5B8 *context, Instruction_82AED5B8 *instruction, int opcode,
                        unsigned int *list, unsigned char direct);
extern void fn_82B0FC78(Context_82AED5B8 *context, Instruction_82AED5B8 *instruction);
extern float fn_82B80C68(float value, unsigned int flags);
extern unsigned int fn_82B84350(Context_82AED5B8 *context, void *block, unsigned int *list,
                                unsigned int count);

static __forceinline void linkInsert(unsigned int *h, unsigned int r)
{
    Link_82AED5B8 *l = (Link_82AED5B8 *)((r & 0xfffffffe) + 0x24);

    l->prev = *h;
    *(unsigned int *)(*h & 0xfffffffe) = (unsigned int)l - 0x24;
    l->tag = ((unsigned int)h - 0x24) | 1;
    *h = (unsigned int)&l->tag;
}

static __forceinline unsigned char IsSingleBit_82AED5B8(unsigned int mask)
{
    return mask != 0 && mask - (mask & ~(mask - 1)) == 0;
}

static __forceinline unsigned int BitCount_82AED5B8(unsigned int mask)
{
    return (unsigned int)(0x8DA691691448ULL >> mask >> mask >> mask) & 7;
}

static __forceinline unsigned char IsLiteral_82AED5B8(Instruction_82AED5B8 *def)
{
    return def->opcode == 0x7d || def->opcode == 0x7c;
}

/* A copy of one component of a source, replicated to x and y (z and w stay). */
static __forceinline Operand_82AED5B8 *Replicate_82AED5B8(Context_82AED5B8 *context,
                                                          Instruction_82AED5B8 *def, unsigned int select,
                                                          unsigned int reg)
{
    Operand_82AED5B8 *operand = fn_82AD17B0(context, def);

    operand->kind = 2;
    fn_82AD1270(operand, reg);
    operand->swizzle = 0xe0 | (select << 2) | select;
    return operand;
}

static __forceinline Instruction_82AED5B8 *ListFirst_82AED5B8(unsigned int *list)
{
    if (list[1] & 1) {
        return 0;
    }
    return (Instruction_82AED5B8 *)list[1];
}

static __forceinline Instruction_82AED5B8 *ListNext_82AED5B8(Instruction_82AED5B8 *instruction)
{
    unsigned int next = *(unsigned int *)(((unsigned int)instruction & ~1u) + 0x28);

    if (next & 1) {
        return 0;
    }
    return (Instruction_82AED5B8 *)next;
}

/* Splits a vector instruction into one scalar instruction per written component. */
void fn_82AED5B8(Context_82AED5B8 *context, Instruction_82AED5B8 *instruction, unsigned int *list)
{
    Operand_82AED5B8 *first;
    Operand_82AED5B8 *second;
    Instruction_82AED5B8 *firstDef;
    Instruction_82AED5B8 *secondDef;
    Instruction_82AED5B8 *created;
    Operand_82AED5B8 *a;
    Operand_82AED5B8 *b;
    void *block;
    unsigned char direct;
    unsigned char move;
    unsigned int mask;
    unsigned int temp;
    unsigned int low;
    unsigned int shift;
    unsigned int select;
    unsigned int count;
    unsigned int i;
    int index;
    int component;
    int opcode;
    Instruction_82AED5B8 *scalar;

    switch (instruction->opcode) {
    case 1:
    case 2:
        direct = 1;
        first = instruction->sources[0];
        block = instruction->block;
        second = instruction->sources[1];
        secondDef = second->def;
        firstDef = first->def;
        if (IsLiteral_82AED5B8(secondDef) && !IsLiteral_82AED5B8(firstDef) &&
            ((first->reg & 0x1e) == (second->reg & 0x1e) ||
             (instruction->opcode == 1 && (first->reg & 0x1a) == (second->reg & 0x1a))) &&
            fn_82AE9B78(instruction, &direct)) {
            if ((unsigned char)context->byCount) {
                mask = (1 << instruction->count) - 1;
            } else {
                mask = instruction->writeMask;
            }
            temp = 0;
            if (!IsSingleBit_82AED5B8(mask) && !(unsigned char)instruction->noTemp) {
                temp = fn_82B84350(context, block, 0, BitCount_82AED5B8(mask));
            }
            index = 0;
            if (mask != 0) {
                move = direct;
                do {
                    low = mask & ~(mask - 1);
                    mask -= low;
                    component = 31 - _CountLeadingZeros(low);
                    shift = component * 2;
                    a = fn_82AD1918(context, secondDef, (second->swizzle >> shift) & 3, second->reg);
                    select = (first->swizzle >> shift) & 3;
                    if (move && firstDef->count == 4) {
                        created = fn_82AEB480(context, block, list,
                                              Replicate_82AED5B8(context, firstDef, select, first->reg & 1));
                        b = fn_82AD1918(context, created, 0, first->reg & 0x1e);
                        move = 0;
                    } else {
                        b = fn_82AD18C0(context, firstDef, select);
                        b->reg = first->reg;
                    }
                    if (instruction->opcode == 1) {
                        if (((second->reg ^ first->reg) & 0x1e) != 0) {
                            unsigned char high = (second->reg >> 2) & 1;

                            if (high) {
                                fn_82AD1270(b, 4);
                            } else {
                                b->reg -= 4;
                            }
                            created = fn_82AEB828(context, block, list, a, b);
                        } else {
                            created = fn_82AEB750(context, block, list, a, b);
                        }
                    } else {
                        created = fn_82AEB678(context, block, list, a, b);
                    }
                    fn_82AEAB00(context, created, instruction, temp, index, component);
                    index++;
                } while (mask != 0);
            }
            if (temp != 0) {
                linkInsert(list, temp);
            }
            goto after_switch;
        }
        if (firstDef == secondDef) {
            if (first->reg == second->reg) {
                opcode = 0x20;
                if (instruction->opcode != 1) {
                    opcode = 0x22;
                }
            } else if (instruction->opcode == 1 && ((first->reg ^ second->reg) & 0x1b) == 0) {
                if (first->reg & 4) {
                    Operand_82AED5B8 *swap = instruction->sources[0];

                    instruction->sources[0] = instruction->sources[1];
                    instruction->sources[1] = swap;
                }
                opcode = 0x39;
            } else {
                goto split;
            }
            fn_82AECA70(context, instruction, opcode, list);
            goto after_switch;
        }
    split:
        opcode = instruction->opcode == 1 ? 0x21 : 0x23;
        fn_82AECC50(context, instruction, opcode, list, 1);
        goto after_switch;
    case 3:
    case 4:
        opcode = 0x25 + ((instruction->opcode == 3) ^ 1);
        first = instruction->sources[0];
        second = instruction->sources[1];
        if (first->def == second->def && first->reg == second->reg) {
            fn_82AECA70(context, instruction, opcode, list);
        } else {
            fn_82AECC50(context, instruction, opcode, list, 0);
        }
        goto after_switch;
    case 5:
        opcode = 0x27;
        break;
    case 6:
        opcode = 0x28;
        break;
    case 7:
        opcode = 0x29;
        break;
    case 8:
        opcode = 0x2a;
        break;
    case 0x19:
        second = instruction->sources[1];
        count = second->kind;
        for (i = 0, shift = 0; i < count; i++, shift += 2) {
            if ((double)fn_82B80C68(((const float *)second->def)[11 + ((second->swizzle >> shift) & 3)],
                                    second->reg) != 1.0) {
                break;
            }
        }
        if (i == count) {
            opcode = 0x47;
        } else {
            opcode = 0x43;
        }

        break;
    case 0x1a:
        opcode = 0x44;
        break;
    case 0x1b:
        opcode = 0x45;
        break;
    case 0x1c:
        opcode = 0x46;
        break;
    case 9:
        opcode = 0x2b;
        break;
    case 10:
        opcode = 0x2c;
        break;
    case 11:
        opcode = 0x2d;
        break;
    default:
        fn_82AA66A8(context, 0xdac, "smash vector instruction to scalars");
    }

    fn_82AEC860(context, instruction, opcode, list);
after_switch:
    for (scalar = ListFirst_82AED5B8(list); scalar != 0 && ListNext_82AED5B8(scalar) != 0;
         scalar = ListNext_82AED5B8(scalar)) {
        fn_82AE93B0(scalar);
        if (scalar->opcode == 0x6e) {
            fn_82B0FC78(context, scalar);
            scalar->moved = 1;
        } else {
            fn_82AD1B28(scalar);
            scalar->moved = 1;
        }
    }
}
