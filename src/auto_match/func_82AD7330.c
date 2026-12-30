typedef struct Inst_82AD7330 Inst_82AD7330;

typedef struct Op_82AD7330 {
    int unk0;
    struct Op_82AD7330 *next;
} Op_82AD7330;

typedef struct Use_82AD7330 {
    int unk0;
    int unk4;
    int unk8;
    Inst_82AD7330 *def; /* 0x0c */
} Use_82AD7330;

struct Inst_82AD7330 {
    Op_82AD7330 *opsList; /* 0x00 */
    int unk4;             /* 0x04 */
    unsigned int pad22 : 10;
    unsigned int nOps : 3;
    unsigned int pad17 : 2;
    unsigned int nOuts : 3;
    unsigned int opcode : 7;
    unsigned int pad0 : 7;
    int unkC;              /* 0x0c */
    unsigned short unk10;  /* 0x10 */
    unsigned short source; /* 0x12 */
    char pad14[0x14];
    unsigned int next;    /* 0x28 */
    Use_82AD7330 *ops[1]; /* 0x2c */
};

typedef struct Block_82AD7330 {
    char pad0[0x14];
    unsigned int phis;   /* 0x14 */
    int unk18;           /* 0x18 */
    unsigned int insts;  /* 0x1c */
    int unk20;           /* 0x20 */
    unsigned int list24; /* 0x24 */
    char pad28[0x8];
    unsigned int flags30; /* 0x30 */
    char pad34[0x10];
    unsigned int flags44; /* 0x44 */
    int unk48;            /* 0x48 */
    unsigned int flags4c; /* 0x4c */
} Block_82AD7330;

typedef struct Ctx_82AD7330 {
    char pad0[0x3cc];
    unsigned int freeLists[2]; /* 0x3cc */
} Ctx_82AD7330;

extern unsigned int *fn_82ABE250(Ctx_82AD7330 *ctx, int size, int tag);
extern unsigned char fn_82ACB8B8(unsigned int *list, Inst_82AD7330 *def);
extern unsigned int *fn_82AD6090(unsigned int *list, int count);
extern unsigned int fn_82ADD198(Ctx_82AD7330 *ctx, unsigned short source);
extern void fn_82B4B048(unsigned int *list);
extern void fn_82B82D28(Use_82AD7330 *use, int comp, Inst_82AD7330 **defOut, unsigned int *swizOut,
                        unsigned int *modOut, int a, Inst_82AD7330 *inst, int b);

static __forceinline Inst_82AD7330 *FirstList24_82AD7330(Block_82AD7330 *b)
{
    if (b->list24 & 1) {
        return 0;
    }
    return (Inst_82AD7330 *)b->list24;
}

static __forceinline Inst_82AD7330 *FirstPhi_82AD7330(Block_82AD7330 *b)
{
    if (b->phis & 1) {
        return 0;
    }
    return (Inst_82AD7330 *)b->phis;
}

static __forceinline Inst_82AD7330 *FirstInst_82AD7330(Block_82AD7330 *b)
{
    if (b->insts & 1) {
        return 0;
    }
    return (Inst_82AD7330 *)b->insts;
}

static __forceinline Inst_82AD7330 *NextInst_82AD7330(Inst_82AD7330 *inst)
{
    unsigned int next = ((Inst_82AD7330 *)((unsigned int)inst & ~1u))->next;
    if (next & 1) {
        return 0;
    }
    return (Inst_82AD7330 *)next;
}

static __forceinline unsigned char HasMultipleOps_82AD7330(Inst_82AD7330 *inst)
{
    if (inst->opsList != 0 && inst->opsList->next != 0) {
        return 1;
    }
    return 0;
}

static __forceinline int MoreOps_82AD7330(unsigned int i, Inst_82AD7330 *inst)
{
    if (i < inst->nOps) {
        return 1;
    }
    return 0;
}

unsigned char fn_82AD7330(Ctx_82AD7330 *ctx, Block_82AD7330 *blockA, Block_82AD7330 *blockB,
                          unsigned char checkFlag, int *countOut)
{
    Inst_82AD7330 *inst;
    unsigned int *list;
    unsigned char result;
    Inst_82AD7330 *instB;

    if ((blockA->flags30 & 0x10000000) != 0 || (blockB->flags30 & 0x10000000) != 0 ||
        (blockA->flags44 & 0x80000000) != 0 || (blockB->flags44 & 0x80000000) != 0 ||
        ((blockA->flags4c ^ blockB->flags4c) & 0x7ffff) != 0) {
        return 0;
    }

    for (inst = FirstList24_82AD7330(blockA); inst != 0; inst = NextInst_82AD7330(inst)) {
        unsigned int op = inst->opcode;
        if (op != 0x5a && op != 0x40) {
            return 0;
        }
    }

    result = 1;
    list = fn_82ABE250(ctx, 8, 0x24);
    list[1] = (unsigned int)list | 1;
    list[0] = (unsigned int)(list + 1) | 1;

    for (inst = FirstPhi_82AD7330(blockB); inst != 0; inst = NextInst_82AD7330(inst)) {
        if ((*(unsigned int *)((char *)inst + 8) & 0x3f80) != 0x3800) {
            result = 0;
            goto cleanup;
        }
    }

    for (instB = FirstInst_82AD7330(blockB); instB != 0; instB = NextInst_82AD7330(instB)) {
        if ((*(unsigned int *)((char *)instB + 8) & 0x3f80) == 0x3700) {
            Inst_82AD7330 *defs[4];
            unsigned int numDefs = 0;
            unsigned int i;
            unsigned int totalOuts;
            Inst_82AD7330 *instA;

            for (i = 0; MoreOps_82AD7330(i, instB); i++) {
                Use_82AD7330 *u = instB->ops[i];
                if ((*(unsigned int *)((char *)u->def + 8) & 0x3f80) == 0x3800) {
                    Inst_82AD7330 *def1;
                    unsigned int swiz1;
                    unsigned int mod1;
                    fn_82B82D28(u, 0, &def1, &swiz1, &mod1, 0, instB, 0);
                    defs[numDefs++] = def1;
                }
            }

            totalOuts = instB->nOps - numDefs;
            for (i = 0; i < numDefs; i++) {
                Inst_82AD7330 *d = defs[i];
                unsigned int j;
                for (j = 0; j < i; j++) {
                    if (d == defs[j]) {
                        break;
                    }
                }
                if (j == i) {
                    unsigned int *chunk;
                    totalOuts += d->nOuts;
                    if (fn_82ACB8B8(list, d) != 0) {
                        result = 0;
                        goto cleanup;
                    }
                    if ((list[1] & 1) == 0) {
                        chunk = (unsigned int *)((list[0] & ~1u) - 4);
                        if (chunk != 0 && chunk[2] + 1 <= chunk[3]) {
                            goto push;
                        }
                    }
                    chunk = fn_82AD6090(list, 1);
                push:
                    {
                        unsigned int *slot = (chunk + 4) + chunk[2]++;
                        *slot = (unsigned int)d;
                    }
                }
            }

            if (totalOuts > 4) {
                result = 0;
                goto cleanup;
            }

            for (instA = FirstInst_82AD7330(blockA); instA != 0; instA = NextInst_82AD7330(instA)) {
                if ((*(unsigned int *)((char *)instA + 8) & 0x3f80) == 0x3700) {
                    unsigned char matched = 0;
                    unsigned int k;
                    for (k = 0; MoreOps_82AD7330(k, instA); k++) {
                        Use_82AD7330 *uA = instA->ops[k];
                        Inst_82AD7330 *def2;
                        unsigned int swiz2;
                        unsigned int mod2;
                        unsigned int j;
                        Inst_82AD7330 *dA;

                        fn_82B82D28(uA, 0, &def2, &swiz2, &mod2, 0, instA, 0);
                        for (j = 0; j < numDefs; j++) {
                            if (def2 == defs[j]) {
                                result = 0;
                                goto cleanup;
                            }
                        }

                        dA = uA->def;
                        if ((*(unsigned int *)((char *)dA + 8) & 0x3f80) == 0x3800) {
                            unsigned int idA = fn_82ADD198(ctx, dA->source);
                            unsigned int m;
                            for (m = 0; MoreOps_82AD7330(m, instB); m++) {
                                Inst_82AD7330 *dB = instB->ops[m]->def;
                                if ((*(unsigned int *)((char *)dB + 8) & 0x3f80) == 0x3800) {
                                    if (!checkFlag || !HasMultipleOps_82AD7330(dB)) {
                                        if (fn_82ADD198(ctx, dB->source) == idA) {
                                            matched = 1;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (matched) {
                        *countOut = *countOut + 1;
                    }
                }
            }
        }
    }

cleanup:
    fn_82B4B048(list);
    {
        unsigned int *freeList = ctx->freeLists;
        list[0] = freeList[1];
        freeList[1] = (unsigned int)list;
    }
    return result;
}
