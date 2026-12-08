typedef struct Def_82ADDEB8 {
    char pad0[8];
    unsigned int flags;             /* 0x08 */
} Def_82ADDEB8;

typedef struct Operand_82ADDEB8 Operand_82ADDEB8;
struct Operand_82ADDEB8 {
    unsigned int flags;             /* 0x00 */
    int pad4;
    Operand_82ADDEB8 *next;         /* 0x08 */
    int padc;
    Def_82ADDEB8 *def;              /* 0x10 */
};

typedef struct Use_82ADDEB8 {
    char pad0[8];
    unsigned int flags;             /* 0x08 */
    char padc[6];
    unsigned short reg;             /* 0x12 */
    char pad14[0x14];
    unsigned int next;              /* 0x28: tagged pointer */
} Use_82ADDEB8;

typedef struct Block_82ADDEB8 {
    char pad0[0x14];
    unsigned int uses;              /* 0x14: tagged pointer */
    char pad18[0x38];
    unsigned __int64 *live;         /* 0x50 */
} Block_82ADDEB8;

typedef struct Instr_82ADDEB8 {
    int pad0;
    Operand_82ADDEB8 *operands;     /* 0x04 */
    unsigned int flags;             /* 0x08 */
    char padc[0x10];
    Block_82ADDEB8 *block;          /* 0x1c */
} Instr_82ADDEB8;

typedef struct Ctx_82ADDEB8 {
    char pad0[0x2a0];
    int wordCount;                  /* 0x2a0 */
    int pad2a4;
    unsigned __int64 **masks;       /* 0x2a8 */
} Ctx_82ADDEB8;

extern unsigned int fn_82ADD198(Ctx_82ADDEB8 *self, unsigned int reg);

static __forceinline int NotNull(Operand_82ADDEB8 *op)
{
    if (op)
        return 1;
    return 0;
}

static __forceinline Def_82ADDEB8 *FindDef(Instr_82ADDEB8 *ins)
{
    Operand_82ADDEB8 *op;

    for (op = ins->operands; NotNull(op); op = op->next) {
        Def_82ADDEB8 *def = op->def;

        if (def != 0 && (def->flags & 0x3f80) == 0x3700 && (op->flags & 0x0e000000) != 0)
            return def;
    }
    return 0;
}

static __forceinline unsigned char Intersects(const unsigned __int64 *a, const unsigned __int64 *b, int count)
{
    const unsigned __int64 *end = a + count;

    for (; a < end; a++, b++) {
        if ((*b & *a) != 0)
            return 1;
    }
    return 0;
}

static __forceinline int TestBit(const unsigned __int64 *bits, unsigned int index)
{
    return ((1ULL << (index & 63)) & bits[index >> 6]) != 0;
}

unsigned char fn_82ADDEB8(Ctx_82ADDEB8 *self, Instr_82ADDEB8 *ins, unsigned int reg)
{
    unsigned __int64 *mask;
    unsigned __int64 *bits;
    Use_82ADDEB8 *u;
    unsigned int use;
    unsigned char live;

    if ((ins->flags & 0x1e) == 0x1e)
        return 0;
    if (FindDef(ins) != 0)
        return 0;
    mask = self->masks[reg];
    bits = ins->block->live;
    live = mask != 0 ? Intersects(mask, bits, self->wordCount) : TestBit(bits, reg);
    if (live)
        return 0;
    u = (ins->block->uses & 1) != 0 ? 0 : (Use_82ADDEB8 *)ins->block->uses;
    while (u != 0) {
        if ((unsigned char)(u->flags >> 23 & 1) != 0 && reg == fn_82ADD198(self, u->reg))
            return 0;
        use = ((Use_82ADDEB8 *)((unsigned int)u & ~1))->next;
        u = (use & 1) != 0 ? 0 : (Use_82ADDEB8 *)use;
    }
    return 1;
}
