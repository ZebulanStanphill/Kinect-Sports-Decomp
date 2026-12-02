typedef struct Ctx_82C9D5A8 {
    char pad[0x3e38];
    void (*cb3e38)(char *, int, int, int);
    void (*cb3e3c)(char *, int, int, int);
} Ctx_82C9D5A8;

void fn_82C9D5A8(Ctx_82C9D5A8 *c, char *base, int stride, int arg, int cnt, int a, int b)
{
    char *p = base + stride * 8;
    int w = 8;
    int k = 4;
    char *q;
    int i;
    if (a != 0) {
        w = 12;
        k = 0;
    }
    if (b != 0) {
        w -= 4;
    } else {
        c->cb3e38(p, stride, arg, 4);
        p += 4;
    }
    q = base + k * stride + 3;
    if (b == 0) {
        for (i = 0; i < cnt - 1; i++) {
            c->cb3e38(p, stride, arg, 8);
            c->cb3e3c(q, stride, arg, w);
            p += 8;
            q += 8;
        }
    } else {
        for (i = 0; i < cnt - 1; i++) {
            c->cb3e3c(q, stride, arg, w);
            q += 8;
        }
    }
    if (b == 0) {
        c->cb3e38(p, stride, arg, 4);
    }
}
