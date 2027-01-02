/* Pack the region codes and quantized coefficients, pad the frame with ones and append parity bits. */
typedef struct {
    unsigned words[4];
} Region;

typedef struct {
    int levels[16], categories[16], order[32];
    int lengths[16];
    unsigned codes[16];
    int bits[16];
    Region regions[14];
} Encoder;

extern int fn_82BE0220(unsigned, int *, int *, int *, int *, int *, int *, int *);
extern int fn_82BE02D0(unsigned, unsigned, int *, int *, int *);
extern int fn_82BDDE08(int, const float *, int *, unsigned *, int *, int);
extern void fn_82BE09B8(int, int, const int *, int *, int *);
extern void fn_82BDE5A8(int, int, int, const float *, int *, int *, int *, int *, int *, Region *);
extern int lbl_831724E4[];

static __forceinline int parity(int x)
{
    x ^= x >> 8;
    x ^= x >> 4;
    x ^= x >> 2;
    x ^= x >> 1;
    return x & 1;
}

int fn_82BDE7C0(Encoder *self, unsigned mode, unsigned bitrate, const float *samples, short *out)
{
    int width, header, depth, stride, checkBits, bias, format;
    int n, index, frameBits, pos;
    int numRegions;
    int status, target, i, j, freeBits, count, checksum, shift;
    short word;
    status = fn_82BE0220(mode, &width, &header, &depth, &stride, &checkBits, &bias, &format);
    if (status)
        return status;
    status = fn_82BE02D0(mode, bitrate, &n, &index, &frameBits);
    if (status)
        return status;
    numRegions = n;
    target = frameBits - header - depth - checkBits -
             fn_82BDDE08(numRegions, samples, self->lengths, self->codes, self->levels, bias);
    fn_82BE09B8(numRegions, target, self->levels, self->categories, self->order);
    numRegions = n;
    for (i = 0; i < numRegions; i += 2) {
        self->levels[i] += 24;
        self->levels[i + 1] += 24;
    }
    for (i = 0; i < 14; i++)
        self->bits[i] = 0;
    fn_82BDE5A8(numRegions, stride, target, samples, self->levels, self->categories, self->order, &pos,
                self->bits, self->regions);
    self->lengths[numRegions] = depth;
    self->codes[numRegions] = pos;
    freeBits = 16 - header;
    word = (short)(index << freeBits);
    checksum = shift = count = 0;
    for (i = 0; i <= numRegions; i++) {
        int len = self->lengths[i];
        unsigned code = self->codes[i];
        int extra = len - freeBits;
        if (extra >= 0) {
            word += (code >> extra);
            out[count++] = word;
            checksum ^= (unsigned short)word << shift;
            if (++shift == 15)
                shift = 0;
            freeBits = 16 - extra;
            word = (short)(code << freeBits);
        } else {
            word += code << (-extra);
            freeBits -= len;
        }
    }
    for (i = 0; i < numRegions && count * 16 < frameBits; i++) {
        int left = self->bits[i];
        int take = left > 32 ? 32 : left;
        unsigned *src = self->regions[i].words;
        unsigned code = *src++;
        while (left > 0 && count * 16 < frameBits) {
            if (take >= freeBits) {
                word += code >> (32 - freeBits);
                code <<= freeBits;
                take -= freeBits;
                out[count++] = word;
                checksum ^= (unsigned short)word << shift;
                if (++shift == 15)
                    shift = 0;
                word = 0;
                freeBits = 16;
            } else {
                freeBits -= take;
                word += (code >> (32 - take)) << freeBits;
                take = 0;
            }
            if (!take) {
                left -= 32;
                code = *src++;
                take = left > 32 ? 32 : left;
            }
        }
    }
    while (count * 16 < frameBits) {
        word += 0xffffu >> (16 - freeBits);
        out[count++] = word;
        checksum ^= (unsigned short)word << shift;
        if (++shift == 15)
            shift = 0;
        word = 0;
        freeBits = 16;
    }
    if (checkBits > 0) {
        int check, folded;
        short old = out[--count];
        word = (short)(old & (~0u << checkBits));
        out[count++] = word;
        if (--shift < 0)
            shift = 14;
        checksum ^= ((unsigned short)old ^ (unsigned short)word) << shift;
        folded = (checksum >> 15) ^ (checksum & 0x7fff);
        check = 0;
        for (j = 0; j < 4; j++)
            check = 2 * check + parity(folded & lbl_831724E4[j]);
        out[count - 1] |= check & ((1 << checkBits) - 1);
    }
    return 0;
}
