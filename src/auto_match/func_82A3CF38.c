typedef struct Context_82A3CF38 {
    char pad0[0x24];
    unsigned int *distances;
    unsigned char *symbols;
    unsigned char *flags;
    char pad30[0x454 - 0x30];
    unsigned char slots[1024];
    char pad854[0x14];
    unsigned int slotCount;
} Context_82A3CF38;

typedef struct Costs_82A3CF38 {
    int weight[18];
    unsigned char bits[256];
} Costs_82A3CF38;

extern const Costs_82A3CF38 lbl_82089510;
extern void *memset(void *dst, int value, unsigned int size);
int abs(int value);

#define Slot(ctx, d)                                                                                         \
    ((d) < 1024 ? (ctx)->slots[d] : (d) < 0x80000 ? (ctx)->slots[(d) >> 9] + 18 : (((d) >> 17) & 255) + 34)

static __forceinline unsigned int Symbol(Context_82A3CF38 *ctx, unsigned int pos, unsigned int *index)
{
    unsigned int symbol;
    if (!(ctx->flags[pos >> 3] & (1 << (pos & 7)))) {
        symbol = ctx->symbols[pos];
    } else {
        if (ctx->symbols[pos] < 7) {
            symbol = (Slot(ctx, ctx->distances[*index]) + 32) * 8 + ctx->symbols[pos];
        } else {
            symbol = Slot(ctx, ctx->distances[*index]) * 8 + 263;
        }
        ++*index;
    }
    return symbol;
}

static __forceinline unsigned int Bits(unsigned int n)
{
    if (n < 256)
        return lbl_82089510.bits[n];
    return lbl_82089510.bits[n >> 8] + 8;
}

unsigned int fn_82A3CF38(Context_82A3CF38 *ctx, unsigned int a, unsigned int b, unsigned int startA,
                         unsigned int startB, unsigned int count)
{
    unsigned int indexA = startA;
    unsigned int indexB = startB;
    unsigned short left[800], right[800];
    unsigned int size = (ctx->slotCount + 32) * 8;
    unsigned int i, cost;
    if (size >= 800)
        return 0;
    memset(left, 0, (ctx->slotCount + 32) * 16);
    memset(right, 0, (ctx->slotCount + 32) * 16);
    while (count--) {
        unsigned int symbol = Symbol(ctx, a++, &indexA);
        ++left[symbol];
        ++right[Symbol(ctx, b++, &indexB)];
    }
    cost = 0;
    i = 0;
    if (size)
        do {
            unsigned int x = Bits(left[i]);
            unsigned int y = Bits(right[i]);
            cost += abs(lbl_82089510.weight[x] - lbl_82089510.weight[y]);
        } while (++i < size);
    return cost;
}
