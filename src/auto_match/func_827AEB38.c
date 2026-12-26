extern unsigned int fn_8278FDC8(void *sub);

typedef struct Entry_827AEB38 {
    unsigned int start;
    unsigned int len;
    int offset;
    unsigned int adjStart;
    unsigned int adjLen;
    char pad[0x28 - 0x14];
} Entry_827AEB38;

typedef struct Obj_827AEB38 {
    Entry_827AEB38 *entries;
    unsigned int count;
    char pad8[8];
    unsigned int f10;
    unsigned int f14;
    unsigned char f18;
    unsigned char f19;
} Obj_827AEB38;

typedef struct Src_827AEB38 {
    char pad[0x14];
    char sub[0x1c];
    unsigned int f30;
} Src_827AEB38;

static __forceinline unsigned char Contains(Entry_827AEB38 *p, unsigned int pos)
{
    if (p->len != 0) {
        return (unsigned char)(pos >= p->start && pos < p->start + p->len);
    }
    return 0;
}

void fn_827AEB38(Obj_827AEB38 *self, Src_827AEB38 *src)
{
    unsigned int i;
    unsigned int n;

    self->f14 = 0;
    self->f10 = 0;
    if (src != 0) {
        self->f10 = src->f30;
        self->f14 = fn_8278FDC8(src->sub);
    }
    n = self->count;
    self->f18 = 0;
    self->f19 = 0;
    for (i = 0; i < n; i++) {
        Entry_827AEB38 *p = &self->entries[i];
        p->adjStart = p->start;
        p->adjLen = p->len;
        if (self->f14 != 0) {
            if (Contains(p, self->f10)) {
                if (p->offset >= 0) {
                    p->adjStart = p->offset + p->start;
                } else {
                    p->adjLen = self->f14 + p->len;
                }
            } else if (p->start > self->f10) {
                p->adjStart = self->f14 + p->start;
            }
        }
    }
}
