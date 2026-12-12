typedef struct Reader_82C7D7D8 {
    unsigned __int64 cache; /* 0x00 */
    int available;          /* 0x08 */
    unsigned char *cur;     /* 0x0c */
    unsigned char *end;     /* 0x10 */
    int status;             /* 0x14 */
} Reader_82C7D7D8;

typedef struct HuffTable_82C7D7D8 {
    short *entries; /* 0x00 */
    int pad04;
    unsigned char bits; /* 0x08 */
} HuffTable_82C7D7D8;

typedef struct Sequence_82C7D7D8 {
    unsigned char pad00[0x4c];
    int halfPel; /* 0x4c */
} Sequence_82C7D7D8;

typedef struct Context_82C7D7D8 {
    unsigned char pad00[0x54];
    Reader_82C7D7D8 *reader; /* 0x54 */
    unsigned char pad58[0x19c - 0x58];
    int bitsX; /* 0x19c */
    int bitsY; /* 0x1a0 */
    unsigned char pad1A4[0x7b8 - 0x1a4];
    Sequence_82C7D7D8 *seq; /* 0x7b8 */
} Context_82C7D7D8;

typedef struct MotionVector_82C7D7D8 {
    int x : 16;
    int y : 12;
    unsigned int last : 1;
    unsigned int intra : 1;
    unsigned int flags : 2;
} MotionVector_82C7D7D8;

extern void fn_82C4E5E8(Reader_82C7D7D8 *reader);
extern unsigned int fn_82C4E3B0(Reader_82C7D7D8 *reader);
extern void fn_82C4E470(Reader_82C7D7D8 *reader, unsigned int count);

/* Both motion components use this group of decoder constants. The scale,
 * symbol and population-count tables lie between the motion and prefix tables. */
static const int s_motionBits[6] = {
    0, 2, 3, 4, 5, 8,
};

static const int s_motionBase[6] = {
    0, 1, 3, 7, 15, 31,
};

static const double s_scales[4] = {
    1.0, 0.75, 0.625, 0.5,
};

static const int s_symbols[16] = {
    3, 5, 6, 9, 10, 12, 17, 18,
    20, 24, 33, 34, 36, 40, 48, 0,
};

static const int s_popCount[32] = {
    0, 1, 1, 2, 1, 2, 2, 3,
    1, 2, 2, 3, 2, 3, 3, 4,
    1, 2, 2, 3, 2, 3, 3, 4,
    2, 3, 3, 4, 3, 4, 4, 5,
};

static const int s_prefixBits[4] = {
    1, 2, 3, 6,
};

static __forceinline unsigned int ReadBits(Reader_82C7D7D8 *reader, unsigned int remaining)
{
    unsigned int value = 0;
    int available = reader->available;
    unsigned int take = available + 16;

    if (remaining > 32) {
        return 0;
    }
    if (remaining == 0) {
        return 0;
    }

    while (remaining > take && take != 0) {
        unsigned int part = (unsigned int)(reader->cache >> (64 - take));
        remaining -= take;
        available -= take;
        reader->available = available;
        value += part << remaining;
        reader->cache <<= take;
        if (available < 0) {
            fn_82C4E5E8(reader);
        }
        available = reader->available;
        take = available + 16;
    }

    value += (unsigned int)(reader->cache >> (64 - remaining));
    available -= remaining;
    reader->available = available;
    reader->cache <<= remaining;
    if (available < 0) {
        fn_82C4E5E8(reader);
    }
    return value;
}

static __forceinline int DecodeVlc(Reader_82C7D7D8 *reader, HuffTable_82C7D7D8 *table)
{
    const short *entries;
    int entry;

    if (table == 0) {
        reader->status = 3;
        return 0;
    }

    entries = table->entries;
    entry = entries[reader->cache >> (64U - table->bits)];
    if (entry >= 0) {
        unsigned int len = entry & 0xf;
        int avail = reader->available;
        reader->cache <<= len;
        reader->available = avail - len;
        if (avail < (int)len) {
            do {
                unsigned char *p = reader->cur;
                if (p < reader->end - 4) {
                    unsigned __int64 v;
                    int c;

                    v = p[1] + ((unsigned __int64)p[0] << 8);
                    v = (v << 8) + p[2];
                    v = (v << 8) + p[3];
                    v = (v << 8) + p[4];
                    v = (v << 8) + p[5];
                    c = reader->available;
                    reader->cache = (v << -c) + reader->cache;
                    reader->available = c + 0x30;
                    reader->cur = p + 6;
                    break;
                }
            } while (fn_82C4E3B0(reader) == 1);
        }
        entry >>= 4;
    } else {
        fn_82C4E470(reader, table->bits);
        do {
            entry += (int)(reader->cache >> 63);
            fn_82C4E470(reader, 1);
            entry = entries[entry + 0x8000];
        } while (entry < 0);
    }
    return entry;
}

void fn_82C7D7D8(Context_82C7D7D8 *ctx, HuffTable_82C7D7D8 *table, MotionVector_82C7D7D8 *out)
{
    const int *motionBase = s_motionBase;
    const int *prefixBits = s_prefixBits;
    const int *motionBits = s_motionBits;
    int idx;

    idx = DecodeVlc(ctx->reader, table);
    idx++;
    if (idx >= 38) {
        idx -= 38;
        out->last = 1;
    } else {
        out->last = 0;
    }
    out->intra = 0;

    switch (idx) {
    case 0:
        out->y = 0;
        out->x = 0;
        break;
    case 36:
        out->x = ReadBits(ctx->reader, ctx->bitsX - ctx->seq->halfPel);
        out->y = ReadBits(ctx->reader, ctx->bitsY - ctx->seq->halfPel);
        break;
    case 37:
        out->intra = 1;
        out->y = 0;
        out->x = 0;
        break;
    default: {
        int index;
        int adj;
        int val;
        int sign;

        if (idx < 0) {
            idx = 0;
        }
        index = idx % 6;
        adj = (ctx->seq->halfPel != 0 && index == 5) ? 1 : 0;
        if (index > 1) {
            int width = prefixBits[index - 2];
            int extraBits = width - adj;
            int prefix;
            if (ReadBits(ctx->reader, 1) != 0) {
                prefix = 0;
            } else if (ReadBits(ctx->reader, 1) != 0) {
                prefix = 1;
            } else {
                prefix = (ReadBits(ctx->reader, 1) == 0) + 2;
            }
            val = (1 << extraBits) * prefix + ReadBits(ctx->reader, extraBits);
        } else {
            val = ReadBits(ctx->reader, motionBits[index]);
        }
        sign = -(val & 1);
        out->x = ((val >> 1) + motionBase[index]) ^ sign;
        out->x -= sign;

        index = idx / 6;
        adj = (ctx->seq->halfPel != 0 && index == 5) ? 1 : 0;
        val = 0;
        if (index > 1) {
            if ((unsigned int)(index - 2) < 4) {
                int width = prefixBits[index - 2];
                int extraBits = width - adj;
                int prefix;
                if (ReadBits(ctx->reader, 1) != 0) {
                    prefix = 0;
                } else if (ReadBits(ctx->reader, 1) != 0) {
                    prefix = 1;
                } else {
                    prefix = (ReadBits(ctx->reader, 1) == 0) + 2;
                }
                val = (1 << extraBits) * prefix + ReadBits(ctx->reader, extraBits);
            }
        } else {
            if ((unsigned int)index < 6) {
                val = ReadBits(ctx->reader, motionBits[index] - adj);
            } else {
                return;
            }
        }
        if ((unsigned int)index < 6) {
            sign = -(val & 1);
            out->y = ((val >> 1) + motionBase[index]) ^ sign;
            out->y -= sign;
        }
        break;
    }
    }
}
