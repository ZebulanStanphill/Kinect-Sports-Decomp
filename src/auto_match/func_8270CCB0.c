typedef struct Src_8270CCB0 {
    struct {
        char pad[0x3c];
        unsigned __int64 (*f3c)(struct Src_8270CCB0 *, unsigned __int64, int);
    } *vt;
} Src_8270CCB0;

typedef struct Self_8270CCB0 {
    int pad0[2];
    Src_8270CCB0 *src;
    int pad1;
    int mode;
    unsigned int cur;
    unsigned int lim;
    int pad2;
    unsigned __int64 base;
} Self_8270CCB0;

extern void fn_8270C708(Self_8270CCB0 *);

unsigned __int64 fn_8270CCB0(Self_8270CCB0 *s, unsigned __int64 pos, int whence)
{
    unsigned int lim;
    unsigned int cur;
    unsigned int n;
    unsigned __int64 r;

    if (s->mode == 1) {
        if (whence == 1) {
            cur = s->cur;
            lim = s->lim;
            n = cur + (unsigned int)pos;
            if (n <= lim) {
                s->cur = n;
                return s->base - lim + n;
            }
            s->lim = 0;
            whence = 0;
            pos = s->base - lim + cur + pos;
            s->cur = 0;
        } else if (whence == 0) {
            lim = s->lim;
            if (pos - s->base + lim <= lim) {
                s->cur = lim - (unsigned int)s->base + (unsigned int)pos;
                return pos;
            }
            s->lim = 0;
            s->cur = 0;
        } else {
            fn_8270C708(s);
        }
    } else {
        fn_8270C708(s);
    }
    r = s->src->vt->f3c(s->src, pos, whence);
    s->base = r;
    return r;
}
