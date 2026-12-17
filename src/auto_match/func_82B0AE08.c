typedef struct Instr_82B0AE08 Instr_82B0AE08;

typedef struct Operand_82B0AE08 {
    unsigned int flags;
    struct Operand_82B0AE08 *nextUser;
    struct Operand_82B0AE08 *nextOperand;
    Instr_82B0AE08 *def;
    Instr_82B0AE08 *target;
} Operand_82B0AE08;

struct Instr_82B0AE08 {
    Operand_82B0AE08 *users;
    Operand_82B0AE08 *operands;
    unsigned int flags;
    char padc[0x1c - 0xc];
    unsigned int block;
    char pad20[0x2c - 0x20];
    Operand_82B0AE08 *srcs[1];
};

extern unsigned char fn_82ACA5E0(Instr_82B0AE08 *def);
extern unsigned int fn_82B09C40(int ctx, Instr_82B0AE08 *def, Instr_82B0AE08 *other);
extern void fn_82B83718(int ctx, unsigned int block);

static int Below(unsigned int a, unsigned int b)
{
    if (a < b) {
        return 1;
    }
    return 0;
}

static int NotNull(Operand_82B0AE08 *op)
{
    if (op != 0) {
        return 1;
    }
    return 0;
}

/* the first instruction that uses def through a 0x3700 operand, or 0 */
static Instr_82B0AE08 *FindTarget(Instr_82B0AE08 *def)
{
    Operand_82B0AE08 *op;
    Instr_82B0AE08 *target;

    for (op = def->operands; NotNull(op); op = op->nextOperand) {
        target = op->target;
        if (target != 0 && (target->flags & 0x3f80) == 0x3700 && (op->flags & 0xe000000) != 0) {
            return target;
        }
    }
    return 0;
}

int fn_82B0AE08(int ctx, Instr_82B0AE08 *instr)
{
    unsigned int i;
    unsigned int flags;
    Operand_82B0AE08 *src;
    Instr_82B0AE08 *def;
    unsigned int j;
    Operand_82B0AE08 **other;

restart:
    for (i = 0;; i++) {
        flags = instr->flags;
        if (i >= ((flags >> 19) & 7)) {
            return 0;
        }
        src = instr->srcs[i];
        def = src->def;
        if (fn_82ACA5E0(def) != 0 && (def->flags & 0x1c000) < 0x10000) {
            j = 0;
            other = instr->srcs;
            while (Below(j, (flags >> 19) & 7) && *other != src) {
                if ((*other)->def != def) {
                    if (fn_82B09C40(ctx, def, (*other)->def) != 0) {
                        fn_82B83718(ctx, instr->block);
                        return 1;
                    }
                    flags = instr->flags;
                    if ((flags & 0x3f80) == 0x3980) {
                        instr = FindTarget(def);
                        if (instr != 0) {
                            goto restart;
                        }
                        break;
                    }
                }
                j++;
                other++;
            }
            if (instr == 0) {
                return 0;
            }
        }
    }
}
