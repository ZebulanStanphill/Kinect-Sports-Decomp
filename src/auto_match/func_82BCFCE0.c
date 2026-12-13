typedef struct BitSet_82BCFCE0 {
    unsigned int count;
    unsigned int pad4;
    unsigned int words[1];
} BitSet_82BCFCE0;

typedef struct RegClass_82BCFCE0 {
    int id;
    unsigned char tracked;
    char pad5[7];
} RegClass_82BCFCE0;

typedef struct Inst_82BCFCE0 Inst_82BCFCE0;
typedef struct InstVtbl_82BCFCE0 {
    void *slot0[11];
    void *(*IsBarrier)(Inst_82BCFCE0 *self);
} InstVtbl_82BCFCE0;

struct Inst_82BCFCE0 {
    InstVtbl_82BCFCE0 *vt;
    int pad4;
    Inst_82BCFCE0 *next;
    int padC;
    int value;
    int srcCount;
    char pad18[0x38 - 0x18];
    unsigned int reg;
    char pad3C[0x50 - 0x3C];
    int regClass;
    char pad54[0xE4 - 0x54];
    unsigned int pad10 : 22;
    unsigned int hasDest : 1;
    unsigned int pad3 : 6;
    unsigned int grouped : 1;
    unsigned int masked : 1;
    unsigned int used : 1;
    Inst_82BCFCE0 *operands[1];
};

typedef struct Block_82BCFCE0 Block_82BCFCE0;

typedef struct BlockList_82BCFCE0 {
    int pad0;
    unsigned int count;
    Block_82BCFCE0 **items;
} BlockList_82BCFCE0;

typedef struct BlockVtbl_82BCFCE0 {
    void *slot0[2];
    unsigned char (*IsExit)(Block_82BCFCE0 *self);
} BlockVtbl_82BCFCE0;

struct Block_82BCFCE0 {
    BlockVtbl_82BCFCE0 *vt;
    char pad4[0x1C - 0x4];
    Inst_82BCFCE0 *first;
    char pad20[0x38 - 0x20];
    BlockList_82BCFCE0 *succs;
    char pad3C[0x64 - 0x3C];
    BitSet_82BCFCE0 *liveIn;
    BitSet_82BCFCE0 *liveOut;
    BitSet_82BCFCE0 *kill;
};

typedef struct Context_82BCFCE0 {
    char pad0[0x5B0];
    void *heap;
} Context_82BCFCE0;

typedef struct Compiler_82BCFCE0 {
    char pad0[0xC];
    Context_82BCFCE0 *ctx;
    char pad10[0x80 - 0x10];
    char blocks[0xB4 - 0x80];
    BitSet_82BCFCE0 *defined;
} Compiler_82BCFCE0;

extern RegClass_82BCFCE0 lbl_820E7F98[];

extern BitSet_82BCFCE0 *fn_82BA0FD8(int bits, void *heap);
extern Block_82BCFCE0 **fn_82BA3FB0(Compiler_82BCFCE0 *self);
extern Block_82BCFCE0 **fn_82BA4058(Compiler_82BCFCE0 *self);
extern int fn_82BBFE28(void *list);
extern unsigned char fn_82BC2FA8(Inst_82BCFCE0 *inst, int index, Inst_82BCFCE0 *group);
extern Inst_82BCFCE0 *fn_82BA0450(Inst_82BCFCE0 *inst);
extern unsigned char fn_82BCF9F0(BitSet_82BCFCE0 *out, BitSet_82BCFCE0 *in, BitSet_82BCFCE0 *kill);

static unsigned char IsTracked(Inst_82BCFCE0 *op)
{
    if (op->value != 0 && !(unsigned char)op->masked && lbl_820E7F98[op->regClass].tracked != 0)
        return 1;
    return 0;
}

static unsigned char GetSucc(BlockList_82BCFCE0 *list, unsigned int index, Block_82BCFCE0 **out)
{
    if (index + 1 > list->count)
        return 0;
    *out = list->items[index];
    return 1;
}


static void BitCopy(BitSet_82BCFCE0 *dst, BitSet_82BCFCE0 *src)
{
    unsigned int k;
    for (k = 0; k < dst->count; k++)
        dst->words[k] = src->words[k];
}

static void BitOr(BitSet_82BCFCE0 *dst, BitSet_82BCFCE0 *src)
{
    unsigned int k;
    for (k = 0; k < dst->count; k++)
        dst->words[k] |= src->words[k];
}


static void BitClear(BitSet_82BCFCE0 *set)
{
    unsigned int k;
    for (k = 0; k < set->count; k++)
        set->words[k] = 0;
}

static unsigned char BitTest(BitSet_82BCFCE0 *set, unsigned int n)
{
    return (unsigned char)((set->words[n >> 5] >> (n & 31)) & 1);
}

static void BitAdd(BitSet_82BCFCE0 *set, unsigned int n)
{
    set->words[n >> 5] |= 1 << (n & 31);
}

void fn_82BCFCE0(Compiler_82BCFCE0 *self, int bits)
{
    Block_82BCFCE0 **blocks;
    Block_82BCFCE0 *block;
    Inst_82BCFCE0 *inst;
    Inst_82BCFCE0 *p;
    Inst_82BCFCE0 *op;
    BitSet_82BCFCE0 *gen;
    BitSet_82BCFCE0 *kill;
    BitSet_82BCFCE0 *set;
    Block_82BCFCE0 *succ;
    unsigned char start;
    unsigned char last;
    unsigned char first;
    unsigned char changed;
    unsigned int reg;
    unsigned int k;
    unsigned int s;
    int i;
    int j;

    self->defined = fn_82BA0FD8(0x400, self->ctx->heap);
    blocks = fn_82BA3FB0(self);
    for (i = 1; i <= fn_82BBFE28(self->blocks); i++) {
        block = blocks[i];
        block->liveOut = fn_82BA0FD8(bits, self->ctx->heap);
        block->liveIn = fn_82BA0FD8(bits, self->ctx->heap);
        block->kill = fn_82BA0FD8(bits, self->ctx->heap);
        inst = block->first;
        gen = block->liveIn;
        kill = block->kill;
        start = 1;
        /* the original tests this link with a signed compare (cmpwi) */
        while ((int)inst->next != 0) {
            if (start && inst->vt->IsBarrier(inst) == 0) {
                last = 0;
                p = inst;
                do {
                    if (last)
                        break;
                    if ((unsigned char)p->used) {
                        for (j = 1; j <= p->srcCount; j++) {
                            op = p->operands[j];
                            if (IsTracked(op) && !fn_82BC2FA8(p, j, inst)) {
                                reg = op->reg;
                                if (!((kill->words[reg >> 5] >> (reg & 31)) & 1))
                                    gen->words[reg >> 5] |= 1 << (reg & 31);
                            }
                        }
                        if ((unsigned char)p->hasDest) {
                            reg = fn_82BA0450(p)->reg;
                            if (!BitTest(self->defined, reg))
                                BitAdd(self->defined, reg);
                        }
                    }
                    last = !p->grouped;
                    p = p->next;
                } while (p != 0);
                last = 0;
                p = inst;
                do {
                    if (last)
                        break;
                    if ((unsigned char)p->used && IsTracked(p))
                        kill->words[p->reg >> 5] |= 1 << (p->reg & 31);
                    last = !p->grouped;
                    p = p->next;
                } while (p != 0);
            }
            start = !inst->grouped;
            inst = inst->next;
        }
    }

    blocks = fn_82BA4058(self);
    do {
        changed = 0;
        for (i = 1; i <= fn_82BBFE28(self->blocks); i++) {
            block = blocks[i];
            if (!block->vt->IsExit(block)) {
                BitClear(block->liveOut);
                first = 1;
                succ = 0;
                for (s = 0; GetSucc(block->succs, s, &succ); s++) {
                    if (first) {
                        BitCopy(block->liveOut, succ->liveIn);
                        first = 0;
                    } else {
                        BitOr(block->liveOut, succ->liveIn);
                    }
                }
                set = block->liveOut;
                changed |= fn_82BCF9F0(set, block->liveIn, block->kill);
            }
        }
    } while (changed);
}
