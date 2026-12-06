extern const unsigned char lbl_8329F180[]; /* leading zero counts, one nibble per 4-bit value */
extern const unsigned int lbl_820F8978[];  /* interpolation table, 256 + 1 entries */
extern const unsigned int lbl_820F8D80[];  /* scale per normalisation shift */

/* Table-driven fixed-point function of the length of the vector (x, y); -1 for the null vector. */
unsigned int fn_82C421D8(int x, int y)
{
    unsigned __int64 square = (__int64)x * x + (__int64)y * y;
    unsigned __int64 scaled = square >> 20;
    unsigned int top = (unsigned int)(scaled >> 32);
    int shift = 0;
    int bits;
    unsigned int mantissa;
    unsigned int index;
    unsigned int value;

    if (top == 0) {
        top = (unsigned int)scaled;
        shift = 32;
        if (top == 0) {
            return 0xffffffff;
        }
    }
    while ((top & 0xff000000) == 0) {
        top <<= 8;
        shift += 8;
    }
    shift += ((lbl_8329F180[top >> 25] >> ((top >> 22) & 4)) & 0xf) + 1;
    bits = shift - 20;
    if (bits > 32) {
        mantissa = (unsigned int)(square << (bits - 32));
    } else {
        mantissa = (unsigned int)(square >> (32 - bits));
    }
    index = mantissa >> 24;
    value = lbl_820F8978[index] -
            (unsigned int)(((unsigned __int64)(lbl_820F8978[index] - lbl_820F8978[index + 1]) *
                            (mantissa << 8)) >>
                           32);
    return (unsigned int)(((unsigned __int64)value * lbl_820F8D80[shift]) >> 32);
}
