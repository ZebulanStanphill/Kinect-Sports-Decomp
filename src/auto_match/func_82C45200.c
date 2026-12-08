typedef struct Reader_82C45200 {
    unsigned __int64 cache;
    int available; /* 0x08 */
    int pad0C[2];
    int error; /* 0x14 */
} Reader_82C45200;

typedef struct Decoder_82C45200 {
    unsigned char pad0000[0x54];
    Reader_82C45200 *reader; /* 0x0054 */
    unsigned char pad0058[0x3c44 - 0x58];
    int mode; /* 0x3c44 */
} Decoder_82C45200;

extern void fn_82C4E5E8(Reader_82C45200 *reader);

static __forceinline unsigned int ReadBits(Reader_82C45200 *reader, unsigned int remaining)
{
    unsigned int value = 0;
    int available = reader->available;
    unsigned int take = available + 16;

    while (remaining > take && take != 0) {
        unsigned int part = (unsigned int)(reader->cache >> (64 - take));
        remaining -= take;
        available -= take;
        value += part << remaining;
        reader->available = available;
        reader->cache <<= take;
        if (available < 0) {
            fn_82C4E5E8(reader);
        }
        available = reader->available;
        take = available + 16;
    }

    value += (unsigned int)(reader->cache >> (64 - remaining));
    available -= remaining;
    reader->cache <<= remaining;
    reader->available = available;
    if (available < 0) {
        fn_82C4E5E8(reader);
    }
    return value;
}

static __forceinline unsigned int ReadFixed30(Decoder_82C45200 *decoder)
{
    unsigned int v = ReadBits(decoder->reader, 15) << 15;
    v += ReadBits(decoder->reader, 15);
    return v;
}

int fn_82C45200(Decoder_82C45200 *decoder, float *p0, float *p1, float *p2, float *p3, float *p4, float *p5,
                float *p6)
{
    unsigned int u0;
    unsigned int u1;
    unsigned int u2;
    unsigned int u3;
    unsigned int u4;
    unsigned int u5;
    int mode = ReadBits(decoder->reader, 2);
    decoder->mode = mode;

    if (mode == 0) {
        *p0 = 1.0f;
        *p1 = 0.0f;
        *p3 = 0.0f;
        *p4 = 1.0f;
        u0 = ReadFixed30(decoder);
        u1 = ReadFixed30(decoder);
        *p2 = (float)u0 * (1.0f / 32768.0f) - 16384.0f;
        *p5 = (float)u1 * (1.0f / 32768.0f) - 16384.0f;
    } else if (mode == 1) {
        *p1 = 0.0f;
        *p3 = 0.0f;
        u0 = ReadFixed30(decoder);
        u1 = ReadFixed30(decoder);
        u2 = ReadFixed30(decoder);
        *p0 = *p4 = (float)u0 * (1.0f / 32768.0f) - 16384.0f;
        *p2 = (float)u1 * (1.0f / 32768.0f) - 16384.0f;
        *p5 = (float)u2 * (1.0f / 32768.0f) - 16384.0f;
    } else if (mode == 2) {
        *p1 = 0.0f;
        *p3 = 0.0f;
        u0 = ReadFixed30(decoder);
        u1 = ReadFixed30(decoder);
        u2 = ReadFixed30(decoder);
        u3 = ReadFixed30(decoder);
        *p0 = (float)u0 * (1.0f / 32768.0f) - 16384.0f;
        *p2 = (float)u1 * (1.0f / 32768.0f) - 16384.0f;
        *p4 = (float)u2 * (1.0f / 32768.0f) - 16384.0f;
        *p5 = (float)u3 * (1.0f / 32768.0f) - 16384.0f;
    } else {
        u0 = ReadFixed30(decoder);
        u1 = ReadFixed30(decoder);
        u2 = ReadFixed30(decoder);
        u3 = ReadFixed30(decoder);
        u4 = ReadFixed30(decoder);
        u5 = ReadFixed30(decoder);
        *p0 = (float)u0 * (1.0f / 32768.0f) - 16384.0f;
        *p1 = (float)u1 * (1.0f / 32768.0f) - 16384.0f;
        *p2 = (float)u2 * (1.0f / 32768.0f) - 16384.0f;
        *p3 = (float)u3 * (1.0f / 32768.0f) - 16384.0f;
        *p4 = (float)u4 * (1.0f / 32768.0f) - 16384.0f;
        *p5 = (float)u5 * (1.0f / 32768.0f) - 16384.0f;
    }

    if (ReadBits(decoder->reader, 1) != 0) {
        u0 = ReadFixed30(decoder);
        *p6 = (float)u0 * (1.0f / 32768.0f) - 16384.0f;
    } else {
        *p6 = 1.0f;
    }

    if (decoder->reader->error != 0 || *p0 < 0.0f || *p4 < 0.0f) {
        return 1;
    }
    return 0;
}
