typedef struct Reader_830C7288 {
    unsigned __int64 cache; /* 0x00 */
    int available;          /* 0x08 */
    unsigned char *cur;     /* 0x0c */
    unsigned char *end;     /* 0x10 */
    int status;             /* 0x14 */
} Reader_830C7288;

typedef struct HuffTable_830C7288 {
    short *entries; /* 0x00 */
    int pad04;
    unsigned char bits; /* 0x08 */
} HuffTable_830C7288;

typedef struct Context_830C7288 {
    Reader_830C7288 *reader; /* 0x00 */
    unsigned char pad04[0x10];
    int *mvTable; /* 0x14 */
    unsigned char pad18[0x2e];
    unsigned short bitsX; /* 0x46 */
    unsigned short bitsY; /* 0x48 */
} Context_830C7288;

extern void fn_82C4E5E8(Reader_830C7288 *reader);
extern unsigned int fn_82C4E3B0(Reader_830C7288 *reader);
extern void fn_82C4E470(Reader_830C7288 *reader, unsigned int count);

static __forceinline int ReadBits(Reader_830C7288 *reader, unsigned int remaining)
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

static __forceinline int DecodeVlc(Reader_830C7288 *reader, HuffTable_830C7288 *table)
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
        return entry >> 4;
    } else {
        fn_82C4E470(reader, table->bits);
        do {
            entry += (int)(reader->cache >> 63);
            fn_82C4E470(reader, 1);
            entry = entries[entry + 0x8000];
        } while (entry < 0);
        return entry;
    }
}

int fn_830C7288(Context_830C7288 *ctx, HuffTable_830C7288 *table)
{
    Reader_830C7288 *reader = ctx->reader;
    int x;
    int y;
    int sym;

    sym = DecodeVlc(reader, table);
    if (sym == 0) {
        if (ctx->mvTable[0] != 0) {
            int v = ReadBits(reader, 2);
            int mag = (v >> 1) + 1;
            int s = -(v & 1);
            x = (mag ^ s) - s;
        } else {
            int v = ReadBits(reader, 1);
            x = 1 - (v << 1);
        }
        y = 0;
    } else if (sym == 0x7d) {
        int val = ReadBits(reader, ctx->bitsX + ctx->bitsY);
        x = val >> ctx->bitsY;
        y = val & ((1 << ctx->bitsY) - 1);
    } else if (sym > 0xfb) {
        reader->status = 1;
    } else {
        int entry = ctx->mvTable[sym];
        int bitsX = entry & 0xf;
        int bitsY = (entry >> 4) & 0xf;
        int baseX = (entry >> 8) & 0xff;
        int baseY = (entry >> 16) & 0xff;
        int parity = (entry >> 24) & 0xff;
        int val = ReadBits(reader, bitsX + bitsY);
        int vx = val >> bitsY;
        int vy = val & ((1 << bitsY) - 1);
        int sx = -(vx & 1);
        int sy = -(vy & 1);
        x = (((vx >> 1) + baseX) ^ sx) - sx;
        y = ((((vy >> 1) + baseY) ^ sy) - sy) * 2 - parity;
    }

    return (x & 0xffff) | (y << 16);
}
