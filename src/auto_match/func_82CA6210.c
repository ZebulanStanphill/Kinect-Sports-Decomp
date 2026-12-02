typedef struct Reader_82CA6210 {
    unsigned __int64 cache; /* 0x00 */
    int available;          /* 0x08 */
    unsigned char *cur;     /* 0x0c */
    unsigned char *end;     /* 0x10 */
    int status;             /* 0x14 */
} Reader_82CA6210;

typedef struct HuffTable_82CA6210 {
    short *entries; /* 0x00 */
    int pad04;
    unsigned char bits; /* 0x08 */
} HuffTable_82CA6210;

typedef struct Decoder_82CA6210 {
    unsigned char pad00[0x54];
    Reader_82CA6210 *reader; /* 0x54 */
    unsigned char pad58[0x98];
    int f_f0; /* 0xf0 */
    int f_f4; /* 0xf4 */
    unsigned char padf8[0x58];
    int f_150; /* 0x150 */
    unsigned char pad154[0x74];
    int f_1c8; /* 0x1c8 */
} Decoder_82CA6210;

extern void fn_82C4E5E8(Reader_82CA6210 *reader);
extern unsigned int fn_82C4E3B0(Reader_82CA6210 *reader);
extern void fn_82C4E470(Reader_82CA6210 *reader, unsigned int count);
extern void fn_82CA60E0(Decoder_82CA6210 *decoder, signed char *pred, signed char *mvOut, int a4, int a5,
                        int a6, int a7);

static __forceinline int ReadBits(Reader_82CA6210 *reader, unsigned int remaining)
{
    unsigned int value = 0;
    int available = reader->available;
    unsigned int take = available + 16;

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

int fn_82CA6210(Decoder_82CA6210 *decoder, signed char *mvOut, int a3, int a4, int a5, int a6,
                HuffTable_82CA6210 *table, const unsigned char *lutX, const unsigned char *lutY)
{
    signed char pred[2];
    int sym;
    int dx;
    int dy;
    int x;
    int y;
    Reader_82CA6210 *reader;

    fn_82CA60E0(decoder, pred, mvOut, a3, a4, a5, a6);
    reader = decoder->reader;
    if (table == 0) {
        reader->status = 3;
        sym = 0;
    } else {
        short *entries = table->entries;
        int entry = entries[reader->cache >> (64U - table->bits)];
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
            sym = entry >> 4;
        } else {
            fn_82C4E470(reader, table->bits);
            do {
                entry += (int)(reader->cache >> 63);
                fn_82C4E470(reader, 1);
                entry = entries[entry + 0x8000];
            } while (entry < 0);
            sym = entry;
        }
    }
    if (decoder->reader->status != 0) {
        return 1;
    }

    if (sym != 0x44b) {
        dx = lutX[sym];
        dy = lutY[sym];
    } else {
        dx = ReadBits(decoder->reader, 6);
        dy = ReadBits(decoder->reader, 6);
    }

    x = pred[0] + dx - 32;
    if (x > decoder->f_f4) {
        mvOut[0] = (signed char)(x - 64);
    } else if (x < decoder->f_f0) {
        mvOut[0] = (signed char)(x + 64);
    } else {
        mvOut[0] = (signed char)x;
    }

    y = pred[1] + dy - 32;
    if (y > decoder->f_f4) {
        mvOut[1] = (signed char)(y - 64);
    } else if (y < decoder->f_f0) {
        mvOut[1] = (signed char)(y + 64);
    } else {
        mvOut[1] = (signed char)y;
    }

    decoder->f_150 = 0;
    if (decoder->f_1c8 == 1 && ((mvOut[0] & 1) != 0 || (mvOut[1] & 1) != 0)) {
        decoder->f_150 = ReadBits(decoder->reader, 1);
    }

    return 0;
}
