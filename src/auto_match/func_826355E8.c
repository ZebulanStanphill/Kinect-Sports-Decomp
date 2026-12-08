void *memset(void *dst, int val, unsigned int size);
extern void fn_82634AE0(void *p);
extern void fn_82637168(void *a, unsigned int *b, void *c);

typedef struct Ctx_826355E8 {
    char pad0[0x4db4];
    unsigned int flags;
} Ctx_826355E8;

typedef struct Elem_826355E8 {
    Ctx_826355E8 *ctx; /* 0x00 */
    int f4;            /* 0x04 */
    char pad8[0x48];   /* 0x08 */
    char a50[0x14];    /* 0x50 */
    unsigned int f64;  /* 0x64 */
    int f68;           /* 0x68 */
    int f6c;           /* 0x6c */
    int f70;           /* 0x70 */
    int f74;           /* 0x74 */
    int f78;           /* 0x78 */
    unsigned char f7c;            /* 0x7c */
    unsigned char pad7d[3];
    unsigned char buf80[0x20]; /* 0x80 */
    unsigned char bufA0[0x20]; /* 0xa0 */
    unsigned char bufC0[0x20]; /* 0xc0 */
    unsigned char bufE0[0x20]; /* 0xe0 */
    char pad100[0x26d0 - 0x100];
} Elem_826355E8;

typedef struct Obj_826355E8 {
    int index;
    int pad4[3];
    Elem_826355E8 elems[1];
} Obj_826355E8;

int fn_826355E8(Obj_826355E8 *obj, unsigned int *pkt)
{
    Elem_826355E8 *e;
    unsigned int type;
    unsigned int bit;
    unsigned int old;
    unsigned int delta;

    e = &obj->elems[obj->index];
    e->f78 = 0;
    if ((unsigned char)((~e->ctx->flags >> 4) & 1)) {
        type = (pkt[1] >> 12) & 0xf;
        bit = 1 << type;
        if ((bit & 0x6ff8) != 0) {
            old = e->f64;
            fn_82634AE0(e);
            delta = e->f64 - old;
            if (delta != 0 && (bit & 0x607e) != 0) {
                *pkt = (*pkt & 0xfffff000) | ((*pkt + delta) & 0xfff);
            }
        }
        if ((unsigned char)((~e->ctx->flags >> 5) & 1) && type == 0xc && (pkt[1] & 0x100) == 0) {
            e->f4 = 0;
            e->f7c = 0;
            memset(e->buf80, 0, 0x20);
            memset(e->bufA0, 0, 0x20);
            memset(e->bufC0, 0, 0x20);
            memset(e->bufE0, 0, 0x20);
        }
    }
    fn_82637168(&e->f6c, pkt, e->a50);
    return e->f70 - 1;
}
