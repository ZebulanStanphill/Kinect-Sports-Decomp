typedef struct BitReader_82C4E290 {
    unsigned __int64 cache; /* 0x0 */
    int bitCount;           /* 0x8 */
    unsigned char *cur;     /* 0xc */
    unsigned char *last;    /* 0x10 */
    int status;             /* 0x14 */
    int canRefill;          /* 0x18 */
} BitReader_82C4E290;

extern void fn_82C4E0F8(BitReader_82C4E290 *reader);

unsigned int fn_82C4E290(BitReader_82C4E290 *reader, unsigned int count)
{
    unsigned int need;
    int partial = reader->bitCount & 7;
    unsigned char *cur;

    need = count + 8;
    if (partial != 0) {
        need = partial + count;
    }
    cur = reader->cur;
    while (need > (unsigned int)(reader->bitCount + 16)) {
        if (cur <= reader->last) {
            int bits = reader->bitCount;

            if (bits > 40) {
                if (need > (unsigned int)(bits + 16)) {
                    return (0xffffffff >> count) &
                           (unsigned int)((((unsigned __int64)*cur >> (unsigned char)(bits - 8)) +
                                           reader->cache) >> (32 - need));
                }
                break;
            }
            {
                int shift = 40 - bits;
                unsigned __int64 next = *cur++;

                reader->bitCount = bits + 8;
                reader->cur = cur;
                reader->cache = (next << shift) + reader->cache;
            }
        } else {
            if (reader->canRefill != 1) {
                break;
            }
            fn_82C4E0F8(reader);
            cur = reader->cur;
        }
    }
    return (0xffffffff >> count) & (unsigned int)(reader->cache >> (64 - need));
}
