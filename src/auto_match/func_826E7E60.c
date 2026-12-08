typedef struct Stream_826E7468 {
    unsigned char *data; /* 0x0 */
    int unk4;            /* 0x4 */
    unsigned int pos;    /* 0x8 */
    unsigned int bitPos; /* 0xc */
} Stream_826E7468;

typedef struct Cxform_826E7E60 {
    float m[4][2]; /* [channel][0] = multiply, [channel][1] = add */
} Cxform_826E7E60;

extern unsigned int fn_826E7468(Stream_826E7468 *stream, unsigned int bits);

static __forceinline void Align(Stream_826E7468 *stream)
{
    if (stream->bitPos != 0) {
        stream->pos++;
    }
    stream->bitPos = 0;
}

static __forceinline unsigned int ReadBit(Stream_826E7468 *stream)
{
    unsigned int bit = stream->data[stream->pos] & (0x80 >> stream->bitPos);
    stream->bitPos++;
    return bit != 0;
}

static __forceinline int ReadSInt(Stream_826E7468 *stream, unsigned int bits)
{
    unsigned int value = fn_826E7468(stream, bits);
    if (value & (1 << (bits - 1))) {
        value |= -1 << bits;
    }
    return (int)value;
}

/* Reads an RGB colour transform: the alpha multiply and add stay at 1. */
void fn_826E7E60(Stream_826E7468 *stream, Cxform_826E7E60 *cxform)
{
    unsigned int hasAdd;
    unsigned int hasMult;
    unsigned int bits;
    int i;

    Align(stream);
    hasAdd = ReadBit(stream);
    hasMult = ReadBit(stream);
    bits = fn_826E7468(stream, 4);
    if (hasMult != 0) {
        cxform->m[0][0] = (float)ReadSInt(stream, bits) * (1.0f / 256.0f);
        cxform->m[1][0] = (float)ReadSInt(stream, bits) * (1.0f / 256.0f);
        cxform->m[2][0] = (float)ReadSInt(stream, bits) * (1.0f / 256.0f);
        cxform->m[3][0] = 1.0f;
    } else {
        for (i = 0; i < 4; i++) {
            cxform->m[i][0] = 1.0f;
        }
    }
    if (hasAdd != 0) {
        cxform->m[0][1] = (float)ReadSInt(stream, bits);
        cxform->m[1][1] = (float)ReadSInt(stream, bits);
        cxform->m[2][1] = (float)ReadSInt(stream, bits);
        cxform->m[3][1] = 1.0f;
    } else {
        for (i = 0; i < 4; i++) {
            cxform->m[i][1] = 0.0f;
        }
    }
}
