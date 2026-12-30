extern unsigned int _CountLeadingZeros(unsigned int);
void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)

typedef unsigned __int64 Bits_82ADEED8;

typedef struct Nibbles_82ADEED8 {
    unsigned int words[1];
} Nibbles_82ADEED8;

typedef struct Value_82ADEED8 {
    Bits_82ADEED8 *live[4];
    Bits_82ADEED8 *defined[4];
    char pad20[8];
    Bits_82ADEED8 masks[19];
    unsigned int flags;
} Value_82ADEED8;

static __forceinline unsigned int BitCount(unsigned int mask)
{
    return (unsigned int)(0x8DA691691448ULL >> mask >> mask >> mask) & 7;
}

static __forceinline unsigned int GetBits64(const Bits_82ADEED8 *words, unsigned int lo, unsigned int hi)
{
    return (unsigned int)((((2ULL << (hi & 63)) - 1) & words[lo >> 6] & (~0ULL << (lo & 63))) >> (lo & 63));
}

static __forceinline unsigned int GetNibble64(const Bits_82ADEED8 *words, unsigned int index)
{
    return GetBits64(words, index * 4, index * 4 + 3);
}

static __forceinline unsigned int GetBits(const Nibbles_82ADEED8 *array, unsigned int lo, unsigned int hi)
{
    return (((2u << (hi & 31)) - 1) & array->words[lo >> 5] & (~0u << (lo & 31))) >> (lo & 31);
}

static __forceinline unsigned int GetNibble(const Nibbles_82ADEED8 *array, unsigned int index)
{
    return GetBits(array, index * 4, index * 4 + 3);
}

static __forceinline void OrNibbles(Nibbles_82ADEED8 *array, unsigned int bitPos, unsigned int value)
{
    Nibbles_82ADEED8 *self = array;
    self->words[bitPos >> 5] |= value << (bitPos & 31);
}

static __forceinline void SubNibbles(Nibbles_82ADEED8 *array, unsigned int bitPos, unsigned int value)
{
    array->words[bitPos >> 5] -= value << (bitPos & 31);
}

Nibbles_82ADEED8 *fn_82ADEED8(Nibbles_82ADEED8 *result, const Value_82ADEED8 *dst, const Value_82ADEED8 *src,
                              Nibbles_82ADEED8 srcMap, unsigned int count, unsigned int skipMask,
                              unsigned int unused, unsigned int req)
{
    Nibbles_82ADEED8 freeCounts;
    Nibbles_82ADEED8 conflicts;
    unsigned int remaining;
    unsigned int avail;
    unsigned int i;
    unsigned int step;

    (void)unused;

    memset(result, 0, sizeof(*result));
    memset(&conflicts, 0, sizeof(conflicts));
    memset(&freeCounts, 0, sizeof(freeCounts));

    avail = req & 0xf;
    remaining = req & 0xf;
    for (i = 0; i < count; i++) {
        unsigned int freeCount = BitCount(avail);
        if ((dst->flags >> 30) & 1) {
            unsigned int conflict = 0;
            if (i < (dst->flags & 7)) {
                conflict = GetNibble64(&dst->masks[i * 5], req >> 4) & remaining;
            }
            if (src != 0) {
                unsigned int j;
                for (j = 0; j < (src->flags & 7); j++) {
                    if (!(skipMask & (1u << j)) && i == GetNibble(&srcMap, j)) {
                        break;
                    }
                }
                if (j < (src->flags & 7)) {
                    conflict |= GetNibble64(&src->masks[j * 5], req >> 4) & remaining;
                }
            }
            OrNibbles(&conflicts, i * 4, conflict);
            freeCount -= BitCount(conflict);
            if (freeCount == 0) {
                return result;
            }
        }
        OrNibbles(&freeCounts, i * 4, freeCount);
    }

    for (step = 0; step < count; step++) {
        unsigned int best = 0;
        unsigned int bestCount = 4;
        unsigned int k;
        unsigned int freeMask;
        unsigned int bit;
        unsigned int comp;

        for (k = 0; k < count; k++) {
            unsigned int c = GetNibble(&freeCounts, k);
            if (c == 0) {
                return result;
            }
            if (c < bestCount) {
                bestCount = c;
                best = k;
            }
        }

        freeMask = remaining & ~GetNibble(&conflicts, best);
        bit = freeMask & ~(freeMask - 1);
        remaining -= bit;

        for (k = 0; k < count; k++) {
            if (!(GetNibble(&conflicts, k) & bit)) {
                SubNibbles(&freeCounts, k * 4, 1);
                OrNibbles(&conflicts, k * 4, bit);
            }
        }

        comp = 31 - _CountLeadingZeros(bit);
        OrNibbles(result, best * 2, comp);
        OrNibbles(&freeCounts, best * 4, 8);
    }

    OrNibbles(result, 8, 1);
    OrNibbles(result, 10, avail - remaining);
    return result;
}
