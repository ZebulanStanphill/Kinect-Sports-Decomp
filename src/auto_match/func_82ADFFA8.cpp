#include <string.h>

struct Object_82ADFFA8 {
    void *slots[0x30];
    unsigned int flags;
};

struct Compiler_82ADFFA8 {
    char pad0[0x2a0];
    unsigned int regCount;
};

struct Swizzle_82ADFFA8 {
    unsigned int words[1];

    void Clear()
    {
        memset(words, 0, sizeof(words));
    }

    unsigned int Get(unsigned int pos, unsigned int bits) const
    {
        return (words[pos / 32] & ((2u << ((pos + bits - 1) & 31)) - 1) & (~0u << (pos & 31))) >> (pos & 31);
    }

    void Or(unsigned int pos, unsigned int value)
    {
        words[pos / 32] |= value << (pos & 31);
    }
};

extern "C" Swizzle_82ADFFA8 *fn_82ADF910(Swizzle_82ADFFA8 *out, Compiler_82ADFFA8 *ctx,
                                         Object_82ADFFA8 *first, Object_82ADFFA8 *second,
                                         Swizzle_82ADFFA8 pairs, unsigned int count, unsigned int mask,
                                         unsigned int limit);

extern "C" unsigned char fn_82ADFFA8(Compiler_82ADFFA8 *ctx, Object_82ADFFA8 *first, Object_82ADFFA8 *second,
                                     Swizzle_82ADFFA8 pairs, unsigned int count, unsigned int mask,
                                     unsigned int limit)
{
    if (!count) {
        unsigned int a = first->flags;
        unsigned int b = second->flags;
        if ((a & 7) + (b & 7) - limit <= 4 && !(a & 0x40000000) && !(b & 0x40000000)) {
            return 1;
        }
    }

    Swizzle_82ADFFA8 result;
    if (fn_82ADF910(&result, ctx, first, second, pairs, count, mask, limit)->words[0] & 0xf0000) {
        return 1;
    }
    if (limit) {
        return 0;
    }

    result.Clear();
    for (unsigned int i = 0; i < count; ++i) {
        result.Or(i * 8, pairs.Get(i * 8 + 4, 4));
        result.Or(i * 8 + 4, pairs.Get(i * 8, 4));
    }
    return 0 != (fn_82ADF910(&result, ctx, second, first, result, count, mask, 0)->words[0] & 0xf0000);
}
