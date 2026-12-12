typedef struct Reader_82C87EA0 {
    unsigned __int64 cache;
    int available; /* 0x08 */
    int pad0C[2];
    int error; /* 0x14 */
} Reader_82C87EA0;

typedef struct PanScanWin_82C87EA0 {
    unsigned int width;
    unsigned int height;
    unsigned int hOffset;
    unsigned int vOffset;
} PanScanWin_82C87EA0;

typedef struct Decoder_82C87EA0 {
    unsigned char pad0000[0x54];
    Reader_82C87EA0 *reader; /* 0x0054 */
    unsigned char pad0058[0xf78 - 0x58];
    int rounding; /* 0x0f78 */
    unsigned char pad0F7C[0x5420 - 0xf7c];
    int interlace;   /* 0x5420 */
    int topFirst;    /* 0x5424 */
    int repeatFirst; /* 0x5428 */
    unsigned char pad542C[0x5430 - 0x542c];
    int frameCounter; /* 0x5430 */
    unsigned char pad5434[0x54ac - 0x5434];
    int uvSampling; /* 0x54ac */
    unsigned char pad54B0[0x5510 - 0x54b0];
    int profile; /* 0x5510 */
    unsigned char pad5514[0x5518 - 0x5514];
    int frameRepeat; /* 0x5518 */
    unsigned char pad551C[0x5568 - 0x551c];
    int pulldown;     /* 0x5568 */
    int repeatFrames; /* 0x556c */
    unsigned char pad5570[0x563c - 0x5570];
    int panScan;  /* 0x563c */
    int repeat;   /* 0x5640 */
    unsigned char pad5644[0x56ec - 0x5644];
    int progressive; /* 0x56ec */
    unsigned char pad56F0[0x6070 - 0x56f0];
    void *display; /* 0x6070 */
} Decoder_82C87EA0;

extern void fn_82C4E5E8(Reader_82C87EA0 *reader);
extern int fn_82C87D70(Decoder_82C87EA0 *decoder, int apply);
extern int fn_82C5CFF0(Decoder_82C87EA0 *decoder, PanScanWin_82C87EA0 *wins, int *outCount);
extern int fn_82C5E1D8(Decoder_82C87EA0 *decoder, int format, int extended, int apply);
extern void fn_82C49098(void *display, Decoder_82C87EA0 *decoder, int count, PanScanWin_82C87EA0 *wins);
extern int fn_82C493B0(Decoder_82C87EA0 *decoder, int count, PanScanWin_82C87EA0 *wins);

static __forceinline unsigned int ReadBits(Reader_82C87EA0 *reader, unsigned int remaining)
{
    unsigned int value = 0;
    int available = reader->available;
    unsigned int take = available + 16;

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
    reader->cache <<= remaining;
    reader->available = available;
    if (available < 0) {
        fn_82C4E5E8(reader);
    }
    return value;
}

static __forceinline void SkipBits(Reader_82C87EA0 *reader, unsigned int remaining)
{
    int available = reader->available;
    unsigned int take = available + 16;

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

enum { VC1_OK = 0, VC1_ERROR = 1 };

/* A repeated slice header still consumes the bits for these fields. Keep the
 * first values and tolerate differences. Bitstream errors are checked separately. */
#define SET_OR_CHECK(field, expr) do { \
    if (apply) { \
        (field) = (expr); \
    } else if ((expr) != (field)) { \
        status = rejectMismatch ? VC1_ERROR : VC1_OK; \
    } \
} while (0)

int fn_82C87EA0(Decoder_82C87EA0 *decoder, int apply)
{
    int count = 0;
    PanScanWin_82C87EA0 wins[4];
    enum { rejectMismatch = 0 };
    int status = VC1_OK;
    int rc;

    rc = fn_82C87D70(decoder, apply);
    if (rc != 0) {
        return rc;
    }
    if (decoder->frameCounter != 0) {
        SkipBits(decoder->reader, 8);
    }
    if (decoder->interlace != 0) {
        if (decoder->pulldown != 0 && decoder->progressive == 0) {
            SET_OR_CHECK(decoder->topFirst, ReadBits(decoder->reader, 1));
            SET_OR_CHECK(decoder->repeatFirst, ReadBits(decoder->reader, 1));
        } else {
            SET_OR_CHECK(decoder->repeatFrames, ReadBits(decoder->reader, 2));
        }
    }
    if (decoder->panScan != 0) {
        fn_82C5CFF0(decoder, wins, &count);
    }
    SET_OR_CHECK(decoder->rounding, ReadBits(decoder->reader, 1));
    SET_OR_CHECK(decoder->uvSampling, ReadBits(decoder->reader, 1));
    if (decoder->repeat != 0 && (decoder->profile == 0 || decoder->profile == 1)) {
        decoder->frameRepeat = ReadBits(decoder->reader, 2);
        if (decoder->frameRepeat == 3) {
            while (ReadBits(decoder->reader, 1) != 0) {
                decoder->frameRepeat++;
            }
        }
    }
    if (decoder->profile == 2 || decoder->profile == 4) {
        int format = ReadBits(decoder->reader, 3);

        if (format == 7) {
            format = ReadBits(decoder->reader, 4);
            if (format >= 14) {
                return VC1_ERROR;
            }
            rc = fn_82C5E1D8(decoder, format + 0x70, 1, apply);
        } else {
            rc = fn_82C5E1D8(decoder, format, 0, apply);
        }
        if (rc != 0) {
            return rc;
        }
    }
    if (decoder->reader->error != 0) {
        return VC1_ERROR;
    }
    if (apply) {
        fn_82C49098(decoder->display, decoder, count, wins);
        rc = fn_82C493B0(decoder, count, wins);
        if (rc != 0) {
            return rc;
        }
    }
    return status;
}
