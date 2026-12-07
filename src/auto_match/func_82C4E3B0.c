typedef struct Bits_82C4E3B0 {
    unsigned __int64 acc; /* 0x00 */
    int nbits;            /* 0x08 */
    unsigned char *cur;   /* 0x0C */
    unsigned char *end;   /* 0x10 */
    int status;           /* 0x14 */
    int refill;           /* 0x18 */
} Bits_82C4E3B0;

extern void fn_82C4E0F8(Bits_82C4E3B0 *bits);

/* Feeds the remaining bytes into the bit accumulator one at a time. Returns 1 when the
 * buffer had to be refilled, else 0 (marking the end of the data once it runs dry). */
int fn_82C4E3B0(Bits_82C4E3B0 *bits)
{
    unsigned char *p;

    if (bits->cur <= bits->end) {
        p = bits->cur;
        while (p <= bits->end) {
            int c = bits->nbits;

            bits->acc += (unsigned __int64)*p++ << (0x28 - c);
            bits->nbits = c + 8;
        }
        bits->cur = p;
        if (bits->nbits >= 0) {
            return 0;
        }
    }
    if (bits->refill == 1) {
        fn_82C4E0F8(bits);
        return 1;
    }
    if (bits->nbits < -16) {
        if (bits->status == 0) {
            bits->status = 2;
        }
        bits->nbits = 0x7F;
    }
    return 0;
}
