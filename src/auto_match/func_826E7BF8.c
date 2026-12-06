typedef struct BitReader_826E7BF8 {
    const unsigned char *data; /* 0x0 */
    unsigned int size;         /* 0x4 */
    unsigned int bytePos;      /* 0x8 */
    unsigned int bitPos;       /* 0xc */
} BitReader_826E7BF8;

extern void fn_8268CC00(float *v);
extern int fn_826E7468(BitReader_826E7BF8 *r, int bits);
extern float lbl_82054148;

static __forceinline unsigned int ReadBit_826E7BF8(BitReader_826E7BF8 *r)
{
    unsigned int bit = r->data[r->bytePos] & (1 << (7 - r->bitPos));

    r->bitPos++;
    if (r->bitPos >= 8) {
        r->bitPos = 0;
        r->bytePos++;
    }
    return bit;
}

static __forceinline int ReadSigned_826E7BF8(BitReader_826E7BF8 *r, int bits)
{
    int value = fn_826E7468(r, bits);

    if (value & (1 << (bits - 1))) {
        value |= -1 << bits;
    }
    return value;
}

void fn_826E7BF8(BitReader_826E7BF8 *r, float *v)
{
    float scale;
    unsigned int present;
    int bits;

    if (r->bitPos != 0) {
        r->bytePos++;
    }
    r->bitPos = 0;
    fn_8268CC00(v);
    present = ReadBit_826E7BF8(r);
    scale = lbl_82054148;
    if (present != 0) {
        bits = fn_826E7468(r, 5);
        v[0] = (float)ReadSigned_826E7BF8(r, bits) * scale;
        v[4] = (float)ReadSigned_826E7BF8(r, bits) * scale;
    }
    if (ReadBit_826E7BF8(r) != 0) {
        bits = fn_826E7468(r, 5);
        v[3] = (float)ReadSigned_826E7BF8(r, bits) * scale;
        v[1] = (float)ReadSigned_826E7BF8(r, bits) * scale;
    }
    bits = fn_826E7468(r, 5);
    if (bits > 0) {
        v[2] = (float)ReadSigned_826E7BF8(r, bits);
        v[5] = (float)ReadSigned_826E7BF8(r, bits);
    }
}
