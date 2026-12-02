typedef struct Reader_82CBC490 {
    unsigned __int64 cache; /* 0x00 */
    int available;          /* 0x08 */
    unsigned char *cur;     /* 0x0c */
    unsigned char *end;     /* 0x10 */
    int status;             /* 0x14 */
} Reader_82CBC490;

typedef struct HuffTable_82CBC490 {
    short *entries; /* 0x00 */
    int pad04;
    unsigned char bits; /* 0x08 */
} HuffTable_82CBC490;

typedef struct Sequence_82CBC490 {
    unsigned char pad00[0x4c];
    int halfPel; /* 0x4c */
} Sequence_82CBC490;

typedef struct Context_82CBC490 {
    unsigned char pad00[0x54];
    Reader_82CBC490 *reader; /* 0x54 */
    unsigned char pad58[0x19c - 0x58];
    int bitsX; /* 0x19c */
    int bitsY; /* 0x1a0 */
    unsigned char pad1A4[0x7b8 - 0x1a4];
    Sequence_82CBC490 *seq; /* 0x7b8 */
} Context_82CBC490;

typedef struct MotionVector_82CBC490 {
    int x : 16;
    int y : 12;
    unsigned int last : 1;
    unsigned int intra : 1;
    unsigned int flags : 2;
} MotionVector_82CBC490;

extern int fn_82CA6740(int value, int divisor);
extern int fn_82CA6768(int value, int divisor);
extern int lbl_83177368[2][6];

extern void fn_82C4E5E8(Reader_82CBC490 *reader);
extern unsigned int fn_82C4E3B0(Reader_82CBC490 *reader);
extern void fn_82C4E470(Reader_82CBC490 *reader, unsigned int count);

static __forceinline int ReadBits(Reader_82CBC490 *reader, unsigned int remaining)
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

static __forceinline int DecodeVlc(Reader_82CBC490 *reader, HuffTable_82CBC490 *table)
{
    short *entries;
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

                    v = ((unsigned __int64)p[0] << 8) + p[1];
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

void fn_82CBC490(Context_82CBC490 *ctx, HuffTable_82CBC490 *table, int mode, MotionVector_82CBC490 *out)
{
    Reader_82CBC490 *reader = ctx->reader;
    MotionVector_82CBC490 mv;
    int idx;

    idx = DecodeVlc(reader, table);
    mv = *out;
    if (mode == 8) {
        idx++;
        if (idx >= 37) {
            idx -= 37;
            mv.last = 1;
        } else {
            mv.last = 0;
        }
    } else {
        mv.last = 1;
    }
    mv.intra = 0;

    switch (idx) {
    case 0:
        mv.x = 0;
        mv.y = 0;
        break;
    case 35: {
        int halfPel = ctx->seq->halfPel;
        mv.x = ReadBits(reader, ctx->bitsX - halfPel);
        mv.y = ReadBits(reader, ctx->bitsY - halfPel);
        break;
    }
    case 36:
        mv.x = 0;
        mv.y = 0;
        mv.intra = 1;
        break;
    default: {
        int halfPel = ctx->seq->halfPel;
        int index;
        int bits;
        int val;
        int sign;

        index = fn_82CA6740(idx, 6);
        bits = lbl_83177368[0][index] - (halfPel != 0 && index == 5);
        val = bits > 0 ? ReadBits(reader, bits) : 0;
        sign = -(val & 1);
        mv.x = ((val >> 1) + lbl_83177368[1][index]) ^ sign;
        mv.x -= sign;

        index = fn_82CA6768(idx, 6);
        bits = lbl_83177368[0][index] - (halfPel != 0 && index == 5);
        val = bits > 0 ? ReadBits(reader, bits) : 0;
        sign = -(val & 1);
        mv.y = ((val >> 1) + lbl_83177368[1][index]) ^ sign;
        mv.y -= sign;
        break;
    }
    }
    *out = mv;
}
