typedef struct Config_82E67700 {
    char pad0[0x8];
    int bits;          /* 0x08 */
    int maxSize;       /* 0x0C */
    char pad10[0x3C - 0x10];
    int version;       /* 0x3C */
    char pad40[0xD4 - 0x40];
    int enabled;       /* 0xD4 */
    char padD8[0x25C - 0xD8];
    int extended;      /* 0x25C */
} Config_82E67700;

typedef struct Encoder_82E67700 {
    Config_82E67700 *config;
    char pad4[0x109C0 - 0x4];
    int pending;       /* 0x109C0 */
} Encoder_82E67700;

typedef struct Stream_82E67700 {
    unsigned int base;      /* 0x00 */
    char pad4[0x24 - 0x4];
    unsigned int pos;       /* 0x24 */
    unsigned int size;      /* 0x28 */
    char pad2C[0x34 - 0x2C];
    short headerBits;       /* 0x34 */
    char pad36[0x38 - 0x36];
    int headerSize;         /* 0x38 */
    char pad3C[0x40 - 0x3C];
    int capacity;           /* 0x40 */
    int written;            /* 0x44 */
    int bitPos;             /* 0x48 */
    char pad4C[0x58 - 0x4C];
    __int64 time;           /* 0x58 */
    char pad60[0x68 - 0x60];
    unsigned int timeScale; /* 0x68 */
    char pad6C[0x74 - 0x6C];
    unsigned int *header;   /* 0x74 */
    unsigned int *out1;     /* 0x78 */
    unsigned int *out2;     /* 0x7C */
    unsigned char sequence; /* 0x80 */
    unsigned char busy;     /* 0x81 */
    char pad82[0x84 - 0x82];
    int flag84;             /* 0x84 */
    int ready;              /* 0x88 */
    char pad8C[0x90 - 0x8C];
    int flag90;             /* 0x90 */
} Stream_82E67700;

extern void fn_82E674C0(unsigned int *src, int bits, unsigned int dst, int bitOffset,
                        unsigned int remaining, unsigned char headerBits);

static unsigned int ToBigEndian(unsigned int value)
{
    unsigned char *b = (unsigned char *)&value;
    return ((unsigned int)(unsigned short)((b[0] << 8) | b[1]) << 16 | (b[2] << 8)) | b[3];
}

int fn_82E67700(Encoder_82E67700 *enc, Stream_82E67700 *s, int unused, int *size, int flush,
                __int64 when)
{
    Config_82E67700 *config;
    unsigned int *header;
    int hr;
    int shift;
    int bits;
    unsigned char headerBits;
    int total;
    int bitsField;

    header = s->header;
    config = enc->config;
    hr = 0;
    shift = 0;
    bits = (s->pos - (unsigned int)header) * 8 + s->bitPos;

    if (config->enabled != 1) {
        s->busy = 0;
        s->flag90 = 0;
        s->ready = 1;
        if (flush) {
            *s->out1 = 0;
            *s->out2 = 0;
        }
        goto exit;
    }

    *size += bits;
    *size = *size < config->maxSize ? *size : config->maxSize;

    if (enc->config->version <= 2) {
        int limit = (8 << config->bits) - 8;
        shift = 4;
        if (*size > 0 && (s->capacity - *size > limit || s->capacity > (limit - 16) * 2) &&
            (flush || (enc->pending && when < 0))) {
            hr = 0x8001000C;
            goto exit;
        }
        if (*size > limit && (flush || (enc->pending && when < 0))) {
            hr = 0x8001000C;
            goto exit;
        }
    }

    bitsField = config->bits;
    if (config->enabled != 0) {
        if (config->version <= 2)
            headerBits = (unsigned char)(bitsField + 11);
        else if (config->extended)
            headerBits = (unsigned char)(bitsField + 17);
        else
            headerBits = (unsigned char)(bitsField + 6);
    } else {
        headerBits = 0;
    }

    if (bits != 0) {
        unsigned int dst;
        if (!flush)
            goto advance;
        header = s->header;
        dst = (unsigned int)(header + (headerBits >> 5));
        fn_82E674C0(header, bits, dst, headerBits - (headerBits >> 5) * 32, s->size - dst + s->base,
                    headerBits);
    }

    if (flush) {
        *s->out1 = 0;
        *s->out2 = 0;
        if (s->sequence >= 16)
            s->sequence = 0;
        if (headerBits < 32)
            *header &= ToBigEndian(0xFFFFFFFFu >> headerBits);
        else
            *header = 0;
        *header |= ToBigEndian((unsigned int)s->sequence << 28);
        if (config->version <= 2) {
            *header |= ToBigEndian((unsigned int)hr << (28 - shift));
            *header |= ToBigEndian(*size << (25 - shift - config->bits));
        } else {
            s->headerBits = headerBits;
            s->headerSize = *size;
            *header |= ToBigEndian(config->maxSize << (26 - config->bits));
        }
        s->sequence++;
    }

advance:
    total = headerBits + s->bitPos;
    s->pos += total / 8;
    s->written += total / 8;
    s->bitPos = total % 8;
    if (s->pos > s->size + s->base && flush)
        return 0x80040003;
    s->busy = 0;
    if (config->version <= 2)
        s->flag84 = 1;
    s->ready = 1;
    s->time -= (unsigned __int64)s->timeScale * headerBits;
exit:
    return hr;
}
