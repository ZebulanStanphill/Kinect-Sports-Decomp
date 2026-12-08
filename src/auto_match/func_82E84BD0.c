extern unsigned int lbl_83188CE8[];

typedef struct SeqHeader_82E84BD0 {
    unsigned int profile : 2;
    unsigned int f2 : 1;
    unsigned int f3 : 1;
    unsigned int reserved : 8;
    unsigned int f12 : 1;
    unsigned int f13 : 1;
    unsigned int f14 : 1;
    unsigned int f15 : 1;
    unsigned int f16 : 1;
    unsigned int f17 : 1;
    unsigned int f18 : 2;
    unsigned int f20 : 1;
    unsigned int f21 : 1;
    unsigned int f22 : 1;
    unsigned int f23 : 1;
    unsigned int f24 : 1;
    unsigned int f25 : 3;
    unsigned int f28 : 1;
    unsigned int f29 : 1;
    unsigned int pad : 2;
} SeqHeader_82E84BD0;

#define MASK(n) (lbl_83188CE8[n] >> (32 - (n)))

void fn_82E84BD0(int unused, const unsigned char *data, int *out)
{
    union {
        unsigned int word;
        SeqHeader_82E84BD0 bits;
    } hdr;
    int value;

    if (data != 0) {
        hdr.word = (((data[0] << 8 | data[1]) << 8) | data[2]) << 8 | data[3];
        out[0] = 1;
        value = hdr.bits.profile & MASK(2);
        if (value == 0) {
            out[1] = 0;
        } else if (value == 1) {
            out[1] = 1;
        } else if (value == 2) {
            out[1] = 2;
        }
        out[2] = hdr.bits.f2 & MASK(1);
        out[4] = hdr.bits.f3 & MASK(1);
        out[5] = hdr.bits.f12 & MASK(1);
        out[6] = hdr.bits.f13 & MASK(1);
        out[7] = hdr.bits.f14 & MASK(1);
        out[8] = hdr.bits.f15 & MASK(1);
        out[9] = hdr.bits.f16 & MASK(1);
        out[10] = hdr.bits.f17 & MASK(1);
        out[11] = hdr.bits.f18 & MASK(2);
        out[12] = hdr.bits.f20 & MASK(1);
        out[13] = hdr.bits.f21 & MASK(1);
        out[14] = hdr.bits.f22 & MASK(1);
        out[15] = hdr.bits.f23 & MASK(1);
        out[16] = hdr.bits.f24 & MASK(1);
        out[17] = hdr.bits.f25 & MASK(3);
        out[19] = hdr.bits.f28 & MASK(1);
        if (out[19] != 0) {
            out[20] = hdr.bits.f29 & MASK(1);
        } else {
            out[21] = hdr.bits.f29 & MASK(1);
        }
        out[18] = out[19] != 0 || out[21] != 0;
    } else {
        out[0] = 0;
    }
}
