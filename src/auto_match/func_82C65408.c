typedef struct {
    unsigned __int64 code;
    int bits;
    int pad[2];
    int err;
} BitReader_82C65408;

typedef struct {
    char pad[0x54];
    BitReader_82C65408 *reader;
} Decoder_82C65408;

typedef struct {
    unsigned a : 1;
    unsigned pad0 : 13;
    unsigned b : 1;
    unsigned pad1 : 12;
    unsigned c : 2;
    unsigned pad2 : 3;
} Header_82C65408;

extern unsigned char lbl_821092F0[];
extern unsigned char lbl_82109160[];
extern void fn_82C4E470(BitReader_82C65408 *, int);
extern void fn_82C4E5E8(BitReader_82C65408 *);
extern void fn_82CA4F48(Header_82C65408 *, int, int);

int fn_82C65408(Decoder_82C65408 *dec, Header_82C65408 *hdr)
{
    BitReader_82C65408 *br = dec->reader;
    unsigned idx = (unsigned)(br->code >> 55) * 2;
    int k, i, j, v2;
    unsigned v;
    unsigned bit;
    unsigned __int64 code;
    int bits;
    fn_82C4E470(br, lbl_821092F0[idx]);
    v = lbl_821092F0[idx + 1];
    if (v == 0xff)
        br->err = 3;
    k = (unsigned char)v;
    if (dec->reader->err == 0 && k >= 0 && k <= 0x14) {
        br = dec->reader;
        code = br->code;
        bit = code >> 63;
        br->code = code << 1;
        bits = br->bits;
        br->bits = bits - 1;
        if (bits - 1 < 0)
            fn_82C4E5E8(br);
        hdr->c = (unsigned char)bit;
        if (dec->reader->err == 0) {
            hdr->a = 0;
            hdr->b = 0;
            br = dec->reader;
            idx = (unsigned)(br->code >> 58) * 2;
            fn_82C4E470(br, lbl_82109160[idx]);
            v = lbl_82109160[idx + 1];
            if (v == 0xff)
                br->err = 3;
            v2 = (unsigned char)v;
            if (dec->reader->err == 0) {
                fn_82CA4F48(hdr, 5, k >> 1);
                fn_82CA4F48(hdr, 6, k & 1);
                j = 1;
                i = 3;
                do {
                    fn_82CA4F48(hdr, j, (v2 >> i) & 1);
                    i--;
                    j++;
                } while (i >= 0);
                return 0;
            }
        }
    }
    return 1;
}
