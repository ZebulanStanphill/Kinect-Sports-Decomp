typedef struct Inst_82AE6190 Inst_82AE6190;
typedef struct Use_82AE6190 Use_82AE6190;
typedef struct Context_82AE6190 Context_82AE6190;

typedef struct ArgZero_82AE6190 {
    unsigned int words[1];
} ArgZero_82AE6190;

struct Use_82AE6190 {
    unsigned int unk28 : 4;
    unsigned int kind : 3;
    unsigned int unk13 : 12;
    unsigned int swizzle : 8;
    unsigned int unk0 : 5;
    int unk04;
    Use_82AE6190 *next;   /* 0x08 */
    Inst_82AE6190 *owner; /* 0x0c */
    void *defInst;        /* 0x10 */
};

struct Inst_82AE6190 {
    int unk00;
    Use_82AE6190 *uses;      /* 0x04 */
    unsigned int unk17 : 15; /* 0x08 */
    unsigned int count : 3;
    unsigned int opcode : 7;
    unsigned int unk5 : 2;
    unsigned int writeMask : 4;
    unsigned int unk0 : 1;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    Inst_82AE6190 *hashNext; /* 0x20 */
    int unk24;
    int unk28;
    float vals[4]; /* 0x2c */
};

struct Context_82AE6190 {
    char pad00[0x3c];
    Inst_82AE6190 *buckets[7]; /* 0x3c */
    unsigned int totalCount;   /* 0x58 */
};

extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void *memset(void *dst, int c, unsigned int n);
extern void *fn_82ABE9F0(Context_82AE6190 *ctx, unsigned int size, int zero);
extern int fn_82AE5020(const void *a, const void *b);
extern void fn_82AF04D0(Inst_82AE6190 *inst, Context_82AE6190 *ctx);
extern Inst_82AE6190 *fn_82B86348(Context_82AE6190 *ctx, unsigned int count, float *vals,
                                  ArgZero_82AE6190 arg);
extern void fn_82B8AC10(Context_82AE6190 *ctx, Inst_82AE6190 *inst, int a, int b);
extern void fn_82F65FE0(void *base, unsigned int num, unsigned int width,
                        int (*cmp)(const void *, const void *));

static __forceinline int NotNull_82AE6190(void *p)
{
    if (p) {
        return 1;
    }
    return 0;
}

static __forceinline unsigned int BitCount_82AE6190(unsigned int mask)
{
    return (unsigned int)(0x8DA691691448ULL >> mask >> mask >> mask) & 7;
}

static __forceinline void SetWriteMask_82AE6190(Inst_82AE6190 *inst, unsigned int mask)
{
    inst->writeMask = mask;
    inst->count = BitCount_82AE6190(mask);
}

static __forceinline unsigned int RemapSwizzle_82AE6190(unsigned int swz, unsigned int map)
{
    return (((map >> (((swz >> 6) & 3) * 2)) & 3) << 6) | (((map >> (((swz >> 4) & 3) * 2)) & 3) << 4) |
           (((map >> (((swz >> 2) & 3) * 2)) & 3) << 2) | ((map >> ((swz & 3) * 2)) & 3);
}

static __forceinline void MoveUse_82AE6190(Use_82AE6190 *use, Inst_82AE6190 *dst)
{
    Use_82AE6190 **slot;
    for (slot = &use->owner->uses; *slot != use; slot = &(*slot)->next) {
    }
    *slot = use->next;
    use->next = dst->uses;
    dst->uses = use;
    use->owner = dst;
}

void fn_82AE6190(Context_82AE6190 *ctx)
{
    Inst_82AE6190 **arr;
    unsigned int count;
    unsigned int i;
    unsigned int j;
    unsigned int k;
    unsigned int m;
    float buf[4];

    arr = (Inst_82AE6190 **)fn_82ABE9F0(ctx, ctx->totalCount * 4, 0);
    count = 0;

    for (i = 0; i < 7; i++) {
        Inst_82AE6190 *inst;
        for (inst = ctx->buckets[i]; inst != 0; inst = inst->hashNext) {
            if (inst->opcode != 0x73) {
                fn_82AF04D0(inst, ctx);
                if ((int)inst->uses != 0) {
                    unsigned int newCount = 0;
                    unsigned int map = 0;
                    unsigned int usedMask = 0;
                    unsigned int bit;
                    Use_82AE6190 *u;

                    for (u = inst->uses; NotNull_82AE6190(u); u = u->next) {
                        if (u->defInst != 0) {
                            unsigned int msk = 0;
                            unsigned int c;
                            for (c = 0; c < u->kind; c++) {
                                msk |= 1u << ((u->swizzle >> (c * 2)) & 3);
                            }
                            usedMask |= msk;
                        }
                    }

                    bit = 1;
                    for (j = 0; j < 4; j++, bit <<= 1) {
                        if (usedMask & bit) {
                            float val = inst->vals[j];
                            for (k = 0; k < newCount; k++) {
                                if (buf[k] == val) {
                                    break;
                                }
                            }
                            if (k == newCount) {
                                buf[newCount] = val;
                                newCount++;
                            }
                            map = (map & ~(3u << (j * 2))) | (k << (j * 2));
                        }
                    }

                    if (newCount != inst->count || (usedMask >> newCount) != 0) {
                        memcpy(inst->vals, buf, newCount * 4);
                        inst->count = newCount;
                        SetWriteMask_82AE6190(inst, (1u << newCount) - 1);
                        for (u = inst->uses; NotNull_82AE6190(u); u = u->next) {
                            if (u->defInst != 0) {
                                u->swizzle = RemapSwizzle_82AE6190(u->swizzle, map);
                            }
                        }
                    }

                    arr[count++] = inst;
                } else {
                    fn_82B8AC10(ctx, inst, 0, 1);
                }
            }
        }
    }

    fn_82F65FE0(arr, count, 4, fn_82AE5020);

    for (i = 0; i < count; i++) {
        Inst_82AE6190 *cur = arr[i];
        if (cur != 0) {
            unsigned int curCount = cur->count;
            for (j = 0; j < i; j++) {
                Inst_82AE6190 *prev = arr[j];
                if (prev != 0) {
                    unsigned int map = 0;
                    unsigned int prevCount = prev->count;
                    for (k = 0; k < curCount; k++) {
                        float val = cur->vals[k];
                        for (m = 0; m < prevCount; m++) {
                            if (val == prev->vals[m]) {
                                map = (map & ~(3u << (k * 2))) | (m << (k * 2));
                                break;
                            }
                        }
                        if (m == prevCount) {
                            break;
                        }
                    }
                    if (k == curCount) {
                        Use_82AE6190 **pp = &cur->uses;
                        Use_82AE6190 *u;
                        while (NotNull_82AE6190(u = *pp)) {
                            if (u->defInst != 0) {
                                MoveUse_82AE6190(u, prev);
                                u->swizzle = RemapSwizzle_82AE6190(u->swizzle, map);
                            }
                            if (*pp == u) {
                                pp = &u->next;
                            }
                        }
                        fn_82B8AC10(ctx, cur, 0, 1);
                        arr[i] = 0;
                        break;
                    }
                }
            }
            if (j < i) {
                continue;
            }

            while (1) {
                unsigned int bestShared = 0;
                unsigned int bestCount = 0;
                unsigned int bestIdx = (unsigned int)-1;
                unsigned int bestMap = 0;
                curCount = cur->count;

                for (j = i + 1; j < count; j++) {
                    Inst_82AE6190 *cand = arr[j];
                    if (cand != 0) {
                        unsigned int map = 0;
                        unsigned int shared = 0;
                        unsigned int candCount = cand->count;
                        unsigned int total = curCount;
                        for (k = 0; k < candCount; k++) {
                            float val = cand->vals[k];
                            for (m = 0; m < curCount; m++) {
                                if (val == cur->vals[m]) {
                                    map = (map & ~(3u << (k * 2))) | (m << (k * 2));
                                    shared++;
                                    break;
                                }
                            }
                            if (m == curCount) {
                                if (total == 4) {
                                    break;
                                }
                                map = (map & ~(3u << (k * 2))) | (total << (k * 2));
                                total++;
                            }
                        }
                        if (k == candCount && total >= bestCount && shared >= bestShared) {
                            bestCount = total;
                            bestShared = shared;
                            bestIdx = j;
                            bestMap = map;
                        }
                    }
                }

                if (bestCount == 0) {
                    break;
                }

                {
                    Inst_82AE6190 *other = arr[bestIdx];
                    Inst_82AE6190 *merged;
                    ArgZero_82AE6190 z;
                    Use_82AE6190 **pp;
                    Use_82AE6190 *u;

                    memcpy(buf, cur->vals, curCount * 4);
                    for (j = 0; j < bestCount; j++) {
                        unsigned int dst = (bestMap >> (j * 2)) & 3;
                        if (dst >= curCount) {
                            buf[dst] = other->vals[j];
                        }
                    }

                    memset(&z, 0, sizeof(z));
                    merged = fn_82B86348(ctx, bestCount, buf, z);
                    SetWriteMask_82AE6190(merged, (1u << bestCount) - 1);

                    pp = &cur->uses;
                    while (NotNull_82AE6190(u = *pp)) {
                        if (u->defInst != 0) {
                            MoveUse_82AE6190(u, merged);
                        }
                        if (*pp == u) {
                            pp = &u->next;
                        }
                    }

                    pp = &other->uses;
                    while (NotNull_82AE6190(u = *pp)) {
                        if (u->defInst != 0) {
                            MoveUse_82AE6190(u, merged);
                            u->swizzle = RemapSwizzle_82AE6190(u->swizzle, bestMap);
                        }
                        if (*pp == u) {
                            pp = &u->next;
                        }
                    }

                    fn_82B8AC10(ctx, cur, 0, 1);
                    arr[i] = merged;
                    fn_82B8AC10(ctx, other, 0, 1);
                    arr[bestIdx] = 0;
                    cur = merged;
                }
            }
        }
    }
}
