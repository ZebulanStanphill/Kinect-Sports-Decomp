typedef unsigned int U32;

extern char *strncpy(char *dst, const char *src, unsigned int n);
extern unsigned char fn_82827750(void *self);
extern void fn_82820EF8(void *p, int n);

typedef struct Buf_8282DA48 {
    int pos;                /* 0x2d8 */
    int pad2dc[2];
    char *base;             /* 0x2e4 */
} Buf_8282DA48;

typedef struct Writer_8282DA48 {
    char pad0[0x58];
    int total;              /* 0x58 */
    char pad5c[0x1b8 - 0x5c];
    char name[0x2d8 - 0x1b8]; /* 0x1b8 */
    Buf_8282DA48 buf;       /* 0x2d8 */
} Writer_8282DA48;

static __forceinline char *Buf_Reserve_8282DA48(Buf_8282DA48 *b, int n)
{
    char *r = b->base + b->pos;
    b->pos += n;
    return r;
}

static __forceinline char *Reserve_8282DA48(Writer_8282DA48 *o, int n)
{
    char *r = Buf_Reserve_8282DA48(&o->buf, n);
    o->total += n;
    return r;
}

void fn_8282DA48(Writer_8282DA48 *o)
{
    const char *s = o->name;
    const char *e;
    U32 *p;
    U32 len;

    p = (U32 *)Reserve_8282DA48(o, 4);
    e = s;
    while (*e++ != 0) {
    }
    len = (U32)(e - s - 1);
    *p = len;
    if (len != 0) {
        *p = *p + 1;
        strncpy(Reserve_8282DA48(o, *p), s, *p);
    }
    if (fn_82827750(o)) {
        fn_82820EF8(p, 4);
    }
}
