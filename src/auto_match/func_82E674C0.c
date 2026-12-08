void fn_82E674C0(const unsigned char *src, int bitCount, unsigned char *dst, int bitOffset)
{
    int byteCount = ((bitCount + 7) & ~7) / 8;
    unsigned char *dstEnd = dst + (bitOffset / 8 + byteCount);
    const unsigned char *srcEnd = src + byteCount;
    int shift = bitOffset % 8;
    int totalBits = shift + bitCount;
    int backShift = 8 - shift;
    int tailBits;
    unsigned char mask;
    unsigned char first;
    unsigned char prev = 0;
    unsigned char carry;
    unsigned char cur;

    if (totalBits == 0) {
        tailBits = 0;
    } else {
        tailBits = (totalBits - 1) % 8 + 1;
    }
    mask = (unsigned char)((0xff >> (8 - tailBits)) << (8 - tailBits));
    if (backShift > 7) {
        srcEnd--;
        dstEnd--;
        if (srcEnd < src) {
            return;
        }
        *dstEnd &= ~mask;
        *dstEnd |= *srcEnd & mask;
        srcEnd--;
        dstEnd--;
        while (srcEnd >= src) {
            *dstEnd-- = *srcEnd--;
        }
        return;
    }
    first = 1;
    if (srcEnd > src) {
        carry = 0;
        prev = *--srcEnd;
        if (totalBits > byteCount * 8) {
            *dstEnd = ((unsigned char)((unsigned char)(prev << backShift) | (unsigned char)(carry >> shift))
                       & mask) | (*dstEnd & ~mask);
            first = 0;
        }
        dstEnd--;
        if (srcEnd > src && first) {
            cur = *--srcEnd;
            carry = (unsigned char)(cur << backShift) | (unsigned char)(prev >> shift);
            *dstEnd = (carry & mask) | (*dstEnd & ~mask);
            first = 0;
            prev = cur;
            dstEnd--;
        }
        while (srcEnd > src) {
            cur = *--srcEnd;
            *dstEnd = (unsigned char)(cur << backShift) | (unsigned char)(prev >> shift);
            prev = cur;
            dstEnd--;
        }
    }
    carry = (unsigned char)(0xff << backShift) & *dstEnd;
    if (first) {
        *dstEnd = (((unsigned char)(prev >> shift) | carry) & mask) | (*dstEnd & ~mask);
    } else {
        *dstEnd = (unsigned char)(prev >> shift) | carry;
    }
}
