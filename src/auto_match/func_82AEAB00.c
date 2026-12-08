/* Moves the plain operands of `instruction` onto `created`; when the instruction has no
   temporary but wants one, builds a one-component move from its first owned source. */
typedef struct Operand_82AEAB00 {
    unsigned int unknown31 : 1;
    unsigned int special : 1;
    unsigned int unknown28 : 2;
    unsigned int kind : 3;
    unsigned int mask : 12;
    unsigned int swizzle : 8;
    unsigned int unknown4 : 1;
    unsigned int used : 1;
    unsigned int unknown0 : 3;
    struct Operand_82AEAB00 *next;       /* 0x4 */
    struct Operand_82AEAB00 *nextSource; /* 0x8 */
    int type;                            /* 0xc */
    struct Instruction_82AEAB00 *owner;  /* 0x10 */
} Operand_82AEAB00;

typedef struct Instruction_82AEAB00 {
    Operand_82AEAB00 *operands; /* 0x0 */
    Operand_82AEAB00 *sources;  /* 0x4 */
    unsigned int unknown17 : 15; /* 0x8 */
    unsigned int count : 3;
    unsigned int unknown6 : 8;
    unsigned int noTemp : 1;
    unsigned int writeMask : 4;
    unsigned int unknown0 : 1;
    char unknown0C[0x2c - 0xc];
    Operand_82AEAB00 *slots[1]; /* 0x2c */
} Instruction_82AEAB00;

typedef struct Context_82AEAB00 Context_82AEAB00;

extern Operand_82AEAB00 *fn_82ACA920(Context_82AEAB00 *context, Operand_82AEAB00 *source,
                                     Instruction_82AEAB00 *instruction);
extern Operand_82AEAB00 *fn_82AD17B0(Context_82AEAB00 *context, Instruction_82AEAB00 *instruction);
extern Operand_82AEAB00 *fn_82AD1978(Instruction_82AEAB00 *instruction, Operand_82AEAB00 *operand);

static __inline unsigned char IsPlain_82AEAB00(const Operand_82AEAB00 *operand)
{
    return !operand->special && operand->kind == 0;
}

void fn_82AEAB00(Context_82AEAB00 *context, Instruction_82AEAB00 *created, Instruction_82AEAB00 *instruction,
                 Instruction_82AEAB00 *temp, int index, unsigned int component)
{
    Operand_82AEAB00 *operand;
    Operand_82AEAB00 *kept = 0;

    for (operand = instruction->operands; operand != 0; operand = operand->next) {
        if (operand->kind == 0) {
            if (operand->special && operand->mask == 0) {
                kept = operand;
            } else {
                fn_82AD1978(created, operand);
            }
        }
    }
    if (kept != 0) {
        for (operand = created->operands; operand != 0; operand = operand->next) {
            if (operand->kind != 0 && operand->used) {
                fn_82AD1978(created, kept);
                break;
            }
        }
    }
    if (component < 4) {
        if (instruction->unknown0) {
            created->unknown0 = 1;
        }
        if (temp != 0) {
            temp->slots[index] = fn_82AD1978(temp, fn_82AD17B0(context, created));
        } else if (instruction->noTemp) {
            Operand_82AEAB00 *move;
            unsigned int write;
            unsigned int source;
            unsigned int bit;

            created->noTemp = 1;
            created->writeMask = 1;
            for (operand = instruction->sources; operand != 0; operand = operand->nextSource) {
                if (operand->owner != 0 && operand->kind != 0) {
                    break;
                }
            }
            move = fn_82ACA920(context, operand, created);
            move->kind = 1;
            move->swizzle = 0xe4;
            bit = 0;
            write = instruction->writeMask;
            source = operand->mask & 0xf;
            while (write != 0) {
                bit = source & ~(source - 1);
                if (31 - _CountLeadingZeros(write & ~(write - 1)) == component) {
                    break;
                }
                source -= bit;
                write -= write & ~(write - 1);
            }
            move->mask = bit;
            fn_82AD1978(operand->owner, move);
            for (operand = instruction->operands; operand != 0; operand = operand->next) {
                if (IsPlain_82AEAB00(operand)) {
                    fn_82AD1978(created, operand);
                }
            }
            for (operand = instruction->sources; operand != 0; operand = operand->nextSource) {
                if (operand->owner != 0 && IsPlain_82AEAB00(operand)) {
                    fn_82AD1978(operand->owner, operand);
                }
            }
        }
    }
}
