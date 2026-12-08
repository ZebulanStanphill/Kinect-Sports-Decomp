typedef struct { int base; unsigned a; __int64 b; } Blk_82C29B90;
typedef struct { Blk_82C29B90 *blk; int refs; } Ref_82C29B90;
typedef struct {
    __int64 pos;
    int flag;
    int pad;
    __int64 prev;
    int pad18;
    unsigned rem;
} St_82C29B90;

extern int fn_82C27A68(void *, St_82C29B90 *, int *);
extern int fn_82C297F8(void *, __int64, Ref_82C29B90 **, int *);

int fn_82C29B90(void *ctx, St_82C29B90 *st, int *outPtr, unsigned *outLen)
{
    int cnt2;
    int cnt;
    Ref_82C29B90 *n1;
    Ref_82C29B90 *n2;
    Ref_82C29B90 *r1;
    int hr;
    unsigned len;

    cnt = 0;
    n1 = 0;
    *outPtr = 0;
    *outLen = 0;
    n2 = 0;
    cnt2 = 0;
    hr = fn_82C27A68(ctx, st, &cnt);
    if (hr < 0) {
        return hr;
    }
    if (cnt == 0) {
        return 0x80500009;
    }
    if (st->rem != 0) {
        hr = fn_82C297F8(ctx, st->pos, &n1, &cnt2);
        r1 = n1;
        if (hr < 0) {
            return hr;
        }
        if (cnt2 == 0) {
            return 0x80500008;
        }
        if (st->flag != 0) {
            hr = fn_82C297F8(ctx, st->prev, &n2, &cnt2);
            if (hr < 0) {
                return hr;
            }
            if (cnt2 == 0) {
                return 0x80500008;
            }
            if (n2 != r1) {
                n2->refs = n2->refs - 1;
            }
        }
        len = st->rem;
        if ((unsigned __int64)(r1->blk->a - st->pos) + (unsigned __int64)r1->blk->b < (unsigned __int64)len) {
            len = (int)r1->blk->b - (int)st->pos + r1->blk->a;
        }
        *outLen = len;
        st->rem = st->rem - len;
        *outPtr = (int)st->pos - (int)r1->blk->b + r1->blk->base;
        st->prev = st->pos;
        st->flag = 1;
        st->pos = (unsigned __int64)*outLen + st->pos;
        if (st->rem != 0) {
            return hr;
        }
    }
    return 0x500001;
}
