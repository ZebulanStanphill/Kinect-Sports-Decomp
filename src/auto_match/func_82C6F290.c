typedef struct Reader_82C6F290 {
    unsigned __int64 cache;
    int available;
    char pad0c[8];
    int error;
} Reader_82C6F290;

typedef struct Decoder_82C6F290 {
    char pad0[0x54];
    Reader_82C6F290 *reader;
    char pad58[0x3bec];
    int decodedFlags;
    char pad3c48[0x20];
    int firstFlags;
    int secondFlags;
} Decoder_82C6F290;

extern void fn_82C4E5E8(Reader_82C6F290 *reader);
extern int fn_82C45200(Decoder_82C6F290 *decoder, float *a, float *b, float *c, float *d, float *e, float *f,
                       float *g);

static __forceinline unsigned int readBits(Reader_82C6F290 *reader, unsigned int remaining)
{
    unsigned int value = 0;
    int available = reader->available;
    unsigned int take = available + 16;

    while (remaining > take) {
        unsigned int part;
        if (take == 0)
            break;
        part = (unsigned int)(reader->cache >> (64 - take));
        remaining -= take;
        available -= take;
        reader->available = available;
        value += part << remaining;
        reader->cache <<= take;
        if (available < 0)
            fn_82C4E5E8(reader);
        available = reader->available;
        take = available + 16;
    }

    value += (unsigned int)(reader->cache >> (64 - remaining));
    available -= remaining;
    reader->available = available;
    reader->cache <<= remaining;
    if (available < 0)
        fn_82C4E5E8(reader);
    return value;
}

int fn_82C6F290(Decoder_82C6F290 *decoder, unsigned int *present, unsigned int *firstCount, float *first,
                unsigned int *secondCount, float *second, unsigned int *lastFlag)
{
    unsigned int count;
    unsigned int index;
    int status;

    if (!decoder)
        return -3;

    *present = readBits(decoder->reader, 32);
    if (*present != 0) {
        count = readBits(decoder->reader, 4);
        *firstCount = count;
        if (count > 14)
            return 1;

        if (count == 7) {
            status =
                fn_82C45200(decoder, first, first + 1, first + 2, first + 3, first + 4, first + 5, first + 6);
            if (status)
                return status;
            decoder->firstFlags = decoder->decodedFlags;
        } else if (count == 14) {
            status =
                fn_82C45200(decoder, first, first + 1, first + 2, first + 3, first + 4, first + 5, first + 6);
            if (status)
                return status;
            decoder->firstFlags = decoder->decodedFlags;
            status = fn_82C45200(decoder, first + 7, first + 8, first + 9, first + 10, first + 11, first + 12,
                                 first + 13);
            if (status)
                return status;
            decoder->secondFlags = decoder->decodedFlags;
        } else {
            for (index = 0; index < *firstCount; ++index) {
                unsigned int high = readBits(decoder->reader, 15);
                unsigned int low = readBits(decoder->reader, 15);
                if (decoder->reader->error)
                    return 1;
                first[index] = (float)((high << 15) + low) / 32768.0f - 16384.0f;
            }
        }

        *secondCount = readBits(decoder->reader, 16);
        if (*secondCount > 100)
            return 1;
        for (index = 0; index < *secondCount; ++index) {
            unsigned int high = readBits(decoder->reader, 15);
            unsigned int low = readBits(decoder->reader, 15);
            if (decoder->reader->error)
                return 1;
            second[index] = (float)((high << 15) + low) / 32768.0f - 16384.0f;
        }
    }

    *lastFlag = readBits(decoder->reader, 1) != 0;
    return 0;
}
