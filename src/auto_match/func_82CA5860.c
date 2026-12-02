typedef struct Reader_82CA5860 {
    unsigned __int64 cache;
    int available;
} Reader_82CA5860;

typedef struct Decoder_82CA5860 {
    unsigned char pad00[0x54];
    Reader_82CA5860 *reader; /* 0x54 */
    unsigned char pad58[0x34];
    int offset; /* 0x8c */
    unsigned char pad90[0x90];
    int status; /* 0x120 */
    unsigned char pad124[0x4fa4];
    int modeA; /* 0x50c8 */
    int modeB; /* 0x50cc */
    int modeC; /* 0x50d0 */
    unsigned char pad50d4[0x3f4];
    int modeD; /* 0x54c8 */
    unsigned char pad54cc[0x9c];
    int interlace; /* 0x5568 */
    unsigned char pad556c[0x110];
    int expectedFcm; /* 0x567c */
} Decoder_82CA5860;

extern void fn_82C4E5E8(Reader_82CA5860 *reader);
extern int fn_82C60938(Decoder_82CA5860 *decoder, int flag);
extern int fn_82C851E0(Decoder_82CA5860 *decoder, int flag);
extern int fn_82C87EA0(Decoder_82CA5860 *decoder, int flag);
extern int fn_82CBDF88(Decoder_82CA5860 *decoder);

static __forceinline unsigned int ReadBits(Reader_82CA5860 *reader, unsigned int remaining)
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

int fn_82CA5860(Decoder_82CA5860 *decoder, int expected)
{
    int val;
    int fcm;
    int ret;

    val = (int)ReadBits(decoder->reader, 9);
    if (decoder->modeA != 0 && decoder->modeB != 0 && decoder->modeD == 1) {
        if (val != decoder->offset + expected) {
            return 1;
        }
    } else {
        if (val != expected) {
            return 1;
        }
    }

    if ((int)ReadBits(decoder->reader, 1) == 0) {
        return 0;
    }

    if (decoder->interlace != 0) {
        if (ReadBits(decoder->reader, 1) != 0) {
            if (0 == ReadBits(decoder->reader, 1)) {
                fcm = 2;
            } else {
                fcm = 1;
            }
        } else {
            fcm = 0;
        }
    } else {
        fcm = 0;
    }

    if (fcm != decoder->expectedFcm) {
        return 1;
    }

    if (fcm == 0) {
        decoder->modeA = 0;
        decoder->modeC = 0;
        ret = fn_82C60938(decoder, 0);
        if (decoder->status == 5) {
            return 1;
        }
    } else {
        decoder->modeA = 1;
        if (fcm == 2) {
            decoder->modeC = 0;
            ret = fn_82C851E0(decoder, 0);
            if (decoder->status == 5) {
                return 1;
            }
        } else {
            decoder->modeB = 1;
            ret = fn_82C87EA0(decoder, 0);
            if (ret != 0) {
                return ret;
            }
            ret = fn_82CBDF88(decoder);
        }
    }

    if (decoder->status == 5) {
        return 1;
    }
    return ret;
}
