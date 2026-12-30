#include "xdk/ucode_ir.h"

void *memset(void *dst, int val, unsigned int size);
#pragma intrinsic(memset)
unsigned int _CountLeadingZeros(unsigned int value);

typedef XdkUcodeInstr Instr;
typedef XdkUcodeUse Use;

typedef struct InstrFlags_82AD0248 {
    unsigned int pad27 : 5;
    unsigned int queued : 1;
    unsigned int pending : 1;
    unsigned int pad22 : 3;
    unsigned int operandCount : 3;
    unsigned int pad17 : 2;
    unsigned int extraCount : 3;
    unsigned int opcode : 7;
    unsigned int pad6 : 1;
    unsigned int flag5 : 1;
    unsigned int writeMask : 4;
    unsigned int flag0 : 1;
} InstrFlags_82AD0248;

typedef struct Compiler_82AD0248 {
    char pad00[0x318];
    unsigned int regLimit; /* 0x318 */
} Compiler_82AD0248;

typedef struct Bits256_82AD0248 {
    unsigned __int64 w[4];
} Bits256_82AD0248;

typedef struct Slots_82AD0248 {
    Compiler_82AD0248 *ctx;
    int pad04;
    Bits256_82AD0248 bits;
} Slots_82AD0248;

extern unsigned char fn_82ABE190(Use *use);
extern unsigned char fn_82ACB0F8(Instr *a, Instr *b);
extern void fn_82AC8ED0(Slots_82AD0248 *slots, unsigned int entry);
extern void fn_82AC8F30(Slots_82AD0248 *slots, unsigned int entry);
extern unsigned int fn_82ACFEF0(Compiler_82AD0248 *ctx, unsigned int reg, unsigned int mask, Instr *source,
                                Instr *target, unsigned int *out);
extern unsigned int fn_82AD00E0(Slots_82AD0248 *slots, unsigned int index, unsigned int count, int dir);
extern void fn_82AE5AC8(Slots_82AD0248 *slots, unsigned int start, unsigned int count);
extern void __declspec(noreturn) fn_82AA66A8(Compiler_82AD0248 *ctx, int code, ...);

static __forceinline void InitSlots_82AD0248(Slots_82AD0248 *slots, Compiler_82AD0248 *ctx)
{
    unsigned int limit;

    slots->ctx = ctx;
    memset(&slots->bits, 0, sizeof(slots->bits));
    limit = ctx->regLimit != 0 ? ctx->regLimit : 32;
    if (limit < 64) {
        fn_82AE5AC8(slots, limit, 64 - limit);
    }
}

static __forceinline unsigned int GetNibble_82AD0248(const Slots_82AD0248 *slots, unsigned int reg)
{
    unsigned int pos = reg * 4;
    return (unsigned int)((slots->bits.w[pos >> 6] & ((2ULL << ((pos + 3) & 0x3f)) - 1) &
                           (~0ULL << (pos & 0x3f))) >>
                          (pos & 0x3f));
}

static __forceinline int HasUse_82AD0248(Use *u)
{
    if (u != 0) {
        return 1;
    }
    return 0;
}

static __forceinline Instr *NextInstr_82AD0248(Instr *inst)
{
    unsigned int next = ((Instr *)((unsigned int)inst & ~1u))->links.next;
    if (next & 1) {
        return 0;
    }
    return (Instr *)((next & ~1u) - 0x28);
}

static __forceinline unsigned int EncodeReg_82AD0248(Instr *inst, unsigned int u)
{
    unsigned int w = *(unsigned int *)&inst->flags;
    return (((w & 0xffffe01fu) | (((u << 20) | (u >> 12)) & 0x1fe0u)) >> 1) & 0xfffu;
}

unsigned int fn_82AD0248(Compiler_82AD0248 *ctx, const Slots_82AD0248 *initial, Instr *startInst,
                         Instr *targetInst, unsigned int *outSwizzle)
{
    Slots_82AD0248 chanSlots[4];
    unsigned int order[4];
    Slots_82AD0248 combined;
    unsigned int freeCount[4];
    unsigned int freeMask[4];
    unsigned int tmp60;
    unsigned int colCount[4];
    unsigned int ch;
    unsigned int i;
    unsigned int writeMask;
    unsigned int destCount;
    unsigned int cand;
    unsigned int regIdx;

    for (ch = 0; ch < 4; ch++) {
        InitSlots_82AD0248(&chanSlots[ch], ctx);
        chanSlots[ch].bits = initial->bits;
    }

    for (ch = 0; ch < 4; ch++) {
        unsigned int chBit = 1u << ch;
        unsigned int flagsWord = *(unsigned int *)&targetInst->flags;
        Instr *lastUser;
        Use *u;

        if (((!((flagsWord >> 1) & 0xf)) & chBit) != 0) {
            continue;
        }
        lastUser = 0;
        for (u = targetInst->users; HasUse_82AD0248(u); u = u->nextUser) {
            Instr *usr = u->user;
            if (usr != 0) {
                if (u->flags.kind != 0) {
                    unsigned int mask = 0;
                    for (i = 0; i < u->flags.kind; i++) {
                        mask |= 1u << ((u->flags.swizzle >> (i * 2)) & 3);
                    }
                    if (mask & chBit) {
                        if (lastUser == 0 || (lastUser != usr && fn_82ACB0F8(lastUser, usr))) {
                            lastUser = usr;
                        }
                    }
                }
            }
        }
        if (lastUser == 0) {
            continue;
        }

        {
            Instr *cur = startInst;
            for (;;) {
                if (!(unsigned char)((InstrFlags_82AD0248 *)&cur->flags)->flag5 &&
                    (*(unsigned int *)&cur->flags & 0x3f80) != 0x3700) {
                    Use *du = cur->users;
                    Use *found = 0;
                    for (; HasUse_82AD0248(du); du = du->nextUser) {
                        if (du->user != 0 && ((*(unsigned int *)&du->flags) & 0x0e000000) != 0) {
                            found = du;
                            break;
                        }
                    }
                    if (found != 0) {
                        if ((unsigned char)found->flags.temp) {
                            fn_82AC8F30(&chanSlots[ch],
                                        EncodeReg_82AD0248(cur, *(unsigned int *)&found->flags));
                        } else {
                            Instr *mergeNode;
                            Use *du2;
                            for (du2 = cur->users; HasUse_82AD0248(du2); du2 = du2->nextUser) {
                                mergeNode = du2->user;
                                if (mergeNode != 0 &&
                                    ((*(unsigned int *)&mergeNode->flags) & 0x3f80) == 0x3700 &&
                                    ((*(unsigned int *)&du2->flags) & 0x0e000000) != 0) {
                                    goto found_merge;
                                }
                            }
                            mergeNode = 0;
                        found_merge:
                            for (du2 = cur->users; HasUse_82AD0248(du2); du2 = du2->nextUser) {
                                if (du2->user != 0 && ((*(unsigned int *)&du2->flags) & 0x0e000000) != 0) {
                                    if ((unsigned char)du2->flags.temp) {
                                        unsigned int reg =
                                            EncodeReg_82AD0248(mergeNode, *(unsigned int *)&du2->flags);
                                        unsigned int used = GetNibble_82AD0248(&chanSlots[ch], reg >> 4);
                                        unsigned int rel =
                                            fn_82ACFEF0(ctx, reg, used, mergeNode, cur, &tmp60);
                                        fn_82AC8F30(&chanSlots[ch], rel);
                                    }
                                    break;
                                }
                            }
                        }
                    }
                }

                if (cur == lastUser) {
                    break;
                }
                if (((*(unsigned int *)&cur->flags) & 0x3f80) != 0x3700) {
                    Use *su;
                    for (su = cur->uses; HasUse_82AD0248(su); su = su->next) {
                        unsigned int sf = *(unsigned int *)&su->flags;
                        if ((sf & 0x0e000000) != 0 && (unsigned char)((XdkUcodeUseFlags *)&sf)->temp &&
                            fn_82ABE190(su)) {
                            fn_82AC8ED0(&chanSlots[ch], EncodeReg_82AD0248(su->value, sf));
                        }
                    }
                }
                cur = NextInstr_82AD0248(cur);
            }

            for (;;) {
                Use *su;
                for (su = cur->uses; HasUse_82AD0248(su); su = su->next) {
                    unsigned int sf = *(unsigned int *)&su->flags;
                    if ((sf & 0x0e000000) != 0 && (unsigned char)((XdkUcodeUseFlags *)&sf)->temp &&
                        fn_82ABE190(su)) {
                        fn_82AC8ED0(&chanSlots[ch], EncodeReg_82AD0248(su->value, sf));
                    }
                }
                cur = NextInstr_82AD0248(cur);
                if (cur == targetInst) {
                    break;
                }
                if (!(unsigned char)((InstrFlags_82AD0248 *)&cur->flags)->flag5) {
                    Use *du;
                    for (du = cur->users; HasUse_82AD0248(du); du = du->nextUser) {
                        if (du->user != 0 && ((*(unsigned int *)&du->flags) & 0x0e000000) != 0) {
                            if ((unsigned char)du->flags.temp) {
                                fn_82AC8ED0(&chanSlots[ch],
                                            EncodeReg_82AD0248(cur, *(unsigned int *)&du->flags));
                            }
                            break;
                        }
                    }
                }
            }
        }
    }

    InitSlots_82AD0248(&combined, ctx);
    memset(&combined.bits, 0xff, sizeof(combined.bits));

    writeMask = *(unsigned int *)&targetInst->flags >> 1;
    for (ch = 0; ch < 4; ch++) {
        if (((1u << ch) & writeMask) & 0xf) {
            for (i = 0; i < 4; i++) {
                combined.bits.w[i] &= chanSlots[ch].bits.w[i];
            }
        }
    }

    destCount = (*(unsigned int *)&targetInst->flags >> 14) & 7;
    cand = fn_82AD00E0(&combined, 0, destCount, 4);
    if (cand == 0xffffffffu) {
        goto done;
    }

    do {
        unsigned int remMask;
        unsigned int outMask;
        unsigned int swiz;
        unsigned int idx;

        regIdx = cand >> 4;
        idx = 0;
        for (ch = 0; ch < 4; ch++) {
            if (((1u << ch) & writeMask) & 0xf) {
                unsigned int avail = ~GetNibble_82AD0248(&chanSlots[ch], regIdx) & 0xf;
                order[ch] = idx;
                freeMask[ch] = avail;
                freeCount[ch] = (unsigned int)((0x8da691691448ULL >> avail >> avail >> avail) & 7);
                idx++;
            }
        }

        colCount[0] = 0;
        colCount[1] = 0;
        colCount[2] = 0;
        colCount[3] = 0;
        for (ch = 0; ch < 4; ch++) {
            if (((1u << ch) & writeMask) & 0xf) {
                unsigned int fm = freeMask[ch];
                for (i = 0; i < 4; i++) {
                    if ((1u << i) & fm) {
                        colCount[i]++;
                    }
                }
            }
        }

        swiz = 0;
        outMask = 0;
        remMask = writeMask & 0xf;
        do {
            unsigned int bestCh = 0;
            unsigned int minCount = 5;
            unsigned int bestBit;
            unsigned int minCol;
            unsigned int bitPos;

            for (i = 0; i < 4; i++) {
                if ((1u << i) & remMask) {
                    if (freeCount[i] < minCount) {
                        minCount = freeCount[i];
                        bestCh = i;
                    }
                }
            }
            if (minCount == 0) {
                goto next_cand;
            }
            minCol = 5;
            bestBit = 0;
            for (i = 0; i < 4; i++) {
                unsigned int b = 1u << i;
                if (freeMask[bestCh] & b) {
                    if (colCount[i] < minCol) {
                        minCol = colCount[i];
                        bestBit = b;
                    }
                }
            }
            if (bestBit == 0 || minCol == 0) {
                fn_82AA66A8(ctx, 0x12c0);
            }
            bitPos = 31 - _CountLeadingZeros(bestBit);
            colCount[bitPos] = 0;
            outMask |= bestBit;
            swiz = (swiz & ~(3u << (order[bestCh] * 2))) | (bitPos << (order[bestCh] * 2));
            for (i = 0; i < 4; i++) {
                if (bestBit & freeMask[i]) {
                    freeMask[i] -= bestBit;
                    freeCount[i]--;
                }
            }
            remMask -= (1u << bestCh);
        } while (remMask != 0);

        *outSwizzle = swiz;
        return (regIdx << 4) | (outMask & 0xf);

    next_cand:
        cand = fn_82AD00E0(&combined, regIdx + 1, destCount, 4);
    } while (cand != 0xffffffffu);

done:
    return cand;
}
