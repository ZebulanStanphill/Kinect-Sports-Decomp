typedef struct InstrFlags_82AF9290 {
    unsigned int pad14 : 18;
    unsigned int opcode : 7;
    unsigned int pad0 : 7;
} InstrFlags_82AF9290;

typedef union InstrWord_82AF9290 {
    unsigned int rawFlags;
    InstrFlags_82AF9290 flags;
} InstrWord_82AF9290;

typedef struct Instr_82AF9290 {
    char pad00[8];
    InstrWord_82AF9290 info;
} Instr_82AF9290;

typedef struct UseFlags_82AF9290 {
    unsigned int pad28 : 4;
    unsigned int kind : 3;
    unsigned int pad13 : 12;
    unsigned int swizzle : 8;
    unsigned int modifiers : 5;
} UseFlags_82AF9290;

typedef union UseWord_82AF9290 {
    unsigned int rawFlags;
    UseFlags_82AF9290 flags;
} UseWord_82AF9290;

typedef struct Use_82AF9290 {
    UseWord_82AF9290 info;
    unsigned int pad04;
    unsigned int pad08;
    Instr_82AF9290 *value;
} Use_82AF9290;

typedef union FloatBits_82AF9290 {
    unsigned int u;
    float f;
} FloatBits_82AF9290;

typedef struct Bits_82AF9290 {
    unsigned int words[1];
} Bits_82AF9290;

extern void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)

extern __declspec(noreturn) void fn_82AA66A8(void *ctx, int code, ...);
extern void fn_82AD1270(Use_82AF9290 *use, unsigned int mod);
extern Use_82AF9290 *fn_82AD17B0(void *ctx, Instr_82AF9290 *inst);
extern void fn_82AEFCD8(Instr_82AF9290 *inst);
extern unsigned int fn_82AF4BA8(void *ctx, Instr_82AF9290 *inst, unsigned int kind, unsigned int swizzle,
                                unsigned int modifiers, float *out);
extern Instr_82AF9290 *fn_82B86888(void *ctx, unsigned int count, float *vals, Bits_82AF9290 bits);

static __forceinline void ClearBits(Bits_82AF9290 *b)
{
    memset(b, 0, sizeof(*b));
}

static __forceinline unsigned char IsConst(Instr_82AF9290 *inst)
{
    unsigned int op = inst->info.flags.opcode;
    return op == 0x7d || op == 0x7c;
}

static __forceinline unsigned int GetNibble(Bits_82AF9290 *b, unsigned int idx)
{
    unsigned int bit = idx * 4;
    unsigned int lo = bit & 31;
    unsigned int hi = (bit + 3) & 31;
    return (b->words[bit >> 5] & ((2u << hi) - 1) & (~0u << lo)) >> lo;
}

static __forceinline void OrNibble(Bits_82AF9290 *b, unsigned int idx, unsigned int val)
{
    unsigned int bit = idx * 4;
    b->words[bit >> 5] |= val << (bit & 31);
}

unsigned char fn_82AF9290(void *ctx, Use_82AF9290 **p0, Use_82AF9290 **p1, Use_82AF9290 **p2)
{
    Bits_82AF9290 modes;
    Use_82AF9290 *uses[3];
    Instr_82AF9290 *instrs[3];
    Use_82AF9290 **ptrs[3];
    float sorted[4];
    float values[3][4];
    Use_82AF9290 *u0 = *p0;
    Use_82AF9290 *u1 = *p1;
    Use_82AF9290 *u2 = *p2;
    Instr_82AF9290 *i0 = u0->value;
    Instr_82AF9290 *i1 = u1->value;
    Instr_82AF9290 *i2 = u2->value;
    unsigned int count = 0;
    unsigned int combined;
    unsigned int isNeg;
    unsigned int idx;
    unsigned int a, b, c;

    ClearBits(&modes);

    if (IsConst(i0)) {
        unsigned int m = fn_82AF4BA8(ctx, i0, u0->info.flags.kind, u0->info.flags.swizzle,
                                     u0->info.flags.modifiers, values[0]);
        OrNibble(&modes, 0, m);
        uses[0] = u0;
        instrs[0] = i0;
        ptrs[0] = p0;
        count = 1;
    }
    if (IsConst(i1)) {
        c = u1->info.flags.modifiers;
        b = u1->info.flags.swizzle;
        a = u1->info.flags.kind;
        {
            unsigned int m = fn_82AF4BA8(ctx, i1, a, b, c, values[count]);
            OrNibble(&modes, count, m);
            uses[count] = u1;
            instrs[count] = i1;
            ptrs[count] = p1;
            count++;
        }
    }
    if (IsConst(i2)) {
        c = u2->info.flags.modifiers;
        b = u2->info.flags.swizzle;
        a = u2->info.flags.kind;
        {
            unsigned int m = fn_82AF4BA8(ctx, i2, a, b, c, values[count]);
            OrNibble(&modes, count, m);
            uses[count] = u2;
            instrs[count] = i2;
            ptrs[count] = p2;
            count++;
        }
    }

    if (count == 1) {
        return 1;
    }

    combined = 0;
    for (idx = 0; idx < 3; idx++) {
        combined |= GetNibble(&modes, idx);
    }
    if ((combined & 5) == 5) {
        return 0;
    }

    isNeg = combined & 4;
    for (idx = 0; idx < count; idx++) {
        if (instrs[idx]->info.flags.opcode == 0x7d) {
            unsigned int ncomp = uses[idx]->info.flags.kind;
            unsigned int rem = (1u << ncomp) - 1;
            unsigned int outCount = 0;
            unsigned int swizzle = 0;
            unsigned char allNonPos = 1;
            unsigned char hasNeg = 0;
            unsigned int mod;
            Use_82AF9290 *newUse;
            Bits_82AF9290 zeroBits;

            sorted[0] = 0.0f;
            sorted[1] = 0.0f;
            sorted[2] = 0.0f;
            sorted[3] = 0.0f;

            while (rem != 0) {
                FloatBits_82AF9290 best;
                unsigned int j;

                best.u = 0xffffffffu;
                for (j = 0; j < ncomp; j++) {
                    if ((rem & (1u << j)) != 0) {
                        unsigned int curBits = *(unsigned int *)&values[idx][j];
                        if (curBits <= best.u) {
                            best.u = curBits;
                        }
                    }
                }
                for (j = 0; j < ncomp; j++) {
                    unsigned int bit = 1u << j;
                    if ((rem & bit) != 0 && *(unsigned int *)&values[idx][j] == best.u) {
                        rem -= bit;
                        swizzle = (swizzle & ~(3u << (j * 2))) | (outCount << (j * 2));
                    }
                }
                sorted[outCount] = best.f;
                if (best.f > 0.0f) {
                    allNonPos = 0;
                } else if (best.f < 0.0f) {
                    hasNeg = 1;
                }
                outCount++;
            }

            ClearBits(&zeroBits);
            instrs[idx] = fn_82B86888(ctx, outCount, sorted, zeroBits);
            mod = 0;
            if (isNeg != 0) {
                mod = 2;
                if (hasNeg) {
                    if (!allNonPos) {
                        fn_82AA66A8(ctx, 0x12c0);
                    }
                    mod = 6;
                }
            }
            newUse = fn_82AD17B0(ctx, instrs[idx]);
            newUse->info.flags.kind = ncomp;
            fn_82AD1270(newUse, mod);
            newUse->info.flags.swizzle = swizzle;
            uses[idx] = newUse;
        }
    }

    if (count > 2 && (uses[2]->info.rawFlags & 0x18) != (uses[1]->info.rawFlags & 0x18)) {
        if ((uses[2]->info.rawFlags & 0x18) != (uses[0]->info.rawFlags & 0x18)) {
            return 0;
        }
        {
            Use_82AF9290 *tmp = uses[0];
            uses[0] = uses[1];
            uses[1] = tmp;
        }
    }

    for (idx = 0; idx < count; idx++) {
        Instr_82AF9290 *inst = instrs[idx];
        *ptrs[idx] = uses[idx];
        if (inst->info.flags.opcode == 0x7d) {
            fn_82AEFCD8(inst);
            inst->info.rawFlags |= 0x1000000;
        }
    }
    return 1;
}
