/* Drops each opcode-0x70 instruction's value for key unless another of the block's entries maps
   to the same value. */
typedef struct Value_82B18360 Value_82B18360;

typedef struct Instr_82B18360 {
    unsigned char pad00[8];
    unsigned pad08_hi : 18; /* 0x08 */
    unsigned opcode : 7;
    unsigned pad08_lo : 7;
    unsigned char pad0c[0x1c];
    unsigned int next; /* 0x28: tagged link, bit 0 set = end of list */
} Instr_82B18360;

typedef struct Entry_82B18360 {
    int pad0;
    Instr_82B18360 *instr; /* 0x04 */
    int pad8;
    struct Entry_82B18360 *next; /* 0x0c */
} Entry_82B18360;

typedef struct Block_82B18360 {
    unsigned char pad00[8];
    Entry_82B18360 *entries; /* 0x08 */
    unsigned char pad0c[8];
    unsigned int instrs; /* 0x14: tagged link to the first instruction */
} Block_82B18360;

extern Value_82B18360 *fn_82B41D68(void *compiler, Instr_82B18360 *instr, Instr_82B18360 *user, int a, int b);
extern void fn_82AD20C0(Instr_82B18360 *instr, Value_82B18360 *value, void *compiler);

static __forceinline Instr_82B18360 *FirstInstr(Block_82B18360 *block)
{
    if (block->instrs & 1) {
        return 0;
    }
    return (Instr_82B18360 *)block->instrs;
}

static __forceinline Instr_82B18360 *NextInstr(Instr_82B18360 *instr)
{
    Instr_82B18360 *node = (Instr_82B18360 *)((unsigned int)instr & ~1u);

    unsigned int next = node->next;

    if (next & 1) {
        return 0;
    }
    return (Instr_82B18360 *)next;
}

static __forceinline int NotNull(Entry_82B18360 *entry)
{
    if (entry) {
        return 1;
    }
    return 0;
}

void fn_82B18360(void *compiler, Block_82B18360 *block, Instr_82B18360 *key)
{
    Instr_82B18360 *instr;
    Instr_82B18360 *other;
    Entry_82B18360 *entry;
    Value_82B18360 *value;

    for (instr = FirstInstr(block); instr != 0; instr = NextInstr(instr)) {
        if (instr->opcode != 0x70) {
            continue;
        }
        value = fn_82B41D68(compiler, instr, key, 0, 1);
        if (value == 0) {
            continue;
        }
        for (entry = block->entries; NotNull(entry); entry = entry->next) {
            other = entry->instr;
            if (other != key && value == fn_82B41D68(compiler, instr, other, 0, 1)) {
                break;
            }
        }
        if (entry == 0 || other == 0) {
            fn_82AD20C0(instr, value, compiler);
        }
    }
}
