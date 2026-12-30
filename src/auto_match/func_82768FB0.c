typedef struct Rd_82768FB0 {
    unsigned int size;
    unsigned int f4;
    unsigned int f8;
    unsigned char **pages; /* 0xc */
} Rd_82768FB0;

typedef struct Reader_82768FB0 {
    Rd_82768FB0 *rd;
} Reader_82768FB0;

typedef struct Bytes_82768FB0 {
    unsigned char *data;
    unsigned int size;
    int capacity;
} Bytes_82768FB0;

typedef struct Self_82768FB0 {
    int f0;
    int f4;
    Rd_82768FB0 *rd; /* 0x8 */
    unsigned int fc;
    int f10;
    int f14;
    int f18;
    Bytes_82768FB0 name; /* 0x1c */
    unsigned int f28;
    unsigned int f2c;
    float f30;
    float f34;
    float f38;
} Self_82768FB0;

extern void fn_827663E0(Bytes_82768FB0 *bytes, unsigned int n, int flags);
extern int fn_827664B0(Reader_82768FB0 *r, int pos, int *out);

static __inline unsigned char ReadU8_82768FB0(Reader_82768FB0 *r, unsigned int pos)
{
    unsigned char elemElem;
    elemElem = r->rd->pages[pos >> 12][pos & 0xfff];
    return elemElem;
}

static __inline unsigned int ReadU16_82768FB0(Reader_82768FB0 *r, unsigned int pos)
{
    unsigned char lo = ReadU8_82768FB0(r, pos);
    unsigned char hi = ReadU8_82768FB0(r, pos + 1);
    return (hi << 8) | lo;
}

static __inline unsigned int ReadU32_82768FB0(Reader_82768FB0 *r, unsigned int pos)
{
    unsigned char b0 = ReadU8_82768FB0(r, pos);
    unsigned char b1 = ReadU8_82768FB0(r, pos + 1);
    unsigned char b2 = ReadU8_82768FB0(r, pos + 2);
    unsigned char b3 = ReadU8_82768FB0(r, pos + 3);
    return (((((b3 << 8) | b2) << 8) | b1) << 8) | b0;
}

int fn_82768FB0(Self_82768FB0 *s, unsigned int off)
{
    Reader_82768FB0 *r = (Reader_82768FB0 *)&s->rd;
    unsigned int n;
    unsigned int i;
    unsigned int next;
    unsigned int pos;
    int b;

    if (s->rd->size < off + 0xf)
        return 0;
    n = 0;
    if (s->rd->pages[off >> 12][off & 0xfff] != 0) {
        do {
            n++;
        } while (ReadU8_82768FB0(r, n + off) != 0);
    }
    n = n + 1;
    {
        Bytes_82768FB0 *name = &s->name;
        fn_827663E0(name, n, 0);
        name->size = n;
        for (i = 0, next = 0; next < s->name.size; i = next) {
            next = i + 1;
            name->data[i] = ReadU8_82768FB0(r, i + off);
        }
    }
    pos = s->name.size + off;
    s->f28 = ReadU16_82768FB0(r, pos);
    pos += 2;
    s->f2c = ReadU16_82768FB0(r, pos);
    pos += 2;
    s->f30 = (float)(short)ReadU16_82768FB0(r, pos);
    pos += 2;
    s->f34 = (float)(short)ReadU16_82768FB0(r, pos);
    pos += 2;
    s->f38 = (float)(short)ReadU16_82768FB0(r, pos);
    pos += 2;
    s->fc = ReadU32_82768FB0(r, pos);
    pos += 4;
    b = ReadU32_82768FB0(r, pos);
    pos += 4;
    s->f10 = b + pos;
    b = s->fc * 8 + s->f10;
    b = fn_827664B0(r, b, &s->f14) + b;
    s->f18 = b;
    return s->f14 * 6 - off + b;
}
