typedef struct Reader_82C69268 {
    unsigned __int64 cache;
    int available; /* 0x8 */
    int pad0c;
    int pad10;
    int error; /* 0x14 */
} Reader_82C69268;

typedef struct MV_82C69268 {
    signed char x;
    signed char y;
} MV_82C69268;

typedef struct Decoder_82C69268 {
    unsigned char pad00[0x54];
    Reader_82C69268 *reader;   /* 0x54 */
    unsigned char pad58[0xF0 - 0x58];
    int minComponent;          /* 0xF0 */
    int maxComponent;          /* 0xF4 */
    unsigned char padF8[0x150 - 0xF8];
    int flag150;               /* 0x150 */
    unsigned char pad154[0x1C8 - 0x154];
    int flag1C8;               /* 0x1C8 */
    unsigned char pad1CC[0xE24 - 0x1CC];
    int range;                 /* 0xE24 */
    unsigned char padE28[0x3CB0 - 0xE28];
    int extendedRange;         /* 0x3CB0 */
} Decoder_82C69268;

extern unsigned char lbl_82109DF0[];

extern void fn_82C4E470(Reader_82C69268 *reader, unsigned int count);
extern void fn_82CA60E0(Decoder_82C69268 *decoder, MV_82C69268 *pred, MV_82C69268 *mv, void *mb,
                        int isLeftEdge, int isRightEdge, int isTopRow);
extern void fn_82C66008(Decoder_82C69268 *decoder, MV_82C69268 *out);
extern void fn_82C65F98(MV_82C69268 *mv, int range);

static __forceinline int ReadVlc(Reader_82C69268 *reader)
{
    int index = (unsigned int)(reader->cache >> 51) * 2;
    unsigned char symbol;

    fn_82C4E470(reader, lbl_82109DF0[index]);
    symbol = lbl_82109DF0[index + 1];
    if (lbl_82109DF0[index + 1] == 0xff) {
        reader->error = 3;
    }
    return symbol;
}

static __forceinline void Wrap(Decoder_82C69268 *decoder, signed char *out, int value)
{
    if (value > decoder->maxComponent) {
        *out = value - 64;
    } else if (value < decoder->minComponent) {
        *out = value + 64;
    } else {
        *out = value;
    }
}

int fn_82C69268(Decoder_82C69268 *decoder, MV_82C69268 *mv, void *mb, int isLeftEdge, int isRightEdge,
                int isTopRow)
{
    MV_82C69268 pred;
    MV_82C69268 diff;
    MV_82C69268 sum;
    int symbol;

    decoder->flag1C8 = 0;
    decoder->flag150 = 0;
    fn_82CA60E0(decoder, &pred, mv, mb, isLeftEdge, isRightEdge, isTopRow);
    if (decoder->extendedRange != 0) {
        symbol = ReadVlc(decoder->reader);
        if (decoder->reader->error != 0) {
            return 1;
        }
        Wrap(decoder, &mv->x, pred.x + symbol - 0x20);
        symbol = ReadVlc(decoder->reader);
        if (decoder->reader->error != 0) {
            return 1;
        }
        Wrap(decoder, &mv->y, pred.y + symbol - 0x20);
        return 0;
    }
    fn_82C66008(decoder, &diff);
    sum.x = diff.x + pred.x;
    sum.y = diff.y + pred.y;
    fn_82C65F98(&sum, decoder->range);
    mv->x = sum.x;
    mv->y = sum.y;
    return 0;
}
