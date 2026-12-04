typedef struct Bits_827F1F30 {
    unsigned short words[1];
} Bits_827F1F30;

void fn_827F1F30(Bits_827F1F30 *out, unsigned int n, const Bits_827F1F30 *src)
{
    Bits_827F1F30 tmp;

    if (n == 0) {
        *out = *src;
        return;
    }
    tmp.words[0] = 0;
    if (n < 16) {
        unsigned int words = n >> 4;
        int i = (int)(0 - words) - 1;
        unsigned int bits = n & 15;
        unsigned short *d = &tmp.words[0];
        const unsigned short *s = &src->words[0] - words;

        for (; i >= 0; --i) {
            unsigned short rbits = (unsigned short)(16 - bits);
            *d = (unsigned short)(*s << bits);
            --s;
            *d |= (unsigned short)(*s >> rbits);
            --d;
        }
        *d = (unsigned short)(*s << bits);
    }
    *out = tmp;
}
