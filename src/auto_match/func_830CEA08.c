typedef struct Reader_830CEA08 {
    unsigned __int64 cache;
    int available;
} Reader_830CEA08;

typedef struct Decoder_830CEA08 {
    Reader_830CEA08 *reader;
    unsigned char pad04[0x30];
    unsigned short width;
    unsigned char pad36[0x526];
    int modeA;
    unsigned char pad560[0xd4];
    int modeB;
    int skipBits;
} Decoder_830CEA08;

extern void fn_82C4E5E8(Reader_830CEA08 *reader);

static __forceinline int ReadBits(Reader_830CEA08 *reader, unsigned int remaining)
{
    unsigned int value = 0;
    int available = reader->available;
    unsigned int take = available + 16;

    if (remaining > 32 || remaining == 0) {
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

static __forceinline void SkipBits(Reader_830CEA08 *reader, unsigned int remaining)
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

int fn_830CEA08(Decoder_830CEA08 *decoder, int expected)
{
    int skip = decoder->skipBits;
    int val = ReadBits(decoder->reader, 9);

    if (decoder->modeB == 1 && decoder->modeA == 1) {
        if (val != (decoder->width >> 1) + expected) {
            return 1;
        }
    } else {
        if (val != expected) {
            return 1;
        }
    }

    if (ReadBits(decoder->reader, 1) != 0) {
        while (skip > 0) {
            if (skip > 32) {
                skip -= 32;
                SkipBits(decoder->reader, 32);
            } else {
                SkipBits(decoder->reader, skip);
                break;
            }
        }
    }
    return 0;
}
