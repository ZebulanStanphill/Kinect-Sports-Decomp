typedef struct Buf_82AA8D50 {
    unsigned char *data;
    int size;
    int pos;
} Buf_82AA8D50;

typedef struct Ctx_82AA8D50 {
    char pad0[0x14];
    int count;
    char pad18[0x24 - 0x18];
    int base;
    char pad28[0x68 - 0x28];
    int len;
    char pad6c[0xe8 - 0x6c];
    Buf_82AA8D50 *buf;
} Ctx_82AA8D50;

extern void *memcpy(void *dst, const void *src, unsigned int n);

int fn_82AA8D50(Ctx_82AA8D50 *o, void *dst)
{
    Buf_82AA8D50 *b = o->buf;
    int size = b->size;
    int pos = (o->count + 0x1b) * 4 + o->base;
    unsigned char c;

    if (pos > size) {
        return -0xb;
    }
    b->pos = pos;
    if (size < pos + 1) {
        return -0xc;
    }
    c = b->data[pos];
    b->pos = pos + 1;
    if (c != 0xff) {
        return -0x10;
    }
    if (size < b->pos + o->len - 1) {
        return -0xc;
    }
    memcpy(dst, b->data + b->pos, o->len - 1);
    b->pos = b->pos + o->len - 1;
    return 0;
}
