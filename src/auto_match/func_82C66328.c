typedef struct Reader_82C66328 {
    unsigned __int64 cache;
    int available;
    unsigned char pad0C[0x8];
    int error; /* 0x14 */
} Reader_82C66328;

typedef struct Decoder_82C66328 {
    unsigned char pad00[0x54];
    Reader_82C66328 *reader; /* 0x54 */
    unsigned char pad58[0x68c];
    int *level; /* 0x6e4 */
} Decoder_82C66328;

extern void fn_82C4E470(Reader_82C66328 *reader, unsigned int bits);
extern void fn_82C4E5E8(Reader_82C66328 *reader);

static __forceinline int ReadBits(Reader_82C66328 *reader, unsigned int remaining)
{
    unsigned int value = 0;
    int available = reader->available;
    unsigned int take = available + 16;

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

static __forceinline signed char DecodeVlc(Reader_82C66328 *reader, const unsigned char *table,
                                           unsigned int bits)
{
    const unsigned char *entry = table + (unsigned int)(reader->cache >> (64 - bits)) * 2;
    unsigned int code;

    fn_82C4E470(reader, entry[0]);
    code = entry[1];
    if (code == 0xff) {
        reader->error = 3;
    }
    return code;
}

void fn_82C66328(Decoder_82C66328 *decoder, int *escape, const unsigned char *table, unsigned int bits)
{
    Reader_82C66328 *reader;
    signed char len = DecodeVlc(decoder->reader, table, bits);

    reader = decoder->reader;
    if (reader->error != 0) {
        goto fail;
    }
    if (len != 0) {
        if (len <= 8) {
            unsigned char value = ReadBits(reader, len);
            if (decoder->reader->error != 0) {
                goto fail;
            }
            *escape = 0;
            if ((value & (1 << (len - 1))) == 0) {
                *decoder->level = -(int)(~value & (0xff >> (8 - len)));
            } else {
                *decoder->level = value;
            }
        } else {
            unsigned int value = ReadBits(reader, len);
            if (decoder->reader->error != 0) {
            fail:
                *escape = 1;
                *decoder->level = 0;
                return;
            }
            *escape = 0;
            if ((value & (1 << (len - 1))) == 0) {
                *decoder->level = -(int)(~value & (0xffff >> (16 - len)));
            } else {
                *decoder->level = value;
            }
            reader = decoder->reader;
            reader->cache <<= 1;
            reader->available--;
            if (reader->available < 0) {
                fn_82C4E5E8(reader);
            }
        }
    } else {
        *escape = 0;
        *decoder->level = 0;
    }
}
