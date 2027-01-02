extern unsigned int _CountLeadingZeros(unsigned int);

typedef struct Inst_82B0A6B8 Inst_82B0A6B8;
typedef struct Block_82B0A6B8 Block_82B0A6B8;
typedef struct Context_82B0A6B8 Context_82B0A6B8;

typedef struct Use_82B0A6B8 {
    unsigned int pad00;
    unsigned int pad04;
    struct Use_82B0A6B8 *nextOut;
    Inst_82B0A6B8 *def;
    Inst_82B0A6B8 *user;
} Use_82B0A6B8;

typedef union InstFlags_82B0A6B8 {
    unsigned int word;

    struct {
        unsigned int pad0 : 5;
        unsigned int live : 1;
        unsigned int pad6 : 4;
        unsigned int numSrcs : 3;
        unsigned int pad13 : 14;
        unsigned int mask : 4;
        unsigned int pad31 : 1;
    } bits;
} InstFlags_82B0A6B8;

struct Inst_82B0A6B8 {
    unsigned int pad00;
    Use_82B0A6B8 *uses;
    InstFlags_82B0A6B8 flags;
    unsigned int pad0C[4];
    Block_82B0A6B8 *block;
    unsigned int pad20[3];
    Use_82B0A6B8 *operands[1];
};

typedef struct Chunk_82B0A6B8 {
    unsigned int next;
    unsigned int prev;
    unsigned int count;
    unsigned int capacity;
    Inst_82B0A6B8 *items[1];
} Chunk_82B0A6B8;

typedef struct Worklist_82B0A6B8 {
    unsigned int tail;
    unsigned int head;
} Worklist_82B0A6B8;

struct Context_82B0A6B8 {
    unsigned char pad00[0x294];
    void *pool;
    unsigned char pad298[0x3cc - 0x298];
    unsigned int freeList[2];
};

typedef struct Cand_82B0A6B8 {
    Inst_82B0A6B8 *inst;
    unsigned int chanCount[4];
    unsigned int minCount;
    unsigned int totalCount;
} Cand_82B0A6B8;

typedef struct PairInfo_82B0A6B8 {
    unsigned __int64 bits[1];
    unsigned int info;
} PairInfo_82B0A6B8;

extern void fn_82AA6648(Worklist_82B0A6B8 *wl, Chunk_82B0A6B8 *chunk, unsigned int size);
extern Worklist_82B0A6B8 *fn_82ABE250(Context_82B0A6B8 *ctx, int size, int tag);
extern void fn_82ABE5F8(Context_82B0A6B8 *ctx, Use_82B0A6B8 *use, int size, int tag);
extern Cand_82B0A6B8 *fn_82ABE9F0(Context_82B0A6B8 *ctx, unsigned int size, int zero);
extern void fn_82AC6808(Context_82B0A6B8 *ctx, Cand_82B0A6B8 *arr, unsigned int size, int flag);
extern unsigned char fn_82ACA5E0(Inst_82B0A6B8 *inst);
extern Chunk_82B0A6B8 *fn_82AD6090(Worklist_82B0A6B8 *wl, int count);
extern unsigned char fn_82AF5618(Inst_82B0A6B8 *inst);
extern unsigned char fn_82AF58C0(Context_82B0A6B8 *ctx, Inst_82B0A6B8 *inst);
extern unsigned char fn_82AF6268(Context_82B0A6B8 *ctx, Inst_82B0A6B8 *inst);
extern int fn_82AF65F8(const void *a, const void *b);
extern unsigned char fn_82AF8968(Context_82B0A6B8 *ctx, Inst_82B0A6B8 *a, Inst_82B0A6B8 *b,
                                 PairInfo_82B0A6B8 *out);
extern unsigned char fn_82B01A48(Context_82B0A6B8 *ctx, Inst_82B0A6B8 *user, Inst_82B0A6B8 *inst,
                                 Block_82B0A6B8 *blk);
extern unsigned char fn_82B09CD8(Context_82B0A6B8 *ctx, Inst_82B0A6B8 *cand, Inst_82B0A6B8 *inst,
                                 Block_82B0A6B8 *blk, Cand_82B0A6B8 *arr, unsigned int count, int pass,
                                 unsigned char *flag);
extern void fn_82B16698(Context_82B0A6B8 *ctx, Inst_82B0A6B8 *inst, void *pool);
extern void fn_82B83718(Context_82B0A6B8 *ctx, Block_82B0A6B8 *blk);
extern void fn_82F65FE0(void *base, unsigned int count, unsigned int width,
                        int (*cmp)(const void *, const void *));

static int NotNull(void *p)
{
    if (p != 0) {
        return 1;
    }
    return 0;
}

static int Below(unsigned int i, unsigned int n)
{
    if (i < n) {
        return 1;
    }
    return 0;
}

static int NotZero(unsigned int x)
{
    if (x != 0) {
        return 1;
    }
    return 0;
}

static __forceinline Chunk_82B0A6B8 *FirstChunk(Worklist_82B0A6B8 *wl)
{
    if (wl->head & 1) {
        return 0;
    }
    return (Chunk_82B0A6B8 *)wl->head;
}

static __forceinline Chunk_82B0A6B8 *NextChunk(Chunk_82B0A6B8 *chunk)
{
    unsigned int next = ((Chunk_82B0A6B8 *)((unsigned int)chunk & ~1u))->prev;
    if (next & 1) {
        return 0;
    }
    return (Chunk_82B0A6B8 *)next;
}

static __forceinline void PushWorklist(Worklist_82B0A6B8 *wl, Inst_82B0A6B8 *item)
{
    Chunk_82B0A6B8 *chunk;

    if (!(wl->head & 1)) {
        chunk = (Chunk_82B0A6B8 *)((wl->tail & ~1u) - 4);
        if (chunk != 0 && chunk->count + 1 <= chunk->capacity) {
            goto haveSpace;
        }
    }
    chunk = fn_82AD6090(wl, 1);
haveSpace:
    {
        Inst_82B0A6B8 **slot = chunk->items + chunk->count++;
        *slot = item;
    }
}

static __forceinline Inst_82B0A6B8 *PopWorklistDirect(Worklist_82B0A6B8 *wl)
{
    unsigned int *l = (unsigned int *)(wl->tail & ~1u);
    unsigned int *base = l - 1;
    unsigned int n = l[1];
    unsigned int rem = n - 1;
    Inst_82B0A6B8 *item = (Inst_82B0A6B8 *)base[n + 3];
    base[2] = rem;
    if (rem == 0) {
        unsigned int *p = (unsigned int *)((unsigned int)base & ~1u);
        *(unsigned int *)(p[1] & ~1u) = p[0];
        *(unsigned int *)(p[0] & ~1u) = p[1];
        fn_82AA6648(wl, (Chunk_82B0A6B8 *)base, (base[3] + 4) << 2);
    }
    return item;
}

static __forceinline void UnlinkAndFree(Context_82B0A6B8 *ctx, Use_82B0A6B8 **head, Use_82B0A6B8 *use)
{
    Use_82B0A6B8 **link = head;
    Use_82B0A6B8 *cur;

    for (cur = *link; cur != use; cur = *link) {
        link = &cur->nextOut;
    }
    *link = cur->nextOut;
    fn_82ABE5F8(ctx, use, 0x14, 0x1a);
}

static __forceinline unsigned char TryPass1(Context_82B0A6B8 *ctx, Cand_82B0A6B8 *arr, unsigned int count,
                                            Inst_82B0A6B8 *inst, Block_82B0A6B8 *blk, unsigned char *flag,
                                            unsigned char *merged)
{
    unsigned char retry = 0;
    unsigned int i = 0;
    if (count != 0) {
        int hit = 0;
        do {
            if (fn_82B09CD8(ctx, arr[i].inst, inst, blk, arr, count, 1, flag)) {
                hit = 1;
                break;
            }
            i++;
        } while (i < count);
        if (!hit) {
            retry = *flag;
        } else {
            *merged = 1;
            retry = 0;
        }
    }
    return retry;
}

void fn_82B0A6B8(Context_82B0A6B8 *ctx, Block_82B0A6B8 *blk, Inst_82B0A6B8 *inst)
{
    Worklist_82B0A6B8 *wl = 0;

    for (;;) {
        Use_82B0A6B8 **ulink = &inst->uses;
        Use_82B0A6B8 *use;

        while (NotNull(use = *ulink)) {
            Inst_82B0A6B8 *user = use->user;
            if (user == 0) {
                UnlinkAndFree(ctx, &inst->uses, use);
            } else if ((user->flags.word & 0x3f80) != 0x3700 && user->block == blk) {
                if ((unsigned char)user->flags.bits.live) {
                    fn_82B16698(ctx, user, ctx->pool);
                }
                if (!fn_82ACA5E0(user)) {
                    if (!fn_82AF58C0(ctx, user) && fn_82B01A48(ctx, user, inst, blk)) {
                        break;
                    }
                    if (!fn_82AF5618(user)) {
                        goto next_use1;
                    }
                }
                if (!fn_82AF6268(ctx, user)) {
                    if (wl == 0) {
                        wl = fn_82ABE250(ctx, 8, 0x26);
                        wl->head = (unsigned int)wl | 1;
                        wl->tail = (unsigned int)&wl->head | 1;
                    }
                    PushWorklist(wl, user);
                }
            }
        next_use1:
            if (*ulink == use) {
                ulink = &use->nextOut;
            }
        }
        if (use != 0) {
            fn_82B83718(ctx, blk);
            continue;
        }

        if ((inst->flags.word & 0x3f80) == 0x3700) {
            unsigned int i;
            for (i = 0; Below(i, inst->flags.bits.numSrcs); i++) {
                Use_82B0A6B8 **head = &inst->operands[i]->def->uses;
                Use_82B0A6B8 **slink = head;
                while (NotNull(use = *slink)) {
                    Inst_82B0A6B8 *user = use->user;
                    if (user == 0) {
                        UnlinkAndFree(ctx, head, use);
                    } else if (user->block == blk && user != inst) {
                        if ((unsigned char)user->flags.bits.live) {
                            fn_82B16698(ctx, user, ctx->pool);
                        }
                        if (fn_82AF5618(user) && !fn_82AF6268(ctx, user)) {
                            if (wl == 0) {
                                wl = fn_82ABE250(ctx, 8, 0x26);
                                wl->head = (unsigned int)wl | 1;
                                wl->tail = (unsigned int)&wl->head | 1;
                            }
                            PushWorklist(wl, user);
                        }
                    }
                    if (*slink == use) {
                        slink = &use->nextOut;
                    }
                }
            }
        }

        if (wl == 0) {
            return;
        }

        {
            unsigned int count = 0;
            Chunk_82B0A6B8 *chunk;
            unsigned int size;
            Cand_82B0A6B8 *arr;
            Cand_82B0A6B8 *dst;
            unsigned int i;
            unsigned char flag;
            unsigned char merged;

            for (chunk = FirstChunk(wl); chunk != 0; chunk = NextChunk(chunk)) {
                count += chunk->count;
            }
            size = count * sizeof(Cand_82B0A6B8);
            arr = fn_82ABE9F0(ctx, size, 0);
            dst = arr;
            while (FirstChunk(wl) != 0) {
                dst->inst = PopWorklistDirect(wl);
                dst++;
            }
            {
                unsigned int *fl = ctx->freeList;
                wl->tail = fl[1];
                fl[1] = (unsigned int)wl;
                wl = 0;
            }

            for (i = 0; i < count; i++) {
                Cand_82B0A6B8 *a = &arr[i];
                if (fn_82ACA5E0(a->inst)) {
                    unsigned int j;
                    unsigned int mask;
                    for (j = 0; j < count; j++) {
                        Cand_82B0A6B8 *b = &arr[j];
                        PairInfo_82B0A6B8 pair;
                        if (a->inst != b->inst &&
                            ((a->inst->flags.word ^ b->inst->flags.word) & 0x3f80) == 0 &&
                            fn_82AF8968(ctx, a->inst, b->inst, &pair)) {
                            unsigned int n = pair.info & 0x1f;
                            unsigned int k = 0;
                            a->totalCount += n;
                            if (n != 0) {
                                unsigned int bit = 0;
                                do {
                                    unsigned int val =
                                        (unsigned int)(((((2ULL << ((bit + 3) & 63)) - 1) &
                                                         pair.bits[bit >> 6] & (~0ULL << (bit & 63))) >>
                                                        (bit & 63)));
                                    k++;
                                    bit += 4;
                                    a->chanCount[val >> 2]++;
                                } while (k < n);
                            }
                        }
                    }
                    a->minCount = 4;
                    mask = a->inst->flags.bits.mask;
                    while (NotZero(mask)) {
                        unsigned int lsb = mask & ~(mask - 1);
                        unsigned int idx = 31 - _CountLeadingZeros(lsb);
                        if (a->chanCount[idx] < a->minCount) {
                            a->minCount = a->chanCount[idx];
                        }
                        mask -= mask & ~(mask - 1);
                    }
                }
            }

            fn_82F65FE0(arr, count, sizeof(Cand_82B0A6B8), fn_82AF65F8);
            flag = 0;
            merged = 0;
            if (TryPass1(ctx, arr, count, inst, blk, &flag, &merged)) {
                for (i = 0; i < count; i++) {
                    if (fn_82B09CD8(ctx, arr[i].inst, inst, blk, arr, count, 0, &flag)) {
                        merged = 1;
                        break;
                    }
                }
            }
            fn_82AC6808(ctx, arr, size, 0);
            if (!merged) {
                return;
            }
            fn_82B83718(ctx, blk);
        }
    }
}
