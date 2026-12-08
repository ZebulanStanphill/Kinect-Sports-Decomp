typedef struct Allocator_82AE6910 {
    int pad0;
    int pad4;
    unsigned int bits[1]; /* 0x08 */
} Allocator_82AE6910;

extern __declspec(noreturn) void fn_82AA66A8(void *ctx, int code, ...);
extern int fn_82AE5C40(Allocator_82AE6910 *self, unsigned int from, unsigned int count);
extern unsigned int fn_82AE5040(unsigned int *bits, unsigned int start);
extern unsigned int fn_82AE5400(Allocator_82AE6910 *self, unsigned int start, int a, int b);
extern void fn_82AE5AC8(Allocator_82AE6910 *self, unsigned int start, unsigned int count);

static __forceinline void AddSpanCost(unsigned int *cost, unsigned int start, unsigned int end)
{
    if ((start & ~3) == (end & ~3)) {
        *cost = *cost - start + end;
    } else {
        *cost = *cost - (end & ~3) + end;
        if (start != (start & ~3)) {
            *cost = *cost - start + (start & ~3) + 4;
        }
    }
}

unsigned int fn_82AE6910(void *ctx, Allocator_82AE6910 *allocator, unsigned int count)
{
    unsigned int best;
    unsigned int bestCost;
    unsigned int gap;
    unsigned int limit;
    unsigned int next;
    unsigned int start;
    unsigned int position;
    unsigned int found;
    unsigned int cost;
    unsigned int before;
    unsigned int pad;
    unsigned int alignedEnd;
    unsigned int extra;
    unsigned int total;
    unsigned int usage;

    start = 0;
    best = -1;
    bestCost = -1;
    gap = 0;
    limit = 0x100 - count;
    do {
        position = fn_82AE5C40(allocator, start, count);
        if (position == -1) {
            break;
        }
        found = fn_82AE5040(allocator->bits, position * 4);
        if (found == -1 || (next = found >> 2) == -1) {
            next = limit + count;
        }
        cost = 0;
        AddSpanCost(&cost, position + count, next);
        if (next >= limit) {
            before = -1;
        } else {
            unsigned int tmp;
            before = 0;
            tmp = next - count;
            AddSpanCost(&before, position, tmp);
        }
        alignedEnd = ((position + 3) & ~3) + count;
        pad = 0;
        if (position != (position & ~3)) {
            pad = (position & ~3) - position + 4;
        }
        AddSpanCost(&pad, alignedEnd, next);
        if (before < cost) {
            cost = before;
            position = next - count;
        }
        if (pad < cost) {
            position = (position + 3) & ~3;
            cost = pad;
        }
        extra = 0;
        if (next < limit && (usage = fn_82AE5400(allocator, next, 1, 4)) != -1) {
            extra = (((usage >> 4) + 3) & ~3) - (usage >> 4);
        }
        total = extra + cost + gap;
        if (best == -1 || total < bestCost) {
            best = position;
            bestCost = total;
        }
        start = next;
        gap = next - (next & ~3);
    } while (next <= limit);
    if (best == -1) {
        fn_82AA66A8(ctx, 0xdee);
    }
    fn_82AE5AC8(allocator, best, count);
    return best;
}
