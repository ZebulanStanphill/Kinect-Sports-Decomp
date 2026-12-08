typedef struct Block_82ADE018 {
    unsigned __int64 *live[8];          /* 0x0: [slot] and [slot + 4] */
    unsigned __int64 sets[4][5];        /* 0x20 */
    unsigned int flags : 29;            /* 0xc0 */
    unsigned int count : 3;
} Block_82ADE018;

typedef struct Ctx_82ADE018 {
    char pad0[0x2a0];
    int words;                          /* 0x2a0: 64-bit words per bit vector */
    unsigned __int64 *nodes;            /* 0x2a4: 5 words per node */
    unsigned __int64 **cache;           /* 0x2a8 */
    unsigned __int64 *matrix;           /* 0x2ac */
    Block_82ADE018 **owner;             /* 0x2b0 */
    unsigned __int64 *slots;            /* 0x2b4: 2 bits per node */
} Ctx_82ADE018;

extern unsigned __int64 *fn_82ABE9F0(Ctx_82ADE018 *ctx, int size, int flags);

static unsigned char HasNodeSets(Ctx_82ADE018 *ctx, unsigned int node)
{
    unsigned int i;
    for (i = 0; i < 4; i++) {
        if (ctx->nodes[node * 5 + i + 1] != 0)
            return 1;
    }
    return 0;
}

void fn_82ADE018(Ctx_82ADE018 *ctx, Block_82ADE018 *block, unsigned int bit, unsigned int node,
                 unsigned int slot, unsigned char shared)
{
    unsigned __int64 *dst;
    unsigned __int64 *end;
    unsigned __int64 *src;
    unsigned int i;

    if (slot == block->count) {
        block->count++;
        if (!shared && ctx->cache[node] != 0)
            block->live[slot] = ctx->cache[node];
        else
            block->live[slot] = fn_82ABE9F0(ctx, ctx->words * 8, 0);
    }
    if (!shared && ctx->cache[node] != 0) {
        src = ctx->cache[node];
        for (dst = block->live[slot], end = dst + ctx->words; dst < end; dst++, src++)
            *dst |= *src;
    } else {
        block->live[slot][bit >> 6] |= 1ULL << (bit & 63);
    }
    block->live[slot][node >> 6] |= 1ULL << (node & 63);
    src = &ctx->matrix[ctx->words * node];
    for (dst = block->live[slot + 4], end = dst + ctx->words; dst < end; dst++, src++)
        *dst |= *src;

    if (HasNodeSets(ctx, node)) {
        block->flags |= 0x8000000;
        for (i = 0; i < 4; i++)
            block->sets[slot][i + 1] |= ctx->nodes[node * 5 + i + 1];
    }
    if (!shared) {
        unsigned int shift = (node & 31) * 2;
        ctx->slots[node >> 5] = (ctx->slots[node >> 5] & ~(3ULL << shift)) |
                                ((unsigned __int64)(slot & 3) << shift);
        ctx->owner[node] = block;
    }
}
