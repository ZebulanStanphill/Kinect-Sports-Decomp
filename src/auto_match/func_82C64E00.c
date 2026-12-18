typedef struct Reader_82C64E00 {
    unsigned __int64 cache; /* 0x0 */
    int available;          /* 0x8 */
    int pad0c[2];
    int eof; /* 0x14 */
} Reader_82C64E00;

typedef struct HuffmanEntry_82C64E00 {
    unsigned char length;
    unsigned char value;
} HuffmanEntry_82C64E00;

typedef struct Decoder_82C64E00 {
    unsigned char pad00[0x54];
    Reader_82C64E00 *reader; /* 0x54 */
    unsigned char pad58[0x68c];
    int *dcDifferential; /* 0x6e4 */
} Decoder_82C64E00;

extern void fn_82C4E470(Reader_82C64E00 *reader, unsigned int bits);
extern void fn_82C4E5E8(Reader_82C64E00 *reader);

static __forceinline unsigned int ReadBits(Reader_82C64E00 *reader, unsigned int remaining)
{
    unsigned int value = 0;
    int available;
    unsigned int take;

    available = reader->available;
    take = available + 16;
    if (remaining > 32) {
        return 0;
    }
    while (remaining > take && take != 0) {
        unsigned int part = (unsigned int)(reader->cache >> (64 - take));
        remaining -= take;
        available -= take;
        reader->available = available;
        value += part << remaining;
        reader->cache <<= take;
        if (available < 0) {
            fn_82C4E5E8(reader);
        }
        available = reader->available;
        take = available + 16;
    }

    value += (unsigned int)(reader->cache >> (64 - remaining));
    available -= remaining;
    reader->available = available;
    reader->cache <<= remaining;
    if (available < 0) {
        fn_82C4E5E8(reader);
    }
    return value;
}

static __forceinline signed char DecodeVlc(Reader_82C64E00 *reader, const HuffmanEntry_82C64E00 *table,
                                           unsigned int lookupBits)
{
    const HuffmanEntry_82C64E00 *entry = &table[(unsigned int)(reader->cache >> (64 - lookupBits))];
    unsigned int size;

    fn_82C4E470(reader, entry->length);
    size = entry->value;
    if (size == 0xff) {
        reader->eof = 3;
    }
    return size;
}

void fn_82C64E00(Decoder_82C64E00 *decoder, int *error, const HuffmanEntry_82C64E00 *table,
                 unsigned int lookupBits)
{
    Reader_82C64E00 *reader;
    unsigned char bits;
    signed char length = DecodeVlc(decoder->reader, table, lookupBits);

    reader = decoder->reader;
    if (reader->eof != 0) {
        goto fail;
    }
    if (length != 0) {
        bits = (unsigned char)ReadBits(reader, length);
        if (decoder->reader->eof != 0) {
        fail:
            *error = 1;
            *decoder->dcDifferential = 0;
            return;
        }
        *error = 0;
        if ((bits & (1 << (length - 1))) != 0) {
            *decoder->dcDifferential = bits;
        } else {
            *decoder->dcDifferential = bits - (1 << length) + 1;
        }
    } else {
        *error = 0;
        *decoder->dcDifferential = 0;
    }
}
