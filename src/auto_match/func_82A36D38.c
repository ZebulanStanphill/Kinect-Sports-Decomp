typedef struct {
    char state[0x2fec];
    const unsigned char *source;
    unsigned compressedSize, size, offset, consumed, produced, start, left;
    unsigned char *buffer;
} Decoder_82A36D38;

typedef struct {
    char pad[0x14];
    Decoder_82A36D38 decoder;
} Context_82A36D38;

extern void fn_82A396A8(Decoder_82A36D38 *);
extern int fn_82A396F0(Decoder_82A36D38 *, unsigned, const unsigned char *, unsigned, unsigned char *,
                       unsigned, unsigned *);
extern void *memcpy(void *, const void *, unsigned);
#define MINIMUM(a, b) ((a) < (b) ? (a) : (b))
#define POSITIVE(x) ((int)(x) > 0 ? (x) : 0)

void fn_82A36D38(Context_82A36D38 *self, unsigned char *out, unsigned *length, const unsigned char *source,
                 unsigned compressedSize, unsigned size, unsigned offset)
{
    Decoder_82A36D38 *decoder = &self->decoder;
    unsigned requested = *length, produced = 0, done = 0;
    const unsigned char *p;
    unsigned remain = compressedSize;
    /* On a cache miss the first compressed block supplies these values. */
    unsigned block, skip, take;
    int buffered;
    if (!*(const unsigned short *)source) {
        done = MINIMUM(size - offset, requested);
        memcpy(out, source + 2 + offset, done);
    } else {
        unsigned char *dst = out;
        if (source == decoder->source && compressedSize == decoder->compressedSize && size == decoder->size &&
            offset >= decoder->offset) {
            unsigned delta = offset - decoder->offset;
            unsigned left;
            p = source + decoder->consumed;
            remain -= decoder->consumed;
            block = decoder->start + decoder->left;
            produced = decoder->produced;
            buffered = decoder->left != 0;
            left = POSITIVE(decoder->left - delta);
            take = MINIMUM(left, requested);
            skip = block - left;
            memcpy(dst, decoder->buffer + decoder->start + delta, take);
            dst += take;
            done = take;
        } else {
            fn_82A396A8(decoder);
            p = source;
        }
        while (remain > 1 && requested > done) {
            unsigned actual = 0;
            unsigned packed = *(const unsigned short *)p;
            if (!packed)
                break;
            p += 2;
            remain -= 2;
            block = MINIMUM(size - produced, 32768u);
            skip = MINIMUM(POSITIVE(offset - produced), block);
            take = MINIMUM(block - skip, requested - done);
            buffered = take < block;
            fn_82A396F0(decoder, block, p, packed, buffered ? decoder->buffer : dst, block, &actual);
            if (buffered)
                memcpy(dst, decoder->buffer + skip, take);
            remain -= packed;
            produced += block;
            dst += take;
            done += take;
            p += packed;
        }
        decoder->source = source;
        decoder->compressedSize = compressedSize;
        decoder->size = size;
        decoder->offset = done + offset;
        decoder->consumed = p - source;
        decoder->produced = produced;
        if (buffered) {
            decoder->start = skip + take;
            decoder->left = block - skip - take;
        } else {
            decoder->start = 0;
            decoder->left = 0;
        }
    }
    *length = done;
}
