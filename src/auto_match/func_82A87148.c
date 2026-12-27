extern unsigned long _byteswap_ulong(unsigned long);
extern unsigned short _byteswap_ushort(unsigned short);
/* A field of at most 32 bits can straddle two source words. */
void fn_82A87148(const unsigned int *src, unsigned int bit, unsigned int length, unsigned char *out)
{
    if (length < 1) {
        int i;
        for (i = 0; i < 2; ++i)
            out[i] = 0;
    } else {
        unsigned int words[2];
        unsigned int shift = bit & 31;
        int count = ((shift + length - 1) >> 5) + 1;
        unsigned int last = (bit + length - 1) & 31;
        unsigned int *cursor;
        int i;

        cursor = words;
        if (count - 1 >= 0) {
            src += bit >> 5;
            for (i = count - 1; i >= 0; --i)
                *cursor++ = *src++;
        }
        for (i = 1 - count; i >= 0; --i) {
            *cursor++ = 0;
        }
        if (last < 31) {
            words[count - 1] &= ~(~0u << (last + 1));
        }
        cursor = words;
        for (i = count - 2; i >= 0; --i) {
            *cursor = (cursor[1] << (32 - shift)) | (*cursor >> shift);
            ++cursor;
        }
        *cursor >>= shift;
        words[0] = _byteswap_ulong(words[0]);
        *(unsigned short *)words = _byteswap_ushort(*(unsigned short *)words);
        {
            unsigned char *bytes = (unsigned char *)words;
            for (i = 0; i < 2; ++i) {
                out[i] = bytes[i];
            }
        }
    }
}
