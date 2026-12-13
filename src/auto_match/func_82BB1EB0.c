typedef struct BitSet_82BB1EB0 {
    unsigned int count;
    unsigned int bits;
    unsigned int words[1];
} BitSet_82BB1EB0;

typedef struct RegClass_82BB1EB0 {
    int id;
    unsigned char tracked;
    char pad5[7];
} RegClass_82BB1EB0;

typedef struct Inst_82BB1EB0 Inst_82BB1EB0;
typedef struct InstVtbl_82BB1EB0 {
    void *slot0[11];
    void *(*IsBarrier)(Inst_82BB1EB0 *self);
} InstVtbl_82BB1EB0;

struct Inst_82BB1EB0 {
    InstVtbl_82BB1EB0 *vt;
    Inst_82BB1EB0 *prev;
    Inst_82BB1EB0 *next;
    int padC;
    int value;
    int srcCount;
    int opcode;
    char pad1C[0x38 - 0x1C];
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
    Inst_82BB1EB0 *operands[1];
};

typedef struct Block_82BB1EB0 Block_82BB1EB0;
struct Block_82BB1EB0 {
    int pad0;
    int pad4;
    Block_82BB1EB0 *next;
    char padC[0x1C - 0xC];
    Inst_82BB1EB0 *first;
    int pad20;
    Inst_82BB1EB0 *last;
    char pad28[0x68 - 0x28];
    BitSet_82BB1EB0 *liveOut;
};

typedef struct Stack_82BB1EB0 {
    int pad0;
    unsigned int count;
    int pad8;
    int padC;
    BitSet_82BB1EB0 *members;
} Stack_82BB1EB0;

typedef struct Context_82BB1EB0 {
    char pad0[0x5B0];
    void *heap;
} Context_82BB1EB0;

typedef struct Compiler_82BB1EB0 {
    char pad0[0xC];
    Context_82BB1EB0 *ctx;
    char pad10[0x88 - 0x10];
    Block_82BB1EB0 *blocks;
} Compiler_82BB1EB0;

extern RegClass_82BB1EB0 lbl_820E7F98[];

extern void fn_82BD0F28(void *graph, int a, int b);
extern int fn_82BD0730(void *graph, unsigned int reg, unsigned char kind);
extern BitSet_82BB1EB0 *fn_82BA0FD8(int bits, void *heap);
extern void *fn_82B7BD28(void *heap, unsigned int size);
extern void fn_82B7BEB0(void *heap, void *block);
extern void fn_82BA03B8(Stack_82BB1EB0 *stack, void *heap);
extern unsigned char fn_82BABD38(Inst_82BB1EB0 *inst);
extern void fn_82BB1C88(Stack_82BB1EB0 *stack, int node);
extern int fn_82BB1CE0(Stack_82BB1EB0 *stack);
extern unsigned char fn_82BC2FA8(Inst_82BB1EB0 *inst, int index, Inst_82BB1EB0 *group);

static unsigned char IsTracked(Inst_82BB1EB0 *op)
{
    if (op->value != 0 && !(unsigned char)op->masked && lbl_820E7F98[op->regClass].tracked != 0)
        return 1;
    return 0;
}

static unsigned char BitTest(BitSet_82BB1EB0 *set, unsigned int n)
{
    return (unsigned char)((set->words[n >> 5] >> (n & 31)) & 1);
}

static void BitAdd(BitSet_82BB1EB0 *set, unsigned int n)
{
    set->words[n >> 5] |= 1 << (n & 31);
}

static void BitCopy(BitSet_82BB1EB0 *dst, BitSet_82BB1EB0 *src)
{
    unsigned int k;
    for (k = 0; k < dst->count; k++)
        dst->words[k] = src->words[k];
}

static void BitRemove(BitSet_82BB1EB0 *set, unsigned int n)
{
    set->words[n >> 5] &= ~(1 << (n & 31));
}

void fn_82BB1EB0(Compiler_82BB1EB0 *self, void *graph, int nodes, int bits, unsigned char kind)
{
    BitSet_82BB1EB0 *live;
    Stack_82BB1EB0 *stack;
    Stack_82BB1EB0 *obj;
    Block_82BB1EB0 *block;
    Inst_82BB1EB0 *inst;
    Inst_82BB1EB0 *p;
    Inst_82BB1EB0 *src;
    void *heap;
    void **mem;
    unsigned char last;
    unsigned int k;
    int i;
    int j;
    int def;
    int copy;
    int node;

    for (i = 0; i < nodes; i++)
        for (j = 0; j < i; j++)
            fn_82BD0F28(graph, i, j);

    live = fn_82BA0FD8(bits, self->ctx->heap);
    heap = self->ctx->heap;
    mem = (void **)fn_82B7BD28(heap, 0x18);
    *mem = heap;
    obj = (Stack_82BB1EB0 *)(mem + 1);
    if (obj != 0) {
        heap = self->ctx->heap;
        fn_82BA03B8(obj, heap);
        obj->members = fn_82BA0FD8(bits, heap);
        stack = obj;
    } else {
        stack = 0;
    }

    for (block = self->blocks; (int)block->next != 0; block = block->next) {
        for (k = 0; k < live->count; k++)
            live->words[k] = 0;
        if (kind) {
            for (i = 0; i < bits; i++) {
                if (BitTest(block->liveOut, i))
                    BitAdd(live, fn_82BD0730(graph, i, kind));
            }
        } else {
            BitCopy(live, block->liveOut);
        }

        for (inst = block->last; (int)inst->prev != 0; inst = inst->prev) {
            if (inst != block->first && (unsigned char)inst->prev->grouped)
                continue;

            last = 0;
            p = inst;
            do {
                if (last)
                    break;
                if ((unsigned char)p->used && p->vt->IsBarrier(p) == 0 && IsTracked(p)) {
                    copy = -1;
                    def = fn_82BD0730(graph, p->reg, kind);
                    if (fn_82BABD38(p) && IsTracked(p->operands[1]))
                        copy = fn_82BD0730(graph, p->operands[1]->reg, kind);
                    if (BitTest(live, def)) {
                        for (k = 0; k < live->bits; k++) {
                            if (BitTest(live, k)) {
                                node = fn_82BD0730(graph, k, kind);
                                if (node != copy)
                                    fn_82BD0F28(graph, def, node);
                            }
                        }
                        if (p->opcode == 0x32 && IsTracked(p->operands[1]))
                            fn_82BD0F28(graph, def, fn_82BD0730(graph, p->operands[1]->reg, kind));
                    } else {
                        fn_82BB1C88(stack, def);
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
                if ((unsigned char)p->used && p->vt->IsBarrier(p) == 0 && IsTracked(p))
                    BitRemove(live, fn_82BD0730(graph, p->reg, kind));
                last = !p->grouped;
                p = p->next;
            } while (p != 0);

            while (stack->count != 0) {
                def = fn_82BB1CE0(stack);
                for (k = 0; k < live->bits; k++) {
                    if (BitTest(live, k))
                        fn_82BD0F28(graph, def, fn_82BD0730(graph, k, kind));
                }
            }

            last = 0;
            p = inst;
            do {
                if (last)
                    break;
                if ((unsigned char)p->used && p->vt->IsBarrier(p) == 0) {
                    for (j = 1; j <= p->srcCount; j++) {
                        src = p->operands[j];
                        if (IsTracked(src) && !fn_82BC2FA8(p, j, inst))
                            BitAdd(live, fn_82BD0730(graph, src->reg, kind));
                    }
                }
                last = !p->grouped;
                p = p->next;
            } while (p != 0);
        }
    }

    if (live != 0) {
        mem = (void **)live - 1;
        fn_82B7BEB0(*mem, mem);
    }
}
