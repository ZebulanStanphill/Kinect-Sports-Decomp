typedef struct Entry_829352D0 {
    unsigned char *data;
    unsigned int len;
    unsigned int flags;
    unsigned int offset;
    struct Entry_829352D0 *next;
    int extra;
} Entry_829352D0;

typedef struct Table_829352D0 {
    int unk0;
    unsigned int offset;
    Entry_829352D0 *head;
    Entry_829352D0 **tail;
} Table_829352D0;

extern void *fn_8265C940(unsigned int size, unsigned int tag);
extern void fn_8265C990(void *p, unsigned int tag);
void *memcpy(void *dst, const void *src, unsigned int n);

static __forceinline unsigned int StrLen_829352D0(const unsigned char *s)
{
    const unsigned char *p = s;
    while (*p++)
        ;
    return (unsigned int)(p - s - 1);
}

static __forceinline int CmpBytes_829352D0(const unsigned char *a, const unsigned char *b,
                                           unsigned int n)
{
    int d = 0;
    unsigned int i;
    for (i = 0; i < n; i++) {
        d = a[i] - b[i];
        if (d != 0)
            break;
    }
    return d;
}

int fn_829352D0(Table_829352D0 *t, unsigned char *data, unsigned int len, unsigned int flags,
                unsigned int *out, int extra)
{
    Entry_829352D0 *e;
    unsigned char *p;

    if (len != 0 && data == 0)
        return 0x80004005;
    if (len == (unsigned int)-1)
        len = StrLen_829352D0(data) + 1;
    if ((flags & 1) == 0)
        flags |= 2;
    if (flags & 2) {
        for (e = t->head; e != 0; e = e->next) {
            if ((e->flags & 2) && len == e->len) {
                if (CmpBytes_829352D0(data, e->data, len) == 0) {
                    if (out != 0)
                        *out = e->offset;
                    if ((flags & 1) && (flags & 8))
                        fn_8265C990(data, 0x24810000);
                    return 0;
                }
            }
        }
    }
    e = (Entry_829352D0 *)fn_8265C940(0x18, 0x24810000);
    if (e == 0)
        return 0x8007000E;
    if ((flags & 1) == 0) {
        p = (unsigned char *)fn_8265C940(len, 0x24810000);
        e->data = p;
        if (p == 0) {
            fn_8265C990(e, 0x24810000);
            return 0x8007000E;
        }
        memcpy(p, data, len);
    } else {
        e->data = data;
    }
    if ((flags & 4) == 0)
        t->offset = (t->offset + 3) & ~3u;
    e->len = len;
    e->flags = flags;
    e->next = 0;
    e->extra = extra;
    e->offset = t->offset;
    t->offset += len;
    *t->tail = e;
    t->tail = &e->next;
    if (out != 0)
        *out = e->offset;
    return 0;
}
