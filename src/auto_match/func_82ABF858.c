typedef struct Block_82ABF858 Block_82ABF858;

typedef struct Edge_82ABF858 {
    Block_82ABF858 *block;      /* 0x00 */
    int unk4;                   /* 0x04 */
    struct Edge_82ABF858 *next; /* 0x08 */
} Edge_82ABF858;

typedef struct Inst_82ABF858 {
    int unk0; /* 0x00 */
    int unk4; /* 0x04 */
    unsigned int pad22 : 10;
    unsigned int nOps : 3;
    unsigned int pad17 : 2;
    unsigned int nOuts : 3;
    unsigned int opcode : 7;
    unsigned int pad0 : 7;
    char pad0c[0x10];
    Block_82ABF858 *block; /* 0x1c */
    char pad20[0x8];
    unsigned int next; /* 0x28 */
} Inst_82ABF858;

struct Block_82ABF858 {
    unsigned int prev;    /* 0x00 */
    unsigned int next;    /* 0x04 */
    int unk8;             /* 0x08 */
    Edge_82ABF858 *succs; /* 0x0c */
    int unk10;            /* 0x10 */
    int unk14;            /* 0x14 */
    unsigned int last;    /* 0x18 */
    unsigned int first;   /* 0x1c */
};

extern unsigned int *fn_82ABE250(void *ctx, int size, int tag);
extern int fn_82ABDD90(void *ctx, unsigned int opcode, unsigned int nOps, unsigned int nOuts);
extern unsigned int *fn_82AD6090(unsigned int *stack, int count);
extern void fn_82AA6648(unsigned int *stack, unsigned int *chunk, unsigned int size);

static __forceinline unsigned char IsOpRange1_82ABF858(unsigned int op)
{
    if (op >= 1 && op <= 0x52) {
        return 1;
    }
    return 0;
}

static __forceinline unsigned char IsOpRange2_82ABF858(unsigned int op)
{
    if (op >= 0x60 && op <= 0x66) {
        return 1;
    }
    return 0;
}

static __forceinline unsigned char HasSingleSucc_82ABF858(Edge_82ABF858 *e)
{
    if (e != 0 && e->next == 0) {
        return 1;
    }
    return 0;
}

static __forceinline unsigned char IsBranchOp_82ABF858(unsigned int op)
{
    if (op == 0x56 || op == 0x57) {
        return 1;
    }
    return 0;
}

static __forceinline unsigned int *Top_82ABF858(unsigned int *head)
{
    if (head[1] & 1) {
        return 0;
    }
    return (unsigned int *)head[1];
}

static __forceinline Inst_82ABF858 *FirstInst_82ABF858(Block_82ABF858 *block)
{
    if (block->first & 1) {
        return 0;
    }
    return (Inst_82ABF858 *)block->first;
}

static __forceinline Inst_82ABF858 *NextInst_82ABF858(Inst_82ABF858 *inst)
{
    unsigned int next = ((Inst_82ABF858 *)((unsigned int)inst & ~1u))->next;
    if (next & 1) {
        return 0;
    }
    return (Inst_82ABF858 *)next;
}

static __forceinline Inst_82ABF858 *LastInst_82ABF858(Block_82ABF858 *block)
{
    if (block->first & 1) {
        return 0;
    }
    return (Inst_82ABF858 *)((block->last & ~1u) - 0x28);
}

static __forceinline Block_82ABF858 *NextBlock_82ABF858(Block_82ABF858 *block)
{
    unsigned int next = ((Block_82ABF858 *)((unsigned int)block & ~1u))->next;
    if (next & 1) {
        return 0;
    }
    return (Block_82ABF858 *)next;
}

static __forceinline int NotNull_82ABF858(void *p)
{
    if (p != 0) {
        return 1;
    }
    return 0;
}

Inst_82ABF858 *fn_82ABF858(void *ctx, Block_82ABF858 *block)
{
    unsigned int *stack;

    stack = fn_82ABE250(ctx, 8, 6);
    stack[1] = (unsigned int)stack | 1;
    stack[0] = (unsigned int)(stack + 1) | 1;

    for (;;) {
        Block_82ABF858 *cur = block;
        Inst_82ABF858 *inst;
        Edge_82ABF858 *succs;

        for (inst = FirstInst_82ABF858(cur); inst != 0; inst = NextInst_82ABF858(inst)) {
            unsigned int op = inst->opcode;
            if (IsOpRange1_82ABF858(op)) {
                return inst;
            }
            if (IsOpRange2_82ABF858(op)) {
                return inst;
            }
        }

        succs = cur->succs;
        if (HasSingleSucc_82ABF858(succs)) {
            if (succs == 0) {
                goto pop_stack;
            }
            block = succs->block;
        } else {
            Inst_82ABF858 *last = LastInst_82ABF858(cur);
            if (last != 0 && IsBranchOp_82ABF858(last->opcode)) {
                unsigned int raw = *(unsigned int *)((char *)last - 0x10 +
                                                     fn_82ABDD90(ctx, last->opcode, last->nOps, last->nOuts));
                Block_82ABF858 *other;
                Edge_82ABF858 *e;
                unsigned int *chunk;

                block = ((Inst_82ABF858 *)(raw & ~3u))->block;
                for (e = succs; NotNull_82ABF858(e); e = e->next) {
                    other = e->block;
                    if (other != block) {
                        goto found_other;
                    }
                }
                other = 0;
            found_other:
                if ((stack[1] & 1) == 0) {
                    chunk = (unsigned int *)((stack[0] & ~1u) - 4);
                    if (chunk != 0 && chunk[2] + 1 <= chunk[3]) {
                        goto push;
                    }
                }
                chunk = fn_82AD6090(stack, 1);
            push:
                {
                    unsigned int *slot = (chunk + 4) + chunk[2]++;
                    *slot = (unsigned int)other;
                }
            } else {
                block = NextBlock_82ABF858(cur);
            }
        }

        if (block == 0) {
            unsigned int *top;
            unsigned int *chunk;
            unsigned int count;

        pop_stack:
            if (Top_82ABF858(stack) == 0) {
                return 0;
            }
            top = (unsigned int *)(stack[0] & ~1u);
            chunk = top - 1;
            count = top[1];
            block = (Block_82ABF858 *)chunk[count + 3];
            chunk[2] = count - 1;
            if (count - 1 == 0) {
                unsigned int *link = (unsigned int *)((unsigned int)chunk & ~1u);
                *(unsigned int *)(link[1] & ~1u) = link[0];
                *(unsigned int *)(link[0] & ~1u) = link[1];
                fn_82AA6648(stack, chunk, (chunk[3] + 4) << 2);
            }
        }
    }
}
