typedef struct BitStream_82A6D200 {
    char pad0[0x1c];
    unsigned char *next;    /* 0x1c */
    unsigned int bytesLeft; /* 0x20 */
    unsigned int dot;       /* 0x24 */
    unsigned int bitsLeft;  /* 0x28 */
    unsigned int dotT;      /* 0x2c */
    unsigned int bitsDotT;  /* 0x30 */
    char pad34[0x54 - 0x34];
    unsigned int (*readByte)(unsigned char b); /* 0x54 */
} BitStream_82A6D200;

extern int fn_82A6CF00(BitStream_82A6D200 *bs, int mode, unsigned int numBits);

int fn_82A6D200(void *stream, unsigned int numBits)
{
    BitStream_82A6D200 *bs = (BitStream_82A6D200 *)stream;
    int hr = 0;
    unsigned int bits, extra, rest;
    bits = bs->bitsLeft;
    if (bits < numBits) {
        rest = bs->bitsDotT;
        if (rest != 0) {
            extra = 0x20 - bits;
            if (extra >= rest)
                extra = rest;
            rest = rest - extra;
            bs->bitsDotT = rest;
            bs->dot = (bs->dot << extra) | (bs->dotT >> rest);
            bs->dotT = bs->dotT & ((1 << rest) - 1);
            bs->bitsLeft = bs->bitsLeft + extra;
        }
        while (bs->bitsLeft <= 0x18 && bs->bytesLeft > 0) {
            bs->dot = bs->dot << 8;
            extra = bs->readByte(*bs->next++);
            bs->dot = (extra & 0xff) | bs->dot;
            /* Writing through the original parameter keeps the store order the compiler emitted. */
            ((BitStream_82A6D200 *)stream)->bytesLeft = bs->bytesLeft - 1;
            bs->bitsLeft = bs->bitsLeft + 8;
        }
        if (bs->bitsLeft < numBits) {
            hr = fn_82A6CF00(bs, 2, numBits);
            if (hr < 0)
                goto exit;
        }
    }
    bs->bitsLeft = bs->bitsLeft - numBits;
exit:
    return hr;
}
