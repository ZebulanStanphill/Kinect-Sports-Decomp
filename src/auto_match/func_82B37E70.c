typedef struct BitVec_82B37E70 {
    unsigned int size;
    unsigned int words[1];
} BitVec_82B37E70;

typedef struct Ref_82B37E70 {
    char pad0[8];
    unsigned int code;
} Ref_82B37E70;

typedef struct Operand_82B37E70 {
    unsigned int bits;
    char pad4[8];
    Ref_82B37E70 *ref;
} Operand_82B37E70;

typedef struct Block_82B37E70 {
    char pad0[4];
    unsigned int next;
    char pad8[0x14];
    unsigned int insts;
    char pad20[8];
    BitVec_82B37E70 *set;
    char pad2C[4];
    unsigned int id;
    struct Block_82B37E70 *parent;
    char pad38[0xc];
    unsigned int flags44;
    char pad48[4];
    unsigned int flags4c;
} Block_82B37E70;

typedef struct Owner_82B37E70 {
    char pad0[0x1c];
    Block_82B37E70 *block;
} Owner_82B37E70;

typedef struct Use_82B37E70 {
    unsigned int bits;
    char pad4[4];
    struct Use_82B37E70 *next;
    char padC[4];
    Owner_82B37E70 *owner;
} Use_82B37E70;

typedef struct Inst_82B37E70 {
    char pad0[4];
    Use_82B37E70 *uses;
    unsigned int code;
    char padC[0x1c];
    unsigned int next;
    Operand_82B37E70 *op;
} Inst_82B37E70;

typedef struct Func_82B37E70 {
    char pad0[4];
    unsigned int blocks;
} Func_82B37E70;

extern int fn_82ABDD90(Func_82B37E70 *f, unsigned int a, unsigned int b, unsigned int c);
extern void fn_82B837F8(Func_82B37E70 *f, Inst_82B37E70 *inst, Use_82B37E70 *use, Ref_82B37E70 *ref,
                        unsigned int a, unsigned int b);
extern void fn_82B356B8(Func_82B37E70 *f);

static unsigned char inSet_82B37E70(Block_82B37E70 *a, Block_82B37E70 *b)
{
    unsigned int id;
    if (a != b) {
        id = a->id & 0x7ffff;
        if (((unsigned int *)b->set)[(id >> 5) + 1] & (1 << (id & 0x1f)))
            return 1;
    }
    return 0;
}

static Block_82B37E70 *FirstBlock_82B37E70(Func_82B37E70 *f)
{
    if (f->blocks & 1)
        return 0;
    return (Block_82B37E70 *)f->blocks;
}

static Block_82B37E70 *NextBlock_82B37E70(Block_82B37E70 *b)
{
    unsigned int p = ((Block_82B37E70 *)((unsigned int)b & ~1u))->next;
    if (p & 1)
        return 0;
    return (Block_82B37E70 *)p;
}

static Inst_82B37E70 *FirstInst_82B37E70(Block_82B37E70 *b)
{
    if (b->insts & 1)
        return 0;
    return (Inst_82B37E70 *)b->insts;
}

static Inst_82B37E70 *NextInst_82B37E70(Inst_82B37E70 *i)
{
    unsigned int p = ((Inst_82B37E70 *)((unsigned int)i & ~1u))->next;
    if (p & 1)
        return 0;
    return (Inst_82B37E70 *)p;
}

static int notNull_82B37E70(Use_82B37E70 *p)
{
    if (p != 0)
        return 1;
    return 0;
}

void fn_82B37E70(Func_82B37E70 *f)
{
    unsigned char changed;
    Block_82B37E70 *bb;
    Inst_82B37E70 *ins;

    do {
        changed = 0;
        for (bb = FirstBlock_82B37E70(f); bb != 0; bb = NextBlock_82B37E70(bb)) {
            Block_82B37E70 *hdr;
            if ((bb->flags44 & 0x80000000) == 0)
                continue;
            if (bb->set->words[0] & 1)
                continue;
            hdr = bb;
            while ((hdr->flags4c & 0x100000) == 0) {
                hdr = hdr->parent;
                if (hdr == 0)
                    goto next;
            }
            if ((hdr->flags4c & 0x7ffff) != (bb->flags4c & 0x7ffff) - 1)
                continue;
            for (ins = FirstInst_82B37E70(hdr); ins != 0; ins = NextInst_82B37E70(ins)) {
                Operand_82B37E70 *op;
                Use_82B37E70 **link;
                Use_82B37E70 *use;
                if ((ins->code & 0x3f80) != 0x3400)
                    continue;
                if (*(unsigned int *)((char *)ins - 4 +
                                      fn_82ABDD90(f, (ins->code >> 7) & 0x7f, (ins->code >> 19) & 7,
                                                  (ins->code >> 14) & 7)) &
                    0x200000)
                    continue;
                op = ins->op;
                if ((op->ref->code & 0x3f80) != 0x3e80)
                    continue;
                link = &ins->uses;
                while (notNull_82B37E70(use = *link)) {
                    if (use->owner != 0 && (use->bits & 0xe000000) != 0) {
                        Block_82B37E70 *target = use->owner->block;
                        if (inSet_82B37E70(hdr, target) && !inSet_82B37E70(bb, target)) {
                            fn_82B837F8(f, ins, use, op->ref, (op->bits >> 5) & 0xff, op->bits & 0x1f);
                            changed = 1;
                        }
                    }
                    if (*link == use)
                        link = &use->next;
                }
            }
        next:;
        }
        if (changed)
            fn_82B356B8(f);
    } while (changed);
}
