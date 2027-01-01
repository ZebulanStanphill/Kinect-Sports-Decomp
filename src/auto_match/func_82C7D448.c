typedef struct Reader_82C7D448 {
    unsigned __int64 bits;
    int remaining;
} Reader_82C7D448;

typedef struct Decoder_82C7D448 {
    unsigned char pad[0x54];
    Reader_82C7D448 *reader;
    unsigned char reserved[0x88 - 0x58];
    unsigned int mbWidth, mbHeight;
} Decoder_82C7D448;

extern struct {
    unsigned int codes[16];
    int values[72];
} const lbl_820FD638;

extern void fn_82C4E5E8(Reader_82C7D448 *);
extern int fn_82C57C50(Reader_82C7D448 *, const unsigned int *, const int *, int *);

static __forceinline unsigned int ReadBit(Reader_82C7D448 *r)
{
    unsigned __int64 bits = r->bits;
    unsigned int bit = (unsigned int)(bits >> 63);
    int remaining = r->remaining;
    r->bits = bits << 1;
    r->remaining = --remaining;
    if (remaining < 0)
        fn_82C4E5E8(r);
    return bit;
}

int fn_82C7D448(Decoder_82C7D448 *decoder, signed char *bp)
{
    int width;
    int height = (decoder->mbHeight + 1) >> 1;
    int x, y, cols, rows = 0;
    int bits, rc;
    width = (decoder->mbWidth + 1) >> 1;
    if (height % 3 == 0 && width % 3 != 0) {
        cols = width & 1;
        for (y = 0; y < height; y += 3) {
            for (x = cols; x < width; x += 2) {
                int offset = width * y + x;
                rc = fn_82C57C50(decoder->reader, lbl_820FD638.codes, lbl_820FD638.values, &bits);
                if (rc)
                    return rc;
                bp[offset] = bits & 1;
                bits >>= 1;
                bp[offset + 1] = bits & 1;
                bits >>= 1;
                bp[offset + width] = bits & 1;
                bits >>= 1;
                bp[offset + width + 1] = bits & 1;
                bits >>= 1;
                bp[offset + 2 * width] = bits & 1;
                bits >>= 1;
                bp[offset + 2 * width + 1] = bits & 1;
            }
        }
    } else {
        cols = width % 3;
        rows = height & 1;
        for (y = rows; y < height; y += 2) {
            for (x = cols; x < width; x += 3) {
                int offset = width * y + x;
                rc = fn_82C57C50(decoder->reader, lbl_820FD638.codes, lbl_820FD638.values, &bits);
                if (rc)
                    return rc;
                bp[offset] = bits & 1;
                bits >>= 1;
                bp[offset + 1] = bits & 1;
                bits >>= 1;
                bp[offset + 2] = bits & 1;
                bits >>= 1;
                bp[offset + width] = bits & 1;
                bits >>= 1;
                bp[offset + width + 1] = bits & 1;
                bits >>= 1;
                bp[offset + width + 2] = bits & 1;
            }
        }
    }
    for (x = 0; x < cols; ++x) {
        if (ReadBit(decoder->reader)) {
            for (y = 0; y < height; ++y)
                bp[width * y + x] = (signed char)ReadBit(decoder->reader);
        } else {
            for (y = 0; y < height; ++y)
                bp[width * y + x] = 0;
        }
    }
    if (rows) {
        if (ReadBit(decoder->reader)) {
            for (x = cols; x < width; ++x)
                bp[x] = (signed char)ReadBit(decoder->reader);
        } else {
            for (x = cols; x < width; ++x)
                bp[x] = 0;
        }
    }
    return 0;
}
