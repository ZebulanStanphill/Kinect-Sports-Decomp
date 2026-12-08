typedef struct Src_8270CCB0 { struct { char pad[0x3c]; unsigned __int64 (*f3c)(struct Src_8270CCB0 *, unsigned __int64, int); } *vt; } Src_8270CCB0;
typedef struct Self_8270CCB0 { int pad0[2]; Src_8270CCB0 *src; int pad1; int mode; unsigned int cur; unsigned int lim; int pad2; unsigned __int64 base; } Self_8270CCB0;
extern void fn_8270C708(Self_8270CCB0 *);

unsigned __int64 fn_8270CCB0(Self_8270CCB0 *s, unsigned __int64 pos, int whence)
{
    unsigned int lim;
    unsigned int n;
    unsigned __int64 r;
    if (s->mode == 1) {
        if (whence == 1) {
            n = (unsigned int)pos + s->cur;
            lim = s->lim;
            if (n <= lim) {
                s->cur = n;
                return s->base - lim + n;
            }
            s->lim = 0;
            whence = 0;
            pos = s->base - lim + s->cur + pos;
        } else {
            if (whence != 0) goto reset;
            lim = s->lim;
            if (lim - s->base + pos <= lim) {
                s->cur = (unsigned int)pos - (unsigned int)s->base + lim;
                return pos;
            }
            s->lim = 0;
        }
        s->cur = 0;
    } else {
reset:
        fn_8270C708(s);
    }
    r = s->src->vt->f3c(s->src, pos, whence);
    s->base = r;
    return r;
}
