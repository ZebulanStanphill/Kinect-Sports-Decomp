#include "xdk/vectorintrinsics.h"

void __dcbz128(int offset, void *base);

static __forceinline __vector4 LoadVector(const unsigned char *p)
{
    return __vor(__lvlx(p, 0), __lvrx(p, 16));
}

static __forceinline void StoreVector(unsigned char *p, __vector4 v)
{
    __stvlx(v, p, 0);
    __stvrx(v, p, 16);
}

static __forceinline void CopyLine(unsigned char **out, const unsigned char **in, unsigned int *remaining)
{
    int i;

    __dcbz128(15, *out);
    for (i = 0; i < 2; i++) {
        __vector4 a, b, c, d;
        unsigned char *dest = *out;
        unsigned char *middle = dest + 32;

        a = LoadVector(*in);
        b = LoadVector(*in + 16);
        c = LoadVector(*in + 32);
        d = LoadVector(*in + 48);
        *in += 64;
        StoreVector(dest, a);
        StoreVector(dest + 16, b);
        StoreVector(middle, c);
        *out += 64;
        StoreVector(middle + 16, d);
        *remaining -= 64;
    }
}

void fn_82A981D8(void *destination, const void *source, unsigned int size)
{
    unsigned char *dst = (unsigned char *)destination;
    const unsigned char *src = (const unsigned char *)source;

    while (((unsigned int)src & 3) && size >= 1) {
        *dst++ = *src++;
        size--;
    }
    while (((unsigned int)src & 7) && size >= 4) {
        *(unsigned int *)dst = *(const unsigned int *)src;
        dst += 4;
        src += 4;
        size -= 4;
    }
    while (((unsigned int)src & 15) && size >= 8) {
        *(unsigned __int64 *)dst = *(const unsigned __int64 *)src;
        dst += 8;
        src += 8;
        size -= 8;
    }

    while ((((unsigned int)dst + 15) & 127) >= 16 && size >= 16) {
        StoreVector(dst, *(const __vector4 *)src);
        dst += 16;
        src += 16;
        size -= 16;
    }
    while (size >= 143)
        CopyLine(&dst, &src, &size);
    while (size >= 16) {
        StoreVector(dst, *(const __vector4 *)src);
        dst += 16;
        src += 16;
        size -= 16;
    }

    while (((unsigned int)src & 15) && size >= 8) {
        *(unsigned __int64 *)dst = *(const unsigned __int64 *)src;
        dst += 8;
        src += 8;
        size -= 8;
    }
    while (((unsigned int)src & 7) && size >= 4) {
        *(unsigned int *)dst = *(const unsigned int *)src;
        dst += 4;
        src += 4;
        size -= 4;
    }
    while (((unsigned int)src & 3) && size >= 1) {
        *dst++ = *src++;
        size--;
    }
}
