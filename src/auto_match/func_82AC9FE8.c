typedef struct Instr_82AC9FE8 Instr_82AC9FE8;

typedef struct Operand_82AC9FE8 {
    unsigned int pad0 : 1;
    unsigned int pinned : 1;
    unsigned int pad2 : 2;
    unsigned int type : 3;
    unsigned int opcode : 8;
    unsigned int rest : 17;
    struct Operand_82AC9FE8 *nextUser;
    struct Operand_82AC9FE8 *nextOperand;
    Instr_82AC9FE8 *def;
    Instr_82AC9FE8 *target;
} Operand_82AC9FE8;

struct Instr_82AC9FE8 {
    Operand_82AC9FE8 *users;
    Operand_82AC9FE8 *operands;
    unsigned int pad8 : 5;
    unsigned int marked : 1;
    unsigned int pad8b : 12;
    unsigned int kind : 7;
    unsigned int pad8c : 1;
    unsigned int hasOperands : 1;
    unsigned int pad8d : 5;
    char padC[0x28 - 0xc];
    unsigned int next;
};

typedef struct Link_82AC9FE8 {
    unsigned int prev;
    unsigned int next;
} Link_82AC9FE8;

typedef struct Block_82AC9FE8 {
    int pad0;
    unsigned int next;
    char pad8[8];
    Link_82AC9FE8 instrs[2];
} Block_82AC9FE8;

typedef struct Function_82AC9FE8 {
    Link_82AC9FE8 blocks;
} Function_82AC9FE8;

extern void fn_82B8BD80(Function_82AC9FE8 *func, Instr_82AC9FE8 *instr, int a, int b);
extern void fn_82B8D5B0(Function_82AC9FE8 *func, Operand_82AC9FE8 *user, int a);

static __forceinline Block_82AC9FE8 *FirstBlock(Link_82AC9FE8 *list)
{
    if (list->next & 1) {
        return 0;
    }
    return (Block_82AC9FE8 *)list->next;
}

static __forceinline Block_82AC9FE8 *NextBlock(Block_82AC9FE8 *block)
{
    unsigned int next = ((Block_82AC9FE8 *)((unsigned int)block & ~1u))->next;

    if (next & 1) {
        return 0;
    }
    return (Block_82AC9FE8 *)next;
}

static __forceinline Instr_82AC9FE8 *FirstInstr(Link_82AC9FE8 *list)
{
    if (list->next & 1) {
        return 0;
    }
    return (Instr_82AC9FE8 *)list->next;
}

static __forceinline Instr_82AC9FE8 *NextInstr(Instr_82AC9FE8 *instr)
{
    unsigned int next = ((Instr_82AC9FE8 *)((unsigned int)instr & ~1u))->next;

    if (next & 1) {
        return 0;
    }
    return (Instr_82AC9FE8 *)next;
}

static __forceinline int NotNull(Operand_82AC9FE8 *op)
{
    if (op) {
        return 1;
    }
    return 0;
}

static __forceinline unsigned char HasOperands(Instr_82AC9FE8 *instr)
{
    return instr->hasOperands;
}

static __forceinline unsigned char IsSpecialKind(unsigned int kind)
{
    return kind >= 0x5b && kind <= 0x5e;
}

static __forceinline unsigned char IsPlainUser(Operand_82AC9FE8 *user)
{
    return !user->pinned && user->type == 0;
}

static __forceinline unsigned char HasLiveDef(Operand_82AC9FE8 *op)
{
    return op->type != 0 && HasOperands(op->def);
}

void fn_82AC9FE8(Function_82AC9FE8 *func)
{
    Block_82AC9FE8 *block;
    Instr_82AC9FE8 *instr;
    Link_82AC9FE8 *list;
    Operand_82AC9FE8 *op;
    unsigned int value;

    for (block = FirstBlock(&func->blocks); block != 0; block = NextBlock(block)) {
        if (block->instrs[0].next & 1) {
            instr = (Instr_82AC9FE8 *)block->instrs[1].next;
            list = &block->instrs[1];
        } else {
            instr = (Instr_82AC9FE8 *)block->instrs[0].next;
            list = &block->instrs[0];
        }
        instr = ((unsigned int)instr & 1) ? 0 : instr;
        while (instr != 0) {
            instr->marked = 0;
            instr = NextInstr(instr);
            if (instr != 0) {
                continue;
            }
            if (list == &block->instrs[1]) {
                break;
            }
            list = &block->instrs[1];
            instr = FirstInstr(list);
        }
    }
    for (block = FirstBlock(&func->blocks); block != 0; block = NextBlock(block)) {
        for (instr = FirstInstr(&block->instrs[1]); instr != 0; instr = NextInstr(instr)) {
            if (instr->kind == 0x53 || IsSpecialKind(instr->kind)) {
                instr->marked = 1;
                fn_82B8BD80(func, instr, 0, 0);
            } else if (HasOperands(instr)) {
                for (op = instr->operands; NotNull(op) && op->type == 0; op = op->nextOperand) {
                }
                value = op->opcode;
                if (value >= 0x20 && (value <= 0x25 || (value > 0x3d && value <= 0x3f))) {
                    instr->marked = 1;
                    fn_82B8BD80(func, instr, 0, 0);
                    for (op = instr->users; NotNull(op); op = op->nextUser) {
                        if (!IsPlainUser(op)) {
                            fn_82B8D5B0(func, op, 0);
                        }
                    }
                    for (op = instr->operands; NotNull(op); op = op->nextOperand) {
                        Instr_82AC9FE8 *target = op->target;

                        if (target != 0 && HasLiveDef(op)) {
                            target->marked = 1;
                        }
                    }
                }
            }
        }
    }
}
