typedef struct Block_82B44EB0 Block_82B44EB0;

typedef struct StackChunk_82B44EB0 {
    unsigned int prev;
    unsigned int next;
    unsigned int count;
    unsigned int cap;
    Block_82B44EB0 *items[1];
} StackChunk_82B44EB0;

typedef struct BitSetBuf_82B44EB0 {
    unsigned int size;
    unsigned int words[1];
} BitSetBuf_82B44EB0;

typedef struct BitSet_82B44EB0 {
    unsigned int raw;
} BitSet_82B44EB0;

typedef struct Inst_82B44EB0 {
    int unk0;
    int unk4;
    unsigned int pad22 : 10;
    unsigned int nOps : 3;
    unsigned int pad17 : 2;
    unsigned int nOuts : 3;
    unsigned int opcode : 7;
    unsigned int pad0 : 7;
} Inst_82B44EB0;

typedef struct BlockInfoDesc_82B44EB0 {
    int unk0;
    int kind; /* 0x04 */
    int unk8;
    int unkC;
    int subKind; /* 0x10 */
    int unk14;
    void *value; /* 0x18 */
} BlockInfoDesc_82B44EB0;

typedef struct BlockInfoInner_82B44EB0 {
    char pad0[0x14];
    BlockInfoDesc_82B44EB0 *desc; /* 0x14 */
} BlockInfoInner_82B44EB0;

typedef struct BlockInfo_82B44EB0 {
    BlockInfoInner_82B44EB0 *inner; /* 0x00 */
} BlockInfo_82B44EB0;

typedef struct BlockFlags_82B44EB0 {
    unsigned int pad0 : 12;
    unsigned int bit19 : 1;
    unsigned int id : 19;
} BlockFlags_82B44EB0;

struct Block_82B44EB0 {
    unsigned int prev; /* 0x00 */
    unsigned int next; /* 0x04 */
    char pad08[0x18];
    unsigned int last20;       /* 0x20 */
    unsigned int first24;      /* 0x24 */
    unsigned int *domBits;     /* 0x28 */
    unsigned int visitGen;     /* 0x2c */
    BlockFlags_82B44EB0 flags; /* 0x30 */
    char pad34[0x20];
    unsigned int domSet54; /* 0x54 */
    char pad58[0x1c];
    BlockInfo_82B44EB0 *info; /* 0x74 */
};

typedef struct Ctx_82B44EB0 {
    unsigned int prev;   /* 0x00 */
    unsigned int blocks; /* 0x04 */
    char pad08[0x20];
    unsigned int flags28; /* 0x28 */
    unsigned int flags2c; /* 0x2c */
    char pad30[0x2c];
    unsigned int blockCount;    /* 0x5c */
    Block_82B44EB0 **blockList; /* 0x60 */
    char pad64[0x8];
    unsigned int visitGen; /* 0x6c */
} Ctx_82B44EB0;

extern void *memset(void *dst, int val, unsigned int size);
extern void fn_82AA6648(unsigned int *stack, unsigned int *chunk, unsigned int size);
extern __declspec(noreturn) void fn_82AA66A8(Ctx_82B44EB0 *ctx, int code, ...);
extern int fn_82ABDD90(Ctx_82B44EB0 *ctx, unsigned int opcode, unsigned int nOps, unsigned int nOuts);
extern unsigned int *fn_82ABE250(Ctx_82B44EB0 *ctx, int size, int tag);
extern Block_82B44EB0 **fn_82ABE9F0(Ctx_82B44EB0 *ctx, unsigned int size, int tag);
extern void fn_82ACBB48(unsigned int *set, unsigned int count);
extern unsigned int *fn_82AD6090(unsigned int *stack, int count);
extern void fn_82AEFC28(BitSet_82B44EB0 *set, unsigned int count, void *allocFn, Ctx_82B44EB0 *ctx);
extern void fn_82B43B90(Ctx_82B44EB0 *ctx, unsigned int count);
extern void fn_82B44C38(Ctx_82B44EB0 *ctx, unsigned int count);
extern void fn_82AF07E8(void);

static __forceinline Block_82B44EB0 *FirstBlock_82B44EB0(Ctx_82B44EB0 *ctx)
{
    if (ctx->blocks & 1) {
        return 0;
    }
    return (Block_82B44EB0 *)ctx->blocks;
}

static __forceinline Block_82B44EB0 *NextBlock_82B44EB0(Block_82B44EB0 *b)
{
    unsigned int next = ((Block_82B44EB0 *)((unsigned int)b & ~1u))->next;
    if (next & 1) {
        return 0;
    }
    return (Block_82B44EB0 *)next;
}

static __forceinline Inst_82B44EB0 *LastInst20_82B44EB0(Block_82B44EB0 *b)
{
    if (b->first24 & 1) {
        return 0;
    }
    return (Inst_82B44EB0 *)((b->last20 & ~1u) - 0x28);
}

static __forceinline unsigned char IsBranchOp_82B44EB0(unsigned int op)
{
    if (op == 0x56 || op == 0x57) {
        return 1;
    }
    return 0;
}

static __forceinline unsigned int *Top_82B44EB0(unsigned int *head)
{
    if (head[1] & 1) {
        return 0;
    }
    return (unsigned int *)head[1];
}

static __forceinline void BitSetClear_82B44EB0(BitSet_82B44EB0 *set)
{
    if (((~set->raw) & 1) == 0) {
        set->raw = 1;
    } else {
        BitSetBuf_82B44EB0 *buf = (BitSetBuf_82B44EB0 *)set->raw;
        memset(buf->words, 0, buf->size << 2);
    }
}

static __forceinline void BitSetSet_82B44EB0(BitSet_82B44EB0 *set, unsigned int idx)
{
    unsigned int *words = ((~set->raw) & 1) ? ((BitSetBuf_82B44EB0 *)set->raw)->words : &set->raw;
    unsigned int bit = idx + 1;
    words[bit >> 5] |= 1u << (bit & 31);
}

static __forceinline unsigned int BitSetTest_82B44EB0(BitSet_82B44EB0 *set, unsigned int idx)
{
    unsigned int *words;
    unsigned int bit;

    bit = idx;
    words = ((~set->raw) & 1) ? ((BitSetBuf_82B44EB0 *)set->raw)->words : &set->raw;
    bit = bit + 1;
    return (words[bit >> 5] >> (bit & 31)) & 1;
}

static __forceinline void *GetErrorArg_82B44EB0(Block_82B44EB0 *b)
{
    if (b->info != 0) {
        BlockInfoInner_82B44EB0 *inner = b->info->inner;
        if (inner != 0) {
            BlockInfoDesc_82B44EB0 *desc = inner->desc;
            if (desc != 0 && desc->kind == 3 && desc->subKind == 9) {
                return desc->value;
            }
        }
    }
    return 0;
}

void fn_82B44EB0(Ctx_82B44EB0 *ctx)
{
    unsigned int count = 0;
    Block_82B44EB0 *b;
    unsigned int id;

    for (b = FirstBlock_82B44EB0(ctx); b != 0; b = NextBlock_82B44EB0(b)) {
        count++;
    }

    ctx->blockList = fn_82ABE9F0(ctx, count * 4, 0);
    id = 1;
    b = FirstBlock_82B44EB0(ctx);
    if (b != 0) {
        unsigned int off = sizeof(Block_82B44EB0 *);
        do {
            if (off > 0x7ffff * sizeof(Block_82B44EB0 *)) {
                fn_82AA66A8(ctx, 0xdc9);
            }
            b->flags.id = id;
            b->domSet54 = 1;
            fn_82ACBB48(&b->domSet54, count + 1);
            *(Block_82B44EB0 **)((char *)ctx->blockList + off - sizeof(Block_82B44EB0 *)) = b;
            id++;
            off += sizeof(Block_82B44EB0 *);
            b = NextBlock_82B44EB0(b);
        } while (b != 0);
    }

    ctx->blockCount = id;
    ctx->flags2c |= 0x40000;
    fn_82B43B90(ctx, count);
    if (count > 1) {
        fn_82B44C38(ctx, count);
    }

    if (ctx->flags28 & 0x400) {
        BitSet_82B44EB0 visited;
        unsigned int *stack;

        fn_82AEFC28(&visited, count + 1, (void *)fn_82AF07E8, ctx);
        stack = fn_82ABE250(ctx, 8, 6);
        stack[1] = (unsigned int)stack | 1;
        stack[0] = (unsigned int)(stack + 1) | 1;

        for (b = FirstBlock_82B44EB0(ctx); b != 0; b = NextBlock_82B44EB0(b)) {
            unsigned int gen;
            if ((unsigned char)b->flags.bit19 == 0) {
                continue;
            }
            BitSetClear_82B44EB0(&visited);
            gen = ++ctx->visitGen;
            b->visitGen = gen;
            for (;;) {
                Block_82B44EB0 *cur;
                for (cur = FirstBlock_82B44EB0(ctx); cur != 0; cur = NextBlock_82B44EB0(cur)) {
                    unsigned int bid = b->flags.id;
                    if ((cur->domBits[(bid >> 5) + 1] & (1u << (bid & 31))) != 0) {
                        Inst_82B44EB0 *last = LastInst20_82B44EB0(cur);
                        if (last != 0 && IsBranchOp_82B44EB0(last->opcode)) {
                            Block_82B44EB0 *target =
                                *(Block_82B44EB0 **)((char *)last - 0x10 +
                                                     fn_82ABDD90(ctx, last->opcode, last->nOps, last->nOuts));
                            BitSetSet_82B44EB0(&visited, target->flags.id);
                            if (target->visitGen != gen) {
                                unsigned int *chunk;
                                target->visitGen = gen;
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
                                    *slot = (unsigned int)target;
                                }
                            }
                        }
                    }
                }
                if (Top_82B44EB0(stack) == 0) {
                    break;
                }
                {
                    StackChunk_82B44EB0 *chunk = (StackChunk_82B44EB0 *)((stack[0] & ~1u) - 4);
                    chunk->count--;
                    if (chunk->count == 0) {
                        StackChunk_82B44EB0 *node = (StackChunk_82B44EB0 *)((unsigned int)chunk & ~1u);
                        *(unsigned int *)(node->next & ~1u) = node->prev;
                        *(unsigned int *)(node->prev & ~1u) = node->next;
                        fn_82AA6648(stack, (unsigned int *)chunk, (chunk->cap + 4) * 4);
                    }
                }
            }
            if (BitSetTest_82B44EB0(&visited, b->flags.id)) {
                fn_82AA66A8(ctx, 0xe1e, GetErrorArg_82B44EB0(b));
            }
        }
    }
}
