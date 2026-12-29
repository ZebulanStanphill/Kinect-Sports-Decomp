typedef struct BitReader_82B67650 {
    const unsigned char *next;
    int size, bits, buffer, used;
} BitReader_82B67650;

typedef struct Decoder_82B67650 {
    int skip, run, rate;
    int pad[2];
    BitReader_82B67650 *reader;
} Decoder_82B67650;

extern const int lbl_820D8D4C[];
extern void *memset(void *, int, unsigned int);

static __forceinline int readBit(BitReader_82B67650 *r)
{
    int value;
    if (!r->bits) {
        r->bits = 8;
        if (r->used >= r->size)
            return -1;
        r->buffer = *r->next++;
        r->used++;
    }
    value = r->buffer >> --r->bits;
    r->buffer &= lbl_820D8D4C[r->bits];
    return value;
}

static __forceinline int readByte(BitReader_82B67650 *r)
{
    int byte, value;
    if (r->used >= r->size)
        return -1;
    byte = *r->next++;
    value = (r->buffer << (8 - r->bits)) | (byte >> r->bits);
    r->buffer = byte & lbl_820D8D4C[r->bits];
    r->used++;
    return value;
}

static __forceinline int readBits(BitReader_82B67650 *r, int n, int header)
{
    int value = 0;
    while (n >= 8) {
        value = (value << 8) | readByte(r);
        n -= 8;
    }
    if (n) {
        if (r->bits < n) {
            if (r->used >= r->size)
                return -1;
            r->buffer = (r->buffer << 8) | *r->next++;
            r->bits += 8;
            r->used++;
        }
        r->bits -= n;
        value = (value << n) | (r->buffer >> r->bits);
        r->buffer &= header ? 3 : lbl_820D8D4C[r->bits];
    }
    return value;
}

static __forceinline void alignReader(BitReader_82B67650 *r)
{
    r->bits = 0;
    r->buffer = 0;
}

int fn_82B67650(Decoder_82B67650 *d, const unsigned char *data, int size, int planes, int *out, int count,
                int rate)
{
    BitReader_82B67650 reader;
    int j, depth, fields, i, plane;
    memset(out, 0, count * sizeof(int));
    d->reader = &reader;
    reader.next = data;
    reader.size = size;
    reader.used = 0;
    reader.bits = 0;
    reader.buffer = 0;
    depth = readBits(d->reader, 6, 1);
    if (!planes || planes <= depth)
        planes = depth;
    fields = readBits(d->reader, 2, 0);
    if (fields) {
        int bits = readBits(d->reader, 4, 0);
        for (i = 0; i <= fields; i++)
            readBits(d->reader, bits, 0);
        alignReader(d->reader);
    }
    for (plane = depth - 1, j = 0; j < planes; j++, plane--) {
        int mask;
        int first;
        if ((plane == depth - 1) & 1)
            first = 1;
        else
            first = 0;
        mask = 1 << plane;
        if (!first) {
            for (i = 0; i < count; i++) {
                if ((out[i] & 0x40000000) && readBit(d->reader))
                    out[i] |= mask;
            }
        }
        d->rate = rate << 3;
        d->skip = 0;
        for (i = 0; i < count; i++) {
            int bits;
            signed char sign;
            if (out[i] & 0x40000000)
                continue;
            bits = d->rate >> 3;
            if (bits == 0) {
                if (readBit(d->reader)) {
                    sign = (signed char)readBit(d->reader);
                    out[i] |= 0x40000000;
                    if (sign)
                        out[i] |= 0x80000000;
                    out[i] |= mask;
                    d->rate -= 3;
                    if (d->rate < 0)
                        d->rate = 0;
                } else {
                    d->rate += 4;
                    if (d->rate > 96)
                        d->rate = 96;
                }
            } else {
                d->run = 1 << bits;
                if (readBit(d->reader)) {
                    sign = (signed char)readBit(d->reader);
                    d->skip = readBits(d->reader, bits, 0);
                    while (d->skip > 0 && i < count) {
                        if (out[i] & 0x40000000) {
                            i++;
                            continue;
                        }
                        i++;
                        d->skip--;
                    }
                    if (i >= count)
                        break;
                    while (out[i] & 0x40000000)
                        i++;
                    out[i] |= 0x40000000;
                    if (sign)
                        out[i] |= 0x80000000;
                    out[i] |= mask;
                    d->rate -= 6;
                    if (d->rate < 0)
                        d->rate = 0;
                } else {
                    while (d->run > 0 && i < count) {
                        if (out[i] & 0x40000000) {
                            i++;
                            continue;
                        }
                        i++;
                        d->run--;
                    }
                    i--;
                    d->rate += 5;
                    if (d->rate > 96)
                        d->rate = 96;
                }
            }
        }
        alignReader(d->reader);
    }
    for (i = 0; i < count; i++) {
        if (out[i]) {
            signed char sign = 0;
            if (out[i] & 0x80000000)
                sign = 1;
            out[i] &= 0x3fffffff;
            if (sign)
                out[i] = -out[i];
        }
    }
    return d->reader->used;
}
