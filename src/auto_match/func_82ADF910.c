typedef unsigned __int64 Bits_82ADF910;

typedef struct Nibbles_82ADF910 {
    unsigned int words[1];
} Nibbles_82ADF910;

typedef struct Context_82ADF910 {
    char pad0[0x2a0];
    int bitsetWords;
    char pad2A4[0x318 - 0x2a4];
    unsigned int componentLimit;
} Context_82ADF910;

typedef struct Value_82ADF910 {
    Bits_82ADF910 *live[4];
    Bits_82ADF910 *defined[4];
    char pad20[8];
    Bits_82ADF910 masks[19];
    unsigned int flags;
} Value_82ADF910;

typedef struct Allocation_82ADF910 {
    Context_82ADF910 *context;
    int pad4;
    Bits_82ADF910 used[4];
} Allocation_82ADF910;

extern void fn_82AE5AC8(Allocation_82ADF910 *alloc, unsigned int first, unsigned int count);
extern int fn_82ADF288(Context_82ADF910 *context, Value_82ADF910 *src, Value_82ADF910 *dst,
                       unsigned int swizzle, unsigned int count, unsigned int skipMask, int arg,
                       Allocation_82ADF910 *alloc, Nibbles_82ADF910 *freeCounts);

static __forceinline unsigned int GetBits(const Nibbles_82ADF910 *array, unsigned int lo, unsigned int hi)
{
    return (((2u << (hi & 31)) - 1) & array->words[lo >> 5] & (~0u << (lo & 31))) >> (lo & 31);
}

static __forceinline unsigned int GetNibble(const Nibbles_82ADF910 *array, unsigned int index)
{
    return GetBits(array, index * 4, index * 4 + 3);
}

static __forceinline void SetNibble(Nibbles_82ADF910 *array, unsigned int index, unsigned int value)
{
    unsigned int lo = index * 4;
    unsigned int mask = ((2u << ((lo + 3) & 31)) - 1) & (~0u << (lo & 31));

    array->words[lo >> 5] = (array->words[lo >> 5] & ~mask) | (value << (lo & 31));
}

static __forceinline unsigned int BitCount(unsigned int mask)
{
    return (unsigned int)(0x8DA691691448ULL >> mask >> mask >> mask) & 7;
}

static __forceinline unsigned char Intersects(const Bits_82ADF910 *a, const Bits_82ADF910 *b, int words)
{
    const Bits_82ADF910 *end = a + words;

    for (; a < end; a++, b++) {
        if ((*b & *a) != 0) {
            return 1;
        }
    }
    return 0;
}

static __forceinline unsigned char HasGap(const Bits_82ADF910 *a, const Bits_82ADF910 *b)
{
    int k;

    for (k = 0; k < 4; k++) {
        if (~(a[k] | b[k]) != 0) {
            return 1;
        }
    }
    return 0;
}

#define MAX(a, b) ((a) > (b) ? (a) : (b))

Nibbles_82ADF910 *fn_82ADF910(Nibbles_82ADF910 *result, Context_82ADF910 *context, Value_82ADF910 *src,
                              Value_82ADF910 *dst, Nibbles_82ADF910 fixed, unsigned int fixedCount,
                              unsigned int skipMask, int arg)
{
    Nibbles_82ADF910 conflicts;
    Nibbles_82ADF910 freeCounts;
    Allocation_82ADF910 alloc;
    unsigned int srcCount;
    unsigned int dstCount;
    unsigned int i;
    unsigned int j;
    unsigned int f;
    unsigned int comp;
    unsigned int channels;
    unsigned int best;
    unsigned int bestCount;
    unsigned int count;
    unsigned int value;
    unsigned int bit;
    unsigned int available;
    unsigned int used;
    unsigned int total;
    unsigned int limit;

    result->words[0] = 0;
    conflicts.words[0] = 0;
    freeCounts.words[0] = 0;
    srcCount = src->flags & 7;
    dstCount = dst->flags & 7;
    for (i = 0; i < dstCount; i++) {
        if (skipMask & (1 << i)) {
            continue;
        }
        for (j = 0; j < srcCount; j++) {
            if (Intersects(dst->defined[i], src->live[j], context->bitsetWords) ||
                Intersects(src->defined[j], dst->live[i], context->bitsetWords) ||
                ((dst->flags & 0x40000000) && (src->flags & 0x40000000) &&
                 !HasGap(&dst->masks[i * 5], &src->masks[j * 5]))) {
                conflicts.words[(i * 4) >> 5] |= (1 << j) << ((i * 4) & 31);
            }
        }
        freeCounts.words[(i * 4) >> 5] |= (4 - BitCount(GetNibble(&conflicts, i))) << ((i * 4) & 31);
    }
    for (f = 0; f < fixedCount; f++) {
        comp = GetBits(&fixed, f * 8 + 4, f * 8 + 7);
        channels = 1 << GetBits(&fixed, f * 8, f * 8 + 3);
        if (GetNibble(&conflicts, comp) & channels) {
            return result;
        }
        for (i = 0; i < dstCount; i++) {
            if (i == comp) {
                SetNibble(&freeCounts, i, 1);
                SetNibble(&conflicts, i, 0xf - channels);
            } else {
                SetNibble(&freeCounts, i, GetNibble(&freeCounts, i) + 1);
                conflicts.words[(i * 4) >> 5] |= channels << ((i * 4) & 31);
            }
        }
    }
    available = 0xf;
    used = 0;
    for (i = 0; i < dstCount; i++) {
        if (skipMask & (1 << i)) {
            continue;
        }
        best = -1;
        bestCount = 0xf;
        for (j = 0; j < dstCount; j++) {
            if (skipMask & (1 << j)) {
                continue;
            }
            count = GetNibble(&freeCounts, j);
            if (count > 8) {
                continue;
            }
            if (count == 0) {
                return result;
            }
            if (count < bestCount) {
                bestCount = count;
                best = j;
            }
        }
        value = GetNibble(&conflicts, best);
        if (value == 0xf) {
            return result;
        }
        bit = available & ~value;
        bit &= ~(bit - 1);
        comp = 31 - _CountLeadingZeros(bit);
        available -= bit;
        used |= bit;
        for (j = 0; j < dstCount; j++) {
            if (skipMask & (1 << j)) {
                continue;
            }
            if ((GetNibble(&conflicts, j) & bit) == 0) {
                freeCounts.words[(j * 4) >> 5] -= 1 << ((j * 4) & 31);
                conflicts.words[(j * 4) >> 5] |= bit << ((j * 4) & 31);
            }
        }
        freeCounts.words[(best * 4) >> 5] |= 0xf << ((best * 4) & 31);
        result->words[(best * 4) >> 5] |= comp << ((best * 4) & 31);
    }
    count = 32 - _CountLeadingZeros(used);
    total = MAX(MAX(srcCount, count), dstCount);
    if ((dst->flags & 0x40000000) && (src->flags & 0x40000000)) {
        alloc.context = context;
        limit = context->componentLimit;
        alloc.used[0] = 0;
        alloc.used[1] = 0;
        alloc.used[2] = 0;
        alloc.used[3] = 0;
        if (limit == 0) {
            limit = 32;
        }
        if (limit < 64) {
            fn_82AE5AC8(&alloc, limit, 64 - limit);
        }
        if (fn_82ADF288(context, src, dst, result->words[0], total, skipMask, arg, &alloc, &freeCounts) ==
            -1) {
            return result;
        }
    }
    result->words[0] |= total << 16;
    return result;
}
