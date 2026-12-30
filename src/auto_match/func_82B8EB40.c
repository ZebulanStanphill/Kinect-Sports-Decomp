typedef struct Instr_82B8EB40 Instr_82B8EB40;
typedef struct Use_82B8EB40 Use_82B8EB40;

typedef struct UseFlags_82B8EB40 {
    unsigned int pad28 : 4;
    unsigned int kind : 3;
    unsigned int pad13 : 12;
    unsigned int swizzle : 8;
    unsigned int modifiers : 5;
} UseFlags_82B8EB40;

struct Use_82B8EB40 {
    UseFlags_82B8EB40 flags;
    Use_82B8EB40 *next;
    Use_82B8EB40 *nextUser;
    Instr_82B8EB40 *value;
    Instr_82B8EB40 *user;
};

typedef struct InstrFlags_82B8EB40 {
    unsigned int pad14 : 18;
    unsigned int opcode : 7;
    unsigned int pad0 : 7;
} InstrFlags_82B8EB40;

struct Instr_82B8EB40 {
    Use_82B8EB40 *uses;
    Use_82B8EB40 *users;
    InstrFlags_82B8EB40 flags;
    unsigned int pad0c[2];
    unsigned int word14;
    unsigned int pad18[5];
    Use_82B8EB40 *args[4];
};

typedef struct CtxFlags_82B8EB40 {
    char pad00[0x28];
    unsigned int flags;
} CtxFlags_82B8EB40;

typedef struct Arena_82B8EB40 {
    char pad00[0x94];
    CtxFlags_82B8EB40 *ctx;
} Arena_82B8EB40;

typedef struct Bits2_82B8EB40 {
    unsigned int words[1];
} Bits2_82B8EB40;

extern void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)

extern void fn_82ABE5F8(void *ctx, Use_82B8EB40 *use, unsigned int size, int pool);
extern void fn_82AD1270(Use_82B8EB40 *use, unsigned int mod);
extern Use_82B8EB40 *fn_82AD17B0(void *ctx, Instr_82B8EB40 *inst);
extern double fn_82B80CD0(double val, unsigned int type, unsigned int mod);
extern double fn_82B80EF8(Instr_82B8EB40 *inst, unsigned int ch, unsigned int mod);
extern void fn_82B82D28(Use_82B8EB40 *use, int a, Instr_82B8EB40 **outInst, unsigned int *outCh,
                        unsigned int *outMod, int b, int c, int d);
extern Instr_82B8EB40 *fn_82B86A88(void *ctx, unsigned int count, double *vals, Bits2_82B8EB40 types);
extern unsigned int fn_82B86C90(Instr_82B8EB40 *inst, double *vals, Bits2_82B8EB40 *types);
extern void fn_82B8E778(Use_82B8EB40 *use, Instr_82B8EB40 **outInst, unsigned int *outSw,
                        unsigned int *outMod, Instr_82B8EB40 *limit);

static __forceinline unsigned char compatible(unsigned int inner, unsigned int outer)
{
    if ((inner & 24) && (outer & 24)) {
        return 0;
    }
    if ((inner & 2) && (outer & 1)) {
        return 0;
    }
    if ((inner & 4) && (outer & 1)) {
        return 0;
    }
    return 1;
}

static __forceinline unsigned int combine(unsigned int inner, unsigned int outer)
{
    if ((inner & 4) && (outer & 2)) {
        inner -= 4;
    }
    if (inner & outer & 4) {
        inner -= 4;
        outer -= 4;
    }
    if ((inner & 1) && (outer & 2)) {
        outer -= 2;
    }
    return inner | outer;
}

static __forceinline unsigned int GetBits2(Bits2_82B8EB40 *b, unsigned int idx)
{
    unsigned int bit = idx * 2;
    unsigned int lo = bit & 31;
    unsigned int hi = (bit + 1) & 31;
    return (b->words[bit >> 5] & ((2u << hi) - 1) & (~0u << lo)) >> lo;
}

static __forceinline void OrBits2(Bits2_82B8EB40 *b, unsigned int idx, unsigned int val)
{
    unsigned int bit = idx * 2;
    b->words[bit >> 5] |= val << (bit & 31);
}

static __forceinline void ClearBits2(Bits2_82B8EB40 *b)
{
    memset(b, 0, sizeof(*b));
}

static __forceinline unsigned char HasTypedConst(Arena_82B8EB40 *arena)
{
    return (unsigned char)((~arena->ctx->flags >> 14) & 1);
}

static __forceinline void FreeTempUse(void *ctx, Use_82B8EB40 *use)
{
    if (use->user == 0) {
        Use_82B8EB40 **p = &use->value->users;
        Use_82B8EB40 *q = *p;
        while (q != use) {
            p = &q->nextUser;
            q = *p;
        }
        *p = q->nextUser;
        fn_82ABE5F8(ctx, use, 0x14, 0x1a);
    }
}

void fn_82B8EB40(void *ctx, Use_82B8EB40 *use, Instr_82B8EB40 **outInstr, unsigned int *outSwizzle,
                 unsigned int *outMods)
{
    unsigned int ncomp = use->flags.kind;
    Instr_82B8EB40 *firstInstr;
    unsigned int firstCh;
    unsigned int firstMod;
    double valsA[4];
    double valsB[4];

    fn_82B8E778(use, outInstr, outSwizzle, outMods, 0);
    while ((*outInstr)->flags.opcode == 0x6e) {
        unsigned int sw = *outSwizzle;
        Instr_82B8EB40 *cur = *outInstr;
        unsigned int outerMod = *outMods;
        unsigned int newSw;
        unsigned int k;

        fn_82B82D28(cur->args[sw & 3], 0, &firstInstr, &firstCh, &firstMod, 0, 0, 0);
        newSw = firstCh | 0xe4;
        for (k = 1; k < ncomp; k++) {
            Instr_82B8EB40 *nextInstr;
            unsigned int nextCh;
            unsigned int nextMod;
            unsigned int shift = k * 2;

            fn_82B82D28(cur->args[(sw >> shift) & 3], 0, &nextInstr, &nextCh, &nextMod, 0, 0, 0);
            newSw = (newSw & ~(3u << shift)) | (nextCh << shift);
            if (firstInstr != nextInstr) {
                if (firstInstr->flags.opcode != 0x7d) {
                    Bits2_82B8EB40 srcTypes;
                    Bits2_82B8EB40 dstTypes;
                    unsigned int valid = fn_82B86C90(firstInstr, valsA, &srcTypes);
                    unsigned int j;

                    ClearBits2(&dstTypes);
                    for (j = 0; j < k; j++) {
                        unsigned int ch = (newSw >> (j * 2)) & 3;
                        unsigned int t;
                        if ((valid & (1u << ch)) == 0) {
                            goto cleanup;
                        }
                        t = GetBits2(&srcTypes, ch);
                        valsB[j] = fn_82B80CD0(valsA[ch], t, firstMod);
                        OrBits2(&dstTypes, j, t);
                    }
                    firstInstr = fn_82B86A88(ctx, k, valsB, dstTypes);
                    newSw = 0xe4;
                    firstMod = 0;
                }
            }
            if (firstInstr != nextInstr || firstMod != nextMod) {
                Bits2_82B8EB40 nextTypes;
                Bits2_82B8EB40 combTypes;
                unsigned int valid = fn_82B86C90(nextInstr, valsB, &nextTypes);
                unsigned int j;

                if ((valid & (1u << nextCh)) == 0) {
                    goto cleanup;
                }
                ClearBits2(&combTypes);
                for (j = 0; j < k; j++) {
                    unsigned int ch = (newSw >> (j * 2)) & 3;
                    Arena_82B8EB40 *arena;
                    unsigned int t;
                    valsA[j] = fn_82B80EF8(firstInstr, ch, firstMod);
                    arena = *(Arena_82B8EB40 **)((unsigned int)firstInstr & ~0xfffu);
                    if (!HasTypedConst(arena)) {
                        t = 0;
                    } else {
                        t = ((firstInstr->word14 >> 2) & 0xff) >> (ch * 2) & 3;
                    }
                    OrBits2(&combTypes, j, t);
                }
                valsA[k] = fn_82B80CD0(valsB[nextCh], GetBits2(&nextTypes, nextCh), nextMod);
                OrBits2(&combTypes, k, GetBits2(&nextTypes, nextCh));
                firstInstr = fn_82B86A88(ctx, k + 1, valsA, combTypes);
                newSw = 0xe4;
                firstMod = 0;
            }
        }

        if (!compatible(firstMod, outerMod)) {
            break;
        }
        firstMod = combine(firstMod, outerMod);
        *outInstr = firstInstr;
        *outSwizzle = newSw;
        *outMods = firstMod;
        FreeTempUse(ctx, use);
        use = fn_82AD17B0(ctx, firstInstr);
        use->flags.kind = ncomp;
        fn_82AD1270(use, firstMod);
        use->flags.swizzle = newSw;
        fn_82B8E778(use, outInstr, outSwizzle, outMods, 0);
    }

cleanup:
    FreeTempUse(ctx, use);
}
