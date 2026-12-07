#include <string.h>

struct Object_82AE0148 {
    void *slots[0x30];
    unsigned int flags : 29;
    unsigned int slotCount : 3;
};

struct Compiler_82AE0148 {
    char pad0[0x2a0];
    unsigned int regCount;
};

struct Swizzle_82AE0148 {
    unsigned int words[1];

    void Clear()
    {
        memset(words, 0, sizeof(words));
    }

    unsigned int Get(unsigned int pos, unsigned int width) const
    {
        return (words[pos / 32] & ((2u << ((pos + width - 1) & 31)) - 1) & (~0u << (pos & 31))) >> (pos & 31);
    }

    void Or(unsigned int pos, unsigned int value)
    {
        words[pos / 32] |= value << (pos & 31);
    }
};

extern "C" {
__declspec(noreturn) void fn_82AA66A8(void *ctx, int code, ...);
void *fn_82ABE9F0(Compiler_82AE0148 *ctx, unsigned int size, int flags);
Swizzle_82AE0148 *fn_82ADF910(Swizzle_82AE0148 *out, Compiler_82AE0148 *ctx, Object_82AE0148 *first,
                              Object_82AE0148 *second, Swizzle_82AE0148 pairs, unsigned int count,
                              unsigned int mask, unsigned int limit);
void fn_82ADDAA8(Compiler_82AE0148 *ctx, Object_82AE0148 *dst, unsigned int component, Object_82AE0148 *src,
                 unsigned int index, unsigned char keep);
void fn_82ADDE40(Compiler_82AE0148 *ctx, Object_82AE0148 *obj);

Object_82AE0148 *fn_82AE0148(Compiler_82AE0148 *ctx, Object_82AE0148 *first, Object_82AE0148 *second,
                             Swizzle_82AE0148 pairs, unsigned int count, unsigned int mask,
                             unsigned int limit, unsigned char keep)
{
    Swizzle_82AE0148 result;
    unsigned int needed;
    unsigned int i;

    fn_82ADF910(&result, ctx, first, second, pairs, count, mask, limit);
    if ((result.words[0] & 0xf0000) == 0) {
        Object_82AE0148 *swap;

        if (limit != 0) {
            fn_82AA66A8(ctx, 0x12c0);
        }
        swap = first;
        first = second;
        second = swap;
        result.Clear();
        for (i = 0; i < count; ++i) {
            result.Or(i * 8, pairs.Get(i * 8 + 4, 4));
            result.Or(i * 8 + 4, pairs.Get(i * 8, 4));
        }
        pairs = result;
        result = *fn_82ADF910(&result, ctx, first, second, pairs, count, mask, 0);
    }
    needed = (result.words[0] >> 16) & 0xf;
    while (first->slotCount < needed) {
        first->slots[first->slotCount] = fn_82ABE9F0(ctx, ctx->regCount << 3, 0);
        first->slotCount++;
    }
    for (i = 0; i < second->slotCount; i++) {
        if (((1 << i) & mask) == 0) {
            fn_82ADDAA8(ctx, first, result.Get(i * 4, 4), second, i, keep);
        }
    }
    if (!keep) {
        fn_82ADDE40(ctx, second);
    }
    return first;
}
}
