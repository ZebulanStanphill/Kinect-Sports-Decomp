typedef struct Ctx_82C9D3A0 {
    char pad[0x3e38];
    void (*cb3e38)(char *, int, int, int);
    void (*cb3e3c)(char *, int, int, int);
} Ctx_82C9D3A0;

void fn_82C9D3A0(Ctx_82C9D3A0 *c, char *base, int stride, int arg, int cnt, int a, int b)
{
    char *p = base + stride * 8;
    char *p2 = p + stride * 8;
    int w = 16;
    int k = 4;
    char *q;
    int i;
    if (a != 0) {
        w = 20;
        k = 0;
    }
    if (b != 0) {
        w -= 4;
    } else {
        c->cb3e38(p2, stride, arg, 4);
        p2 += 4;
    }
    c->cb3e38(p, stride, arg, 4);
    p += 4;
    q = base + k * stride + 3;
    if (b == 0) {
        for (i = 0; i < cnt - 1; i++) {
            c->cb3e38(p, stride, arg, 16);
            c->cb3e38(p2, stride, arg, 16);
            c->cb3e3c(q, stride, arg, w);
            c->cb3e3c(q + 8, stride, arg, w);
            p += 16;
            p2 += 16;
            q += 16;
        }
    } else {
        for (i = 0; i < cnt - 1; i++) {
            c->cb3e38(p, stride, arg, 16);
            c->cb3e3c(q, stride, arg, w);
            c->cb3e3c(q + 8, stride, arg, w);
            p += 16;
            q += 16;
        }
    }
    c->cb3e38(p, stride, arg, 12);
    if (b == 0) {
        c->cb3e38(p2, stride, arg, 12);
    }
    c->cb3e3c(q, stride, arg, w);
}
