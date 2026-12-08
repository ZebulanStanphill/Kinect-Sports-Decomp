typedef struct BitWriter_82E69048 {
    int pad00;
    int written;         /* 0x04 */
    char *out;           /* 0x08 */
    union {
        unsigned int bits; /* 0x0c */
        char top;
    } cache;
    unsigned int free; /* 0x10 */
} BitWriter_82E69048;

void fn_82E69048(BitWriter_82E69048 *w)
{
    int pending;
    char mask;
    int value;

    if (w->free != 32) {
        for (pending = 32 - w->free; pending > 0; pending -= 8) {
            if (pending < 8) {
                mask = (char)((0xff >> (8 - pending)) << (8 - pending));
                value = w->cache.top & mask;
                *w->out = *w->out & ~mask;
                *w->out = value | *w->out;
                w->out++;
            } else {
                *w->out = w->cache.top;
                w->out++;
            }
            w->written++;
            w->cache.bits <<= 8;
        }
    }
    w->free = 32;
    w->cache.bits = 0;
}
