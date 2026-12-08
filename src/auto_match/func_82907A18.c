typedef struct Inner_82907A18 {
    char pad0[0x14];
    unsigned int **tab;
    char pad1[0x70 - 0x18];
    unsigned int flags;
} Inner_82907A18;

typedef struct Ctx_82907A18 {
    int pad0[2];
    Inner_82907A18 *inner;
} Ctx_82907A18;

extern void *fn_8265C940(unsigned int size, unsigned int tag);
extern void fn_8265C990(void *p, unsigned int tag);
extern int fn_82904370(Ctx_82907A18 *ctx, int a2, unsigned int fmt, int *dst,
                       int *src, int *src2, int kind);
void *memcpy(void *dst, const void *src, unsigned int n);

int fn_82907A18(Ctx_82907A18 *ctx, int a2, void *out1, void *out2, int *idx,
                unsigned int n)
{
    int *mem;
    int *p;
    int **pp;
    int hr;
    unsigned int i;
    unsigned int k;
    unsigned int cnt;
    unsigned int size;
    unsigned int m;
    unsigned int fmt;
    int *src;
    unsigned int *s;
    unsigned int *d;
    int *bufs[3];

    if ((ctx->inner->flags & 0x40000) == 0) {
        mem = (int *)fn_8265C940(n * 8, 0x24810000);
        if (mem == 0)
            goto oom;
        cnt = n * 2;
        p = mem;
        for (i = 0; i < cnt; i++) {
            *p++ = -1;
        }
        pp = bufs;
        size = n * 4;
        p = mem;
        for (k = 0; k < 2; k++) {
            pp[k] = p;
            p = (int *)((char *)p + size);
        }
        m = 4;
        for (i = 0; i < n; i++) {
            m = *ctx->inner->tab[idx[i]] & m & 4;
        }
        if (m != 0) {
            fmt = (n & 0xfffff) | 0x10000000;
            src = 0;
        } else {
            fmt = (n & 0xfffff) | 0x20500000;
            src = idx;
        }
        hr = fn_82904370(ctx, a2, fmt, bufs[0], idx, src, 4);
        if (hr < 0)
            goto done;
        hr = fn_82904370(ctx, a2, (n & 0xfffff) | 0x10100000, bufs[1], bufs[0], 0, 8);
        if (hr < 0)
            goto done;
        if (out1 != 0) {
            memcpy(out1, bufs[0], size);
        }
        if (out2 != 0) {
            memcpy(out2, bufs[1], size);
        }
    } else {
        mem = (int *)fn_8265C940(n * 12, 0x24810000);
        if (mem == 0) {
oom:
            hr = 0x8007000e;
            goto done;
        }
        cnt = n * 3;
        p = mem;
        for (i = 0; i < cnt; i++) {
            *p++ = -1;
        }
        pp = bufs;
        size = n * 4;
        p = mem;
        for (k = 0; k < 3; k++) {
            pp[k] = p;
            p = (int *)((char *)p + size);
        }
        fmt = (n & 0xfffff) | 0x10100000;
        hr = fn_82904370(ctx, a2, fmt, bufs[0], idx, 0, 0);
        if (hr < 0)
            goto done;
        hr = fn_82904370(ctx, a2, (n & 0xfffff) | 0x20100000, bufs[1], idx, bufs[0], 4);
        if (hr < 0)
            goto done;
        hr = fn_82904370(ctx, a2, fmt, bufs[2], bufs[1], 0, 8);
        if (hr < 0)
            goto done;
        for (i = 0; i < n; i++) {
            s = ctx->inner->tab[idx[i]];
            d = ctx->inner->tab[bufs[1][i]];
            *d = (*s & 0x17) | *d;
            d = ctx->inner->tab[bufs[2][i]];
            *d = (*s & 0x12) | *d;
        }
        if (out1 != 0) {
            memcpy(out1, bufs[1], size);
        }
        if (out2 != 0) {
            memcpy(out2, bufs[2], size);
        }
    }
    hr = 0;
done:
    fn_8265C990(mem, 0x24810000);
    return hr;
}
