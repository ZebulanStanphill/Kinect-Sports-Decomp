typedef int (*ByteFn_82C304E0)(unsigned char b);

typedef struct BitReader_82C304E0 {
    char pad0[0x1c];
    unsigned char *ptr;     /* 0x1c */
    unsigned int count;     /* 0x20 */
    unsigned int buf;       /* 0x24 */
    unsigned int bits;      /* 0x28 */
    unsigned int hold;      /* 0x2c */
    unsigned int rem;       /* 0x30 */
    char pad34[0x54 - 0x34];
    ByteFn_82C304E0 readByte; /* 0x54 */
} BitReader_82C304E0;

extern int fn_82A6CF00(BitReader_82C304E0 *s, int a, int b);

int fn_82C304E0(BitReader_82C304E0 *s, int *out)
{
    int hr = 0;
    unsigned int v;
    unsigned int n;
    unsigned int rem;
    unsigned int take;
    unsigned char b;
    int c;

    if (!(s->bits > 0))
        goto refill;
    do {
        n = 0;
        v = s->buf << (32 - s->bits);
        while ((v & 0x80000000) != 0) {
            v <<= 1;
            n++;
        }
        *out += n;
        s->bits = s->bits - n - 1;
        if ((int)s->bits >= 0)
            return hr;
refill:
        rem = s->rem;
        s->bits = 0;
        if (rem != 0) {
            take = (rem > 32) ? 32 : rem;
            rem -= take;
            s->bits = take;
            s->rem = rem;
            s->buf = (s->hold >> rem) | (s->buf << take);
            s->hold = ((1 << rem) - 1) & s->hold;
        }
        while (s->bits <= 24 && s->count > 0) {
            s->buf = s->buf << 8;
            c = s->readByte(*s->ptr++);
            s->buf = (c & 0xff) | s->buf;
            s->bits = s->bits + 8;
            s->count = s->count - 1;
        }
    } while (s->bits >= 1 || (hr = fn_82A6CF00(s, 2, 1)) >= 0);
    return hr;
}
