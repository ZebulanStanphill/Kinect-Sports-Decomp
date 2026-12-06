typedef struct Reader_82C571A0 {
    unsigned __int64 cache;
    int available;
} Reader_82C571A0;

typedef struct Decoder_82C571A0 {
    unsigned char pad00[0x54];
    Reader_82C571A0 *reader; /* 0x54 */
    unsigned char pad58[0xf8 - 0x58];
    int quant; /* 0xf8 */
    unsigned char padFC[0x120 - 0xfc];
    int codingType; /* 0x120 */
    unsigned char pad124[0xe20 - 0x124];
    int fcode;      /* 0xe20 */
    int range;      /* 0xe24 */
    int half;       /* 0xe28 */
    int resolution; /* 0xe2c */
    __int64 time;   /* 0xe30 */
    unsigned char padE38[0xe48 - 0xe38];
    __int64 timeBase;           /* 0xe48 */
    __int64 lastBase;           /* 0xe50 */
    __int64 previousBase;       /* 0xe58 */
    __int64 olderBase;          /* 0xe60 */
    unsigned int incrementBits; /* 0xe68 */
    unsigned char padE6C[0xf78 - 0xe6c];
    int rounding; /* 0xf78 */
} Decoder_82C571A0;

extern void fn_82C4E5E8(Reader_82C571A0 *reader);

static __forceinline unsigned int ReadBits(Reader_82C571A0 *reader, unsigned int remaining)
{
    unsigned int value = 0;
    int available = reader->available;
    unsigned int take = available + 16;

    if (remaining > 32) {
        return 0;
    }
    if (remaining == 0) {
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

static __forceinline void SkipBits(Reader_82C571A0 *reader, unsigned int remaining)
{
    int available = reader->available;
    unsigned int take = available + 16;

    if (remaining > 32 || remaining == 0) {
        return;
    }

    while (remaining > take && take != 0) {
        remaining -= take;
        available -= take;
        reader->cache <<= take;
        reader->available = available;
        if (available < 0) {
            fn_82C4E5E8(reader);
        }
        available = reader->available;
        take = available + 16;
    }

    available -= remaining;
    reader->cache <<= remaining;
    reader->available = available;
    if (available < 0) {
        fn_82C4E5E8(reader);
    }
}

int fn_82C571A0(Decoder_82C571A0 *decoder)
{
    unsigned int seconds;
    __int64 base;
    __int64 previous;
    unsigned __int64 increment;

    if (ReadBits(decoder->reader, 24) != 1) {
        goto fail;
    }
    if (ReadBits(decoder->reader, 8) != 0xb6) {
        goto fail;
    }
    decoder->codingType = ReadBits(decoder->reader, 2);
    seconds = 0;
    while (ReadBits(decoder->reader, 1) != 0) {
        seconds++;
    }
    base = decoder->timeBase + seconds;
    SkipBits(decoder->reader, 1);
    increment = ReadBits(decoder->reader, decoder->incrementBits);
    SkipBits(decoder->reader, 1);
    previous = decoder->timeBase;
    decoder->timeBase = base;
    decoder->previousBase = previous;
    decoder->olderBase = decoder->lastBase;
    decoder->lastBase = previous;
    decoder->time = decoder->resolution * base + increment;
    if (ReadBits(decoder->reader, 1) == 0) {
        goto fail;
    }
    if (decoder->codingType == 1) {
        decoder->rounding = ReadBits(decoder->reader, 1);
    } else {
        decoder->rounding = 0;
    }
    SkipBits(decoder->reader, 3);
    if (decoder->codingType == 0) {
        decoder->quant = ReadBits(decoder->reader, 5);
        decoder->fcode = 1;
        return 0;
    }
    if (decoder->codingType == 1) {
        int fcode;

        decoder->quant = ReadBits(decoder->reader, 5);
        fcode = ReadBits(decoder->reader, 3);
        decoder->fcode = fcode;
        decoder->half = 1 << (fcode - 1);
        decoder->range = 16 << fcode;
    }
    return 0;

fail:
    return 1;
}
