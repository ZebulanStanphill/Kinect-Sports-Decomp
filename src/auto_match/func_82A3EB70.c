typedef struct {
    unsigned char pad0[0x2b04];
    const unsigned char *cur, *end;
    unsigned char pad1[0x2eb0 - 0x2b0c];
    unsigned bits;
    signed char count;
    unsigned char pad2[2], exhausted;
} Reader_82A3EB70;

typedef struct {
    const unsigned char *cur, *end;
    unsigned bits;
    signed char count;
    unsigned char exhausted;
} Cache_82A3EB70;

unsigned _CountLeadingZeros(unsigned);
extern unsigned fn_82A3BE50(void *, int);
extern int fn_82A3F208(void *, int, const unsigned char *, unsigned char, short *, short *);

static __forceinline int refill_82A3EB70(Cache_82A3EB70 *s)
{
    unsigned word;
    if (s->cur >= s->end) {
        s->exhausted = 1;
        return 0;
    }
    word = (s->cur[1] << 8) | s->cur[0];
    s->cur += 2;
    s->bits |= word << -s->count;
    s->count += 16;

    return 1;
}

static __forceinline void drop_82A3EB70(Cache_82A3EB70 *s, int count)
{
    s->bits <<= count;
    s->count -= count;
    if (s->count <= 0 && refill_82A3EB70(s) && s->count <= 0)
        refill_82A3EB70(s);
}

static __forceinline int read_82A3EB70(Cache_82A3EB70 *s, int n)
{
    int value = s->bits >> (32 - n);
    drop_82A3EB70(s, n);
    return value;
}

static __forceinline short decode_82A3EB70(Cache_82A3EB70 *s, short *table, short *tree, unsigned char *lens)
{
    short symbol = table[s->bits >> 24];
    if (symbol < 0) {
        unsigned mask = 0x800000;
        do {
            symbol = (short)-symbol;
            /* The next bit chooses a child of this internal node. */
            symbol = tree[2 * symbol + ((_CountLeadingZeros(s->bits & mask) >> 5) ^ 1)];
            mask >>= 1;
        } while (symbol < 0);
    }
    drop_82A3EB70(s, lens[symbol]);
    return symbol;
}

static __forceinline unsigned char delta_82A3EB70(int prev, int symbol)
{
    int value = prev - symbol + 17;
    if (value >= 17)
        value -= 17;
    return (unsigned char)value;
}

unsigned char fn_82A3EB70(Reader_82A3EB70 *reader, int count, const unsigned char *prev,
                          unsigned char *lengths)
{
    unsigned char lens[20];
    short tree[96], table[256];
    Cache_82A3EB70 cache;
    int i;
    for (i = 0; i < 20; i++)
        lens[i] = (unsigned char)fn_82A3BE50(reader, 4);
    if (reader->exhausted)
        return 0;
    fn_82A3F208(reader, 20, lens, 8, table, tree);
    cache.cur = reader->cur;
    cache.bits = reader->bits;
    cache.count = reader->count;
    cache.exhausted = reader->exhausted;
    cache.end = reader->end;
    for (i = 0; i < count; i++) {
        int symbol = decode_82A3EB70(&cache, table, tree, lens);
        if (cache.exhausted)
            break;
        if (symbol == 17) {
            int run = read_82A3EB70(&cache, 4) + 4;
            if (i + run >= count)
                run = count - i;
            if (run > 0) {
                int n = run;
                unsigned char *p = lengths + i;
                while (n--)
                    *p++ = 0;
                i += run;
            }
            i--;
        } else if (symbol == 18) {
            int run = read_82A3EB70(&cache, 5) + 20;
            if (i + run >= count)
                run = count - i;
            if (run > 0) {
                int n = run;
                unsigned char *p = lengths + i;
                while (n--)
                    *p++ = 0;
                i += run;
            }
            i--;
        } else if (symbol == 19) {
            int run = read_82A3EB70(&cache, 1) + 4;
            unsigned char value;
            if (i + run >= count)
                run = count - i;
            symbol = decode_82A3EB70(&cache, table, tree, lens);
            value = delta_82A3EB70(prev[i], symbol);
            if (run > 0) {
                int n = run;
                unsigned char *p = lengths + i;
                while (n--)
                    *p++ = value;
                i += run;
            }
            i--;
        } else
            lengths[i] = delta_82A3EB70(prev[i], symbol);
    }
    reader->cur = cache.cur;
    reader->exhausted = cache.exhausted;
    reader->bits = cache.bits;
    reader->count = cache.count;
    return !cache.exhausted;
}
