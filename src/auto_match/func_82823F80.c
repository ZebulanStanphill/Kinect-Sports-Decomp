typedef struct Header_82823F80 {
    int ctrlLen; /* 0x00 */
    int diffLen; /* 0x04 */
    int newSize; /* 0x08 */
} Header_82823F80;

typedef struct Stream_82823F80 {
    Header_82823F80 *header;   /* 0x00 */
    void *ctx;                 /* 0x04 */
    const unsigned char *old;  /* 0x08 */
    int oldsize;               /* 0x0c */
    const unsigned char *new_; /* 0x10 */
    unsigned char *db;         /* 0x14 */
    unsigned int capacity;     /* 0x18 */
    int f1c;                   /* 0x1c */
    int f20;                   /* 0x20 */
    int state;                 /* 0x24 */
    int f28;                   /* 0x28 */
} Stream_82823F80;

extern void *(*lbl_8320A77C)(void *ctx, unsigned int size);
extern void (*lbl_8320A780)(void *ctx, void *p);
extern void *memcpy(void *, const void *, unsigned int);
extern void fn_82824DA8(int *I, int *V, const unsigned char *old, int oldsize);
extern int fn_828239D0(Stream_82823F80 *s, int *I, Header_82823F80 *out, unsigned int *len);
extern void fn_82825230(int x, int *buf);

int fn_82823F80(void *ctx, const unsigned char *old, int oldsize, const unsigned char *new_, int newsize,
                Header_82823F80 *out, unsigned int *patchsize, int *state)
{
    Stream_82823F80 s;
    unsigned int len;
    int *I;
    int *V;
    unsigned int result;
    unsigned int written;
    unsigned char *db;

    s.ctx = ctx;
    I = (int *)lbl_8320A77C(ctx, (oldsize + 1) * sizeof(int));
    V = (int *)lbl_8320A77C(ctx, (oldsize + 1) * sizeof(int));
    fn_82824DA8(I, V, old, oldsize);
    lbl_8320A780(ctx, V);
    if (*patchsize < 12) {
        return 2;
    }
    out->diffLen = 0;
    out->newSize = newsize;
    s.capacity = *patchsize;
    s.header = out;
    out->ctrlLen = 0;
    s.oldsize = oldsize;
    s.state = *state;
    s.new_ = new_;
    s.old = old;
    s.f28 = 0;
    s.f1c = 0;
    len = 12;
    s.f20 = 0;
    s.db = (unsigned char *)lbl_8320A77C(ctx, newsize + 1);
    written = 0;
    result = fn_828239D0(&s, I, out, &len);
    if (result == 2) {
        void *c = s.ctx;
        lbl_8320A780(c, s.db);
        lbl_8320A780(c, I);
        return 2;
    }
    db = s.db;
    if (result != 1) {
        Header_82823F80 *h = s.header;
        written = len;
        if (h->diffLen + written > *patchsize) {
            result = 2;
            fn_82825230(h->ctrlLen, &h->ctrlLen);
            fn_82825230(h->diffLen, &h->diffLen);
            fn_82825230(h->newSize, &h->newSize);
        } else {
            memcpy((unsigned char *)out + written, db, h->diffLen);
            written += h->diffLen;
            fn_82825230(h->ctrlLen, &h->ctrlLen);
            fn_82825230(h->diffLen, &h->diffLen);
            fn_82825230(h->newSize, &h->newSize);
        }
    }
    {
        void *c = s.ctx;
        lbl_8320A780(c, db);
        lbl_8320A780(c, I);
    }
    *patchsize = written;
    *state = s.f28;
    return result;
}
