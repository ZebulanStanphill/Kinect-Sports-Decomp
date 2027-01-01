typedef struct Tile_82A69D38 {
    int pad[2];
    unsigned short *sizes;
} Tile_82A69D38;

typedef struct Channel_82A69D38 {
    char pad[0x70];
    unsigned short gain;
    char pad72[8];
    unsigned short prevSize, curSize, nextSize, lowA, lowB, highA, highB;
    char pad88[0x1a8 - 0x88];
    Tile_82A69D38 *tile;
    char pad1ac[0x6f0 - 0x1ac];
} Channel_82A69D38;

typedef struct Decoder_82A69D38 {
    char pad[0x22];
    unsigned short count;
    char pad24[0x18];
    int version;
    char pad40[8];
    int type;
    char pad4c[0xb0 - 0x4c];
    int mode;
    char padb4[0x1e];
    unsigned short offset;
    char padd4[0x2c];
    int frameSize;
    char pad104[0x3c];
    Channel_82A69D38 *channels;
    char pad144[0x20];
    int *available, *skip;
    char pad16c[0x14];
    unsigned int limit;
} Decoder_82A69D38;

extern void fn_82C31808(Decoder_82A69D38 *, int);
extern void fn_82A6E1C0(Decoder_82A69D38 *, int, unsigned short, unsigned short, unsigned short *,
                        unsigned short *);
extern void fn_82A6E290(Decoder_82A69D38 *, int, unsigned short, unsigned short, int, unsigned short *,
                        unsigned short *);

void fn_82A69D38(Decoder_82A69D38 *dec, unsigned short *out, int unused, int preview, int flush)
{
    unsigned short minimum = 0x7fff;
    int i;
    if (dec->type == 3)
        fn_82C31808(dec, flush);
    for (i = 0; i < dec->count; i++) {
        Channel_82A69D38 *ch = &dec->channels[i];
        unsigned short available = (unsigned short)dec->available[i];
        if (preview) {
            int sum = 0, j = 0;
            do {
                unsigned short highA, lowA, lowB, highB;
                unsigned short size = ch->tile->sizes[j];
                fn_82A6E1C0(dec, 1, ch->tile->sizes[j - 1], size, &lowA, &lowB);
                fn_82A6E290(dec, 1, size, ch->tile->sizes[j + 1], (short)size, &highA, &highB);
                if (dec->version <= 2)
                    available += highA - lowA;
                else
                    available += ((short)ch->tile->sizes[j - 1] + (short)size) / 2;
                sum += (short)size;
                j++;
            } while (sum < dec->frameSize);
            if (dec->skip[i] > 0)
                available -= available < dec->skip[i] ? available : dec->skip[i];
        } else {
            if (!dec->mode && ch->gain != 0x7fff) {
                if (dec->version <= 2)
                    available += ch->highA - ch->lowA;
                else
                    available += ((short)ch->curSize + (short)ch->prevSize) / 2;
            }
            if (dec->skip[i] > 0) {
                unsigned short skip = (unsigned short)(available < dec->skip[i] ? available : dec->skip[i]);
                available -= skip;
                dec->skip[i] -= skip;
            }
            dec->available[i] = available;
        }
        if (available < minimum)
            minimum = available;
    }
    if (dec->mode) {
        if (preview)
            minimum = (unsigned short)dec->frameSize;
        minimum = (unsigned short)(minimum < dec->limit ? minimum : dec->limit);
        if (!preview)
            minimum -= dec->offset;
    }
    *out = minimum;
}
