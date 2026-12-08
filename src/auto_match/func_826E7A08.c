struct Src_826E7A08;
typedef struct VtS_826E7A08 {
    int p0, p4, p8, pc;
    int (*f10)(struct Src_826E7A08 *);
    int p14, p18, p1c, p20, p24;
    int (*f28)(struct Src_826E7A08 *, char *, unsigned);
} VtS_826E7A08;
typedef struct Src_826E7A08 { VtS_826E7A08 *vt; } Src_826E7A08;
typedef struct Buf_826E7A08 {
    char pad[0x10];
    Src_826E7A08 *src;
    char pad2[0x2c - 0x14];
    unsigned pos;
    unsigned end;
    int total;
    unsigned char flag;
    char pad3[3];
    char *buf;
} Buf_826E7A08;
extern void *memmove(void *, const void *, unsigned);
extern void *memset(void *, int, unsigned);
unsigned fn_826E7A08(Buf_826E7A08 *b, char *dst, unsigned n)
{
    unsigned got = 0;
    unsigned avail;
    int r;
    if (b->end == 0) {
        b->total = b->src->vt->f10(b->src);
        b->flag = 0;
    }
    avail = b->pos;
    if (b->end > avail) {
        got = b->end - avail;
        if (n < got) got = n;
        memmove(dst, b->buf + avail, got);
        n -= got;
        dst += got;
        b->pos += got;
    }
    if (b->pos >= b->end) {
        b->end = 0;
        b->pos = 0;
    }
    if (n != 0) {
        r = b->src->vt->f28(b->src, dst, n);
        got += r;
        b->total += r;
        if (r < (int)n)
            memset(dst + r, 0, n - r);
    }
    return got;
}
