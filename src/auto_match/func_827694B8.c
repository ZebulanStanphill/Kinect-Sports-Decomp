typedef struct Rd_827694B8 {
    unsigned char *data;
    unsigned int size;
} Rd_827694B8;

typedef struct Reader_827694B8 {
    Rd_827694B8 *rd;
} Reader_827694B8;

typedef struct Bytes_827694B8 {
    unsigned char *data;
    unsigned int size;
    int capacity;
} Bytes_827694B8;

typedef struct Self_827694B8 {
    int f0;
    int f4;
    Rd_827694B8 *rd; /* 0x8 */
    int fc;
    int f10;
    int f14;
    int f18;
    Bytes_827694B8 name; /* 0x1c */
    unsigned int f28;
    unsigned int f2c;
    float f30;
    float f34;
    float f38;
} Self_827694B8;

extern void fn_827663E0(Bytes_827694B8 *bytes, unsigned int n, int flags);
extern int fn_82766690(Reader_827694B8 *r, int pos, int *out);

/* Little-endian reads at a byte offset of the reader's buffer. */
static __inline unsigned int ReadU16_827694B8(Reader_827694B8 *r, int pos)
{
    unsigned char *p = r->rd->data + pos;
    return (p[1] << 8) | p[0];
}

static __inline unsigned int ReadU32_827694B8(Reader_827694B8 *r, int pos)
{
    unsigned char *p = r->rd->data + pos;
    return (((((p[3] << 8) | p[2]) << 8) | p[1]) << 8) | p[0];
}

int fn_827694B8(Self_827694B8 *s, int off)
{
    Reader_827694B8 *r = (Reader_827694B8 *)&s->rd;
    unsigned int n;
    unsigned int i;
    unsigned int next;
    int pos;
    int b;

    if (s->rd->size < (unsigned int)(off + 0xf))
        return 0;
    n = 0;
    if (s->rd->data[off] != 0) {
        int k = 0;
        do {
            k++;
        } while (r->rd->data[k + off] != 0);
        n = k;
    }
    n = n + 1;
    {
        Bytes_827694B8 *name = &s->name;
        fn_827663E0(name, n, 0);
        name->size = n;
        for (i = 0, next = 0; next < s->name.size; i = next) {
            next = i + 1;
            name->data[i] = r->rd->data[i + off];
        }
    }
    pos = s->name.size + off;
    s->f28 = ReadU16_827694B8(r, pos);
    pos += 2;
    s->f2c = ReadU16_827694B8(r, pos);
    pos += 2;
    s->f30 = (float)(short)ReadU16_827694B8(r, pos);
    pos += 2;
    s->f34 = (float)(short)ReadU16_827694B8(r, pos);
    pos += 2;
    s->f38 = (float)(short)ReadU16_827694B8(r, pos);
    pos += 2;
    s->fc = ReadU32_827694B8(r, pos);
    pos += 4;
    b = ReadU32_827694B8(r, pos);
    pos += 4;
    s->f10 = b + pos;
    b = s->fc * 8 + s->f10;
    b = fn_82766690(r, b, &s->f14) + b;
    s->f18 = b;
    return s->f14 * 6 - off + b;
}
