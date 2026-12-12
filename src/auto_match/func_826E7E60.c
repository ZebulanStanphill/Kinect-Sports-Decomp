static float kOne = 1.0f;
static float kZero = 0.0f;

typedef struct Stream_826E7468 {
    const unsigned char *data; /* 0x0 */
    unsigned int size;         /* 0x4 */
    unsigned int pos;          /* 0x8 */
    unsigned int bitPos;       /* 0xc */
} Stream_826E7468;

typedef struct Cxform_826E7E60 {
    float m[4][2]; /* [channel][0] = multiply, [channel][1] = add */
} Cxform_826E7E60;

extern unsigned int fn_826E7468(Stream_826E7468 *stream, unsigned int bits);

/* A present group has signed components of the nonzero width read from the header. */
#define READ_COMPONENT(dst, scale)                                          \
    do {                                                                    \
        int value = fn_826E7468(stream, bits);                              \
        if (value & (1u << (bits - 1))) {                                   \
            value |= ~0u << bits;                                           \
        }                                                                   \
        (dst) = (float)value * (scale);                                     \
    } while (0)

void fn_826E7E60(Stream_826E7468 *stream, Cxform_826E7E60 *cxform)
{
    unsigned int hasAdd;
    unsigned int hasMult;
    unsigned int bits;
    int i;

    if (stream->bitPos != 0) {
        stream->pos++;
    }

    /* The two flags start a new byte. */
    stream->bitPos = 0;
    {
        unsigned int bit = stream->data[stream->pos] & (0x80 >> stream->bitPos);
        stream->bitPos++;
        hasAdd = bit != 0;
    }
    {
        unsigned int bit = stream->data[stream->pos] & (0x80 >> stream->bitPos);
        stream->bitPos++;
        hasMult = bit != 0;
    }
    bits = fn_826E7468(stream, 4);
    if (hasMult != 0) {
        READ_COMPONENT(cxform->m[0][0], 1.0f / 256.0f);
        READ_COMPONENT(cxform->m[1][0], 1.0f / 256.0f);
        READ_COMPONENT(cxform->m[2][0], 1.0f / 256.0f);
        cxform->m[3][0] = kOne;
    } else {
        for (i = 0; i < 4; i++) {
            cxform->m[i][0] = kOne;
        }
    }
    if (hasAdd != 0) {
        READ_COMPONENT(cxform->m[0][1], 1.0f);
        READ_COMPONENT(cxform->m[1][1], 1.0f);
        READ_COMPONENT(cxform->m[2][1], 1.0f);
        cxform->m[3][1] = kOne;
    } else {
        for (i = 0; i < 4; i++) {
            cxform->m[i][1] = kZero;
        }
    }
}
