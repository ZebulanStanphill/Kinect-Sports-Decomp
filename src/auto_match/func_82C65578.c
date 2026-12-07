typedef struct {
    unsigned __int64 code;
    int bits;
    int pad[2];
    int err;
} BitReader_82C65578;

typedef struct {
    char pad[0x54];
    BitReader_82C65578 *reader;
} Decoder_82C65578;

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
} Header_82C65578;

extern unsigned char lbl_821096F0[];
extern unsigned char lbl_82109160[];
extern void fn_82C4E470(BitReader_82C65578 *, int);
extern void fn_82C4E5E8(BitReader_82C65578 *);
extern void fn_82CA4F48(Header_82C65578 *, int, int);
extern void fn_82C56578(unsigned short *);

int fn_82C65578(Decoder_82C65578 *dec, Header_82C65578 *hdr)
{
    BitReader_82C65578 *br = dec->reader;
    unsigned __int64 code = br->code;
    int bits = br->bits;
    unsigned bit = code >> 63;
    unsigned idx;
    unsigned v;
    int k, lo, hi, v2, i, j;
    br->code = code << 1;
    br->bits = bits - 1;
    if (bits - 1 < 0)
        fn_82C4E5E8(br);
    hdr->a = bit;
    if (dec->reader->err != 0)
        return 1;
    if (hdr->a) {
        unsigned short *s = hdr->s;
        *s++ = 0;
        *s++ = 0;
        *s = 0;
        hdr->b = 1;
        return 0;
    }
    hdr->a = 0;
    br = dec->reader;
    idx = (unsigned)(br->code >> 55) * 2;
    fn_82C4E470(br, lbl_821096F0[idx]);
    v = lbl_821096F0[idx + 1];
    if (v == 0xff)
        br->err = 3;
    k = (unsigned char)v;
    if (dec->reader->err != 0 || k < 0 || k > 20)
        return 1;
    hi = k >> 2;
    lo = k & 3;
    if (hi != 0) {
        if (hi != 3)
            return 1;
        hdr->b = 0;
        br = dec->reader;
        bits = br->bits;
        code = br->code;
        bit = code >> 63;
        br->code = code << 1;
        br->bits = bits - 1;
        if (bits - 1 < 0)
            fn_82C4E5E8(br);
        hdr->c = (unsigned char)bit;
        br = dec->reader;
        if (br->err != 0)
            return 1;
        idx = (unsigned)(br->code >> 58) * 2;
        fn_82C4E470(br, lbl_82109160[idx]);
        v = lbl_82109160[idx + 1];
        if (v == 0xff)
            br->err = 3;
        v2 = (unsigned char)v;
    } else {
        hdr->b = 1;
        br = dec->reader;
        idx = (unsigned)(br->code >> 58) * 2;
        fn_82C4E470(br, lbl_82109160[idx]);
        v = lbl_82109160[idx + 1];
        if (v == 0xff)
            br->err = 3;
        v2 = 15 - (unsigned char)v;
        hdr->d = (lo == 0 && v2 == 0) ? 1 : 0;
    }
    if (dec->reader->err != 0 || v2 < 0 || v2 > 15)
        return 1;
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
