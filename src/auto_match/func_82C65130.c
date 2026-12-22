typedef struct {
    unsigned __int64 code;
    int bits;
    int pad[2];
    int err;
} BitReader_82C65130;

typedef struct {
    char pad[0x54];
    BitReader_82C65130 *reader;
    char pad58[0x1c4 - 0x58];
    int hasFlag;
} Decoder_82C65130;

typedef struct {
    unsigned a : 1;
    unsigned d : 1;
    unsigned pad0 : 10;
    unsigned e : 2;
    unsigned b : 1;
    unsigned pad1 : 12;
    unsigned c : 2;
    unsigned pad2 : 3;
    char pad3[0xa];
    unsigned short s[3];
} Header_82C65130;

extern unsigned char lbl_821091F0[];
extern unsigned char lbl_82109160[];
extern void fn_82C4E470(BitReader_82C65130 *, int);
extern void fn_82C4E5E8(BitReader_82C65130 *);
extern void fn_82CA4F48(Header_82C65130 *, int, int);
extern void fn_82C56578(unsigned short *);

static __forceinline unsigned ReadBit(BitReader_82C65130 *br)
{
    unsigned bit = (unsigned)(br->code >> 63);

    br->code <<= 1;
    if (--br->bits < 0) {
        fn_82C4E5E8(br);
    }
    return bit;
}

static __forceinline int ReadHuff(BitReader_82C65130 *br, const unsigned char *tbl, int shift)
{
    unsigned idx = (unsigned)(br->code >> shift) * 2;
    unsigned v;

    fn_82C4E470(br, tbl[idx]);
    v = tbl[idx + 1];
    if (v == 0xff) {
        br->err = 3;
    }
    return (unsigned char)v;
}

int fn_82C65130(Decoder_82C65130 *dec, Header_82C65130 *hdr)
{
    int k;
    int lo;
    int hi;
    int v2;
    int i;
    int j;

    if (dec->hasFlag != 0) {
        hdr->a = ReadBit(dec->reader);
        if (dec->reader->err != 0) {
            return 1;
        }
        if (hdr->a) {
            unsigned short *s = hdr->s;
            *s++ = 0;
            *s++ = 0;
            *s = 0;
            hdr->b = 1;
            return 0;
        }
    } else {
        hdr->a = 0;
    }
    k = ReadHuff(dec->reader, lbl_821091F0, 57);
    if (dec->reader->err != 0 || k < 0 || k > 7) {
        return 1;
    }
    hi = k >> 2;
    lo = k & 3;
    switch (hi) {
    case 1:
        hdr->b = 0;
        hdr->c = (unsigned char)ReadBit(dec->reader);
        if (dec->reader->err != 0) {
            return 1;
        }
        v2 = ReadHuff(dec->reader, lbl_82109160, 58);
        break;
    case 0:
        hdr->b = 1;
        if (lo == 3) {
            v2 = ReadHuff(dec->reader, lbl_82109160, 58);
        } else {
            v2 = 15 - ReadHuff(dec->reader, lbl_82109160, 58);
        }
        hdr->d = (lo == 0 && v2 == 0) ? 1 : 0;
        break;
    default:
        return 1;
    }
    if (dec->reader->err != 0 || v2 < 0 || v2 > 15) {
        return 1;
    }
    fn_82CA4F48(hdr, 5, lo >> 1);
    fn_82CA4F48(hdr, 6, lo & 1);
    j = 1;
    i = 3;
    do {
        fn_82CA4F48(hdr, j, (v2 >> i) & 1);
        i--;
        j++;
    } while (i >= 0);
    fn_82C56578(hdr->s);
    hdr->e = 2;
    return 0;
}
