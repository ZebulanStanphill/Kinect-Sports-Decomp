typedef struct StreamVt_826E7800 {
    void *slot0[4];
    int (*getPos)(void *self);                          /* 0x10 */
    void *slot14[5];
    int (*read)(void *self, unsigned char *dst, int n); /* 0x28 */
} StreamVt_826E7800;

typedef struct Stream_826E7800 {
    StreamVt_826E7800 *vt;
} Stream_826E7800;

typedef struct Reader_826E7800 {
    int pad0[4];
    int stream;               /* 0x10 */
    int pad14[6];
    unsigned int pos;         /* 0x2c */
    unsigned int count;       /* 0x30 */
    int total;                /* 0x34 */
    unsigned char flag;       /* 0x38 */
    unsigned char *buf;       /* 0x3c */
    unsigned int cap;         /* 0x40 */
    unsigned char inl[0x200]; /* 0x44 */
} Reader_826E7800;

extern void *memmove(void *dst, const void *src, unsigned int n);
extern void *memset(void *dst, int c, unsigned int n);

unsigned char fn_826E7800(Reader_826E7800 *s, int n)
{
    int st;
    int want;
    int got;
    int avail;
    unsigned char ret;

    if (s->count == 0) {
        if (s->stream != 0) {
            s->total = ((Stream_826E7800 *)s->stream)->vt->getPos((void *)s->stream);
            s->flag = 0;
        }
    }
    if (s->pos < s->count) {
        memmove(s->buf, s->buf + s->pos, s->count - s->pos);
        s->count -= s->pos;
    } else {
        s->count = 0;
    }
    st = s->stream;
    s->pos = 0;
    if (st != 0) {
        want = s->cap - s->count;
        got = ((Stream_826E7800 *)st)->vt->read((void *)st, s->buf + s->count, want);
        if (got < want) {
            if (got > 0) {
                s->count = got + s->count;
                s->total = s->total + got;
            }
            memset(s->buf + s->count, 0, s->cap - s->count);
            avail = s->count - s->pos;
            ret = avail >= n;
            if (avail < n) {
                s->count = s->pos + n;
            }
        } else {
            s->count = got + s->count;
            s->total = s->total + got;
            ret = 1;
        }
    } else {
        s->buf = s->inl;
        s->cap = sizeof(s->inl);
        memset(s->buf, 0, s->cap);
        ret = 0;
        s->pos = 0;
        s->total = s->cap + s->total;
        s->count = s->cap;
    }
    return ret;
}
