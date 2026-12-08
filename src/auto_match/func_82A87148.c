extern void _blkmov(void *, const void *, unsigned int);
extern unsigned long _byteswap_ulong(unsigned long);
extern unsigned short _byteswap_ushort(unsigned short);

void fn_82A87148(const unsigned int *source, unsigned int first, unsigned int length, unsigned char *out)
{
    unsigned int words[2];
    unsigned int shift;
    unsigned int lastBit;
    int count;
    int i;
    unsigned int *word;
    unsigned char low;
    unsigned char high;

    if (length < 1) {
        out[0] = 0;
        out[1] = 0;
        return;
    }
    {
        shift = first & 31;
        lastBit = (first + length - 1) & 31;
        count = ((shift + length - 1) >> 5) + 1;
        word = words;
        i = count - 1;
        if (i >= 0) {
            const unsigned int *firstWord = source + (first >> 5);
            unsigned int copied = (unsigned int)i + 1;
            _blkmov(word, firstWord, (unsigned int)(copied << 2));
            word += copied;
        }
        for (i = 1 - count; i >= 0; --i)
            *word++ = 0;
        if (lastBit < 31)
            words[count - 1] &= ~(~0u << (lastBit + 1));

        word = words;
        for (i = count - 2; i >= 0; --i) {
            *word = (*word >> shift) | (word[1] << (32 - shift));
            ++word;
        }
        *word >>= shift;
        words[0] = _byteswap_ulong(words[0]);
        *(unsigned short *)words = _byteswap_ushort(*(unsigned short *)words);
        {
            const unsigned char *bytes = (const unsigned char *)words;
            high = bytes[1];
            low = bytes[0];
            out[0] = low;
            out[1] = high;
        }
    }
}
