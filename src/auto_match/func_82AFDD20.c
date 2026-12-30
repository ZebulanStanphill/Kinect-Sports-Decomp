typedef struct Inst_82AFDD20 Inst_82AFDD20;
typedef struct Block_82AFDD20 Block_82AFDD20;

typedef struct Use_82AFDD20 {
    unsigned int pad28 : 4;
    unsigned int count : 3;
    unsigned int pad13 : 12;
    unsigned int swizzle : 8;
    unsigned int flags : 5;
    int unk4;
    struct Use_82AFDD20 *next; /* 0x08 */
    Inst_82AFDD20 *def;        /* 0x0c */
    void *owner;               /* 0x10 */
} Use_82AFDD20;

struct Block_82AFDD20 {
    char pad0[0x1c];
    unsigned int insts; /* 0x1c */
};

struct Inst_82AFDD20 {
    int unk0;           /* 0x00 */
    Use_82AFDD20 *uses; /* 0x04 */
    unsigned int pad27 : 5;
    unsigned int visited : 1;
    unsigned int pad22 : 4;
    unsigned int nOps : 3;
    unsigned int pad14 : 5;
    unsigned int opcode : 7;
    unsigned int pad0 : 7;
    char pad0c[0x10];
    Block_82AFDD20 *block; /* 0x1c */
    char pad20[0x8];
    unsigned int next;    /* 0x28 */
    Use_82AFDD20 *ops[2]; /* 0x2c */
};

typedef struct Ctx_82AFDD20 {
    char pad0[0x3cc];
    unsigned int freeLists[2]; /* 0x3cc */
} Ctx_82AFDD20;

extern void fn_82AA6648(unsigned int *stack, unsigned int *chunk, unsigned int size);
extern unsigned char fn_82ABDBE8(Use_82AFDD20 *a, Use_82AFDD20 *b);
extern unsigned int *fn_82ABE250(Ctx_82AFDD20 *ctx, int size, int tag);
extern void fn_82ABE5F8(Ctx_82AFDD20 *ctx, Use_82AFDD20 *use, int size, int tag);
extern Use_82AFDD20 *fn_82AD18C0(Ctx_82AFDD20 *ctx, Inst_82AFDD20 *def, unsigned int swiz);
extern Use_82AFDD20 *fn_82AD1918(Ctx_82AFDD20 *ctx, Inst_82AFDD20 *def, unsigned int swiz, unsigned int mod);
extern unsigned int *fn_82AD6090(unsigned int *list, int count);
extern unsigned char fn_82AF5618(Inst_82AFDD20 *def);
extern void fn_82B82D28(Use_82AFDD20 *use, int comp, Inst_82AFDD20 **defOut, unsigned int *swizOut,
                        unsigned int *modOut, Block_82AFDD20 *block, int a, int b);

static __forceinline void Push_82AFDD20(unsigned int *list, Use_82AFDD20 *item)
{
    unsigned int *chunk;
    if ((list[1] & 1) == 0) {
        chunk = (unsigned int *)((list[0] & ~1u) - 4);
        if (chunk != 0 && chunk[2] + 1 <= chunk[3]) {
            goto have_room;
        }
    }
    chunk = fn_82AD6090(list, 1);
have_room:
    {
        unsigned int *slot = (chunk + 4) + chunk[2]++;
        *slot = (unsigned int)item;
    }
}

static __forceinline unsigned int *Top_82AFDD20(unsigned int *head)
{
    if (head[1] & 1) {
        return 0;
    }
    return (unsigned int *)head[1];
}

static __forceinline Inst_82AFDD20 *FirstInst_82AFDD20(Block_82AFDD20 *block)
{
    if (block->insts & 1) {
        return 0;
    }
    return (Inst_82AFDD20 *)block->insts;
}

static __forceinline Inst_82AFDD20 *NextInst_82AFDD20(Inst_82AFDD20 *inst)
{
    unsigned int next = ((Inst_82AFDD20 *)((unsigned int)inst & ~1u))->next;
    if (next & 1) {
        return 0;
    }
    return (Inst_82AFDD20 *)next;
}

static __forceinline int MoreOps_82AFDD20(unsigned int i, Inst_82AFDD20 *inst)
{
    if (i < inst->nOps) {
        return 1;
    }
    return 0;
}

void fn_82AFDD20(Ctx_82AFDD20 *ctx, Inst_82AFDD20 *inst, int comp, unsigned int *outList)
{
    unsigned int *stack;
    Inst_82AFDD20 *it;

    stack = fn_82ABE250(ctx, 8, 0x1c);
    stack[1] = (unsigned int)stack | 1;
    stack[0] = (unsigned int)(stack + 1) | 1;

    for (;;) {
        unsigned int i;
        Use_82AFDD20 *popped;

        for (i = 0; MoreOps_82AFDD20(i, inst); i++) {
            Use_82AFDD20 *use = inst->ops[i];
            Inst_82AFDD20 *def;
            Inst_82AFDD20 *curDef;
            unsigned int swiz;
            unsigned int mod;

            fn_82B82D28(use, comp, &def, &swiz, &mod, inst->block, 0, 1);
            curDef = def;
            if (fn_82AF5618(curDef) || (*(unsigned int *)((char *)curDef + 8) & 0x3f80) == 0x3800) {
                unsigned int flags = *(unsigned int *)((char *)curDef + 8);
                unsigned int m = mod;
                if ((flags & 0x3f80) == 0x180 && m == 0 && !fn_82ABDBE8(curDef->ops[0], curDef->ops[1])) {
                    if ((unsigned char)((flags >> 26) & 1) == 0) {
                        if (comp == 0 && curDef == use->def) {
                            Push_82AFDD20(stack, use);
                        } else {
                            Push_82AFDD20(stack, fn_82AD18C0(ctx, curDef, swiz));
                        }
                        *(unsigned int *)((char *)def + 8) |= 0x04000000;
                    }
                } else if (curDef == use->def) {
                    Push_82AFDD20(outList, use);
                } else {
                    Push_82AFDD20(outList, fn_82AD1918(ctx, curDef, swiz, m));
                }
            }
        }

        if (Top_82AFDD20(stack) == 0) {
            break;
        }
        {
            unsigned int *top = (unsigned int *)(stack[0] & ~1u);
            unsigned int *chunk = top - 1;
            unsigned int count = top[1];
            popped = (Use_82AFDD20 *)chunk[count + 3];
            chunk[2] = count - 1;
            if (count - 1 == 0) {
                unsigned int *link = (unsigned int *)((unsigned int)chunk & ~1u);
                *(unsigned int *)(link[1] & ~1u) = link[0];
                *(unsigned int *)(link[0] & ~1u) = link[1];
                fn_82AA6648(stack, chunk, (chunk[3] + 4) << 2);
            }
        }

        inst = popped->def;
        comp = popped->swizzle & 3;
        if (popped->owner == 0) {
            Use_82AFDD20 **prev = &inst->uses;
            Use_82AFDD20 *p;
            for (p = *prev; p != popped; p = *prev) {
                prev = &p->next;
            }
            *prev = p->next;
            fn_82ABE5F8(ctx, popped, 0x14, 0x1a);
        }
    }

    {
        unsigned int *freeList = ctx->freeLists;
        stack[0] = freeList[1];
        freeList[1] = (unsigned int)stack;
    }

    for (it = FirstInst_82AFDD20(inst->block); it != 0; it = NextInst_82AFDD20(it)) {
        if ((unsigned char)it->visited != 0) {
            it->visited = 0;
        }
    }
}
