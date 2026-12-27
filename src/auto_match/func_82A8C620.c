/* A field of at most 32 bits can straddle two source words. */
void fn_82A8C620(const unsigned int *src, unsigned int bit, unsigned int length, unsigned char *out)
{
    if (length < 1) {
        int i;
        for (i = 0; i < 4; ++i)
            out[i] = 0;
    } else {
        unsigned int words[2];
        const unsigned int *input = src + (bit >> 5);
        unsigned int shift = bit & 31;
        int count = ((shift + length - 1) >> 5) + 1;
        unsigned int last = (bit + length - 1) & 31;
        unsigned int *cursor;
        int i;

        src = input;
        cursor = words;
        for (i = count - 1; i >= 0; --i) {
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
        {
            unsigned char *bytes = (unsigned char *)words;
            for (i = 0; i < 4; ++i) {
                out[i] = bytes[i];
            }
        }
    }
}
