typedef struct BitReader_828E9FF8 {
    unsigned int bitpos;
    unsigned int bytepos;
    unsigned char *data;
} BitReader_828E9FF8;

unsigned int fn_828E9FF8(BitReader_828E9FF8 *s, int n)
{
    unsigned int result = 0;
    unsigned int shift = 0;
    unsigned int bitpos;

    if (n == 0) {
        return result;
    }
    bitpos = s->bitpos;
    if (bitpos != 0 && bitpos + n >= 8) {
        unsigned int consumed = 8 - bitpos;
        shift = consumed;
        n -= consumed;
        result = s->data[s->bytepos] >> (unsigned char)bitpos;
        s->bytepos++;
        s->bitpos = 0;
    }
    while (n >= 8) {
        result |= (unsigned int)s->data[s->bytepos++] << shift;
        shift += 8;
        n -= 8;
    }
    if (n > 0) {
        result |= ((s->data[s->bytepos] >> (unsigned char)s->bitpos) & ~(~0u << n)) << shift;
        s->bitpos += n;
    }
    return result;
}
