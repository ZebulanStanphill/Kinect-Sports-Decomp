extern int fn_82C30370(void *bs, int bits, int *val);
extern int fn_82A75588(void *bs, int bits);

typedef struct {
    char pad00[0x130];
    int count;
} Ctx_82C3A5E8;

typedef struct {
    int f00;
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14;
    int arr[32];
} Chan_82C3A5E8;

typedef struct {
    Ctx_82C3A5E8 *ctx;
    char pad04[0x54];
    int state;
    char pad5c[0x18];
    int ch;
    Chan_82C3A5E8 *chans;
    char pad7c[0x64];
    char bs[1];
} Dec_82C3A5E8;

int fn_82C3A5E8(Dec_82C3A5E8 *p)
{
    Ctx_82C3A5E8 *ctx = p->ctx;
    int i = 0;
    int val = 0;
    int hr = 0;
    int n = (ctx->count + 1 > 24) ? 24 : ctx->count + 1;
    Chan_82C3A5E8 *c;

    c = &p->chans[p->ch];
    if (c->f00 > 1 && ((c->f0c == 1 && c->f10 != 2) || c->f0c == 0)) {
        switch (p->state) {
        case 5:
            hr = fn_82A75588(p->bs, n);
            if (hr < 0) {
                return hr;
            }
            hr = fn_82C30370(p->bs, 1, &val);
            if (hr < 0) {
                return hr;
            }
            p->chans[p->ch].f14 = val;
            if (val == 1) {
                for (i = 0; i < ctx->count; i++) {
                    p->chans[p->ch].arr[i] = 1;
                }
                p->state = 7;
            } else {
                for (i = 0; i < n - 1; i++) {
                    hr = fn_82C30370(p->bs, 1, &val);
                    if (hr < 0) {
                        return hr;
                    }
                    p->chans[p->ch].arr[i] = val;
                }
                p->state = (n == ctx->count + 1) ? 7 : 6;
            }
            break;
        case 6:
            hr = fn_82A75588(p->bs, ctx->count - n + 1);
            if (hr < 0) {
                return hr;
            }
            for (i = n - 1; i < ctx->count; i++) {
                hr = fn_82C30370(p->bs, 1, &val);
                if (hr < 0) {
                    return hr;
                }
                p->chans[p->ch].arr[i] = val;
            }
            p->state = 7;
            break;
        default:
            p->state = 7;
            break;
        }
    } else {
        for (i = 0; i < ctx->count; i++) {
            p->chans[p->ch].arr[i] = 1;
        }
        p->state = 7;
    }
    return hr;
}
