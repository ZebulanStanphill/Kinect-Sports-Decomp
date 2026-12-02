typedef struct P_82A74B48 P_82A74B48;
typedef struct Q_82A74B48 Q_82A74B48;

typedef struct {
    unsigned char pad0[0x10];
    int f10;
    int f14;
    int f18;
    unsigned char pad1c[0xca - 0x1c];
    short sca;
    unsigned char padcc[0x1e4 - 0xcc];
    int (*cb1e4)(P_82A74B48 *, Q_82A74B48 *);
    unsigned char pad1e8[0x250 - 0x1e8];
    int f250;
} Hdr_82A74B48;

typedef struct {
    int state;
    int pad4;
    int idx;
    int f0c;
    int f10;
    int a[4];
    int b[4];
    int pad34;
    int f38;
} S_82A74B48;

struct P_82A74B48 {
    Hdr_82A74B48 *hdr;
    unsigned char pad4[0xe0 - 4];
    int stream[1];
    unsigned char pade4[0x204 - 0xe4];
    S_82A74B48 s204;
};

struct Q_82A74B48 {
    unsigned char pad0[0x24];
    int f24;
    unsigned char pad28[0x1e4 - 0x28];
    int f1e4;
};

extern int fn_82A6D200(void *, int);
extern int fn_82A74488(int *, int, void *, P_82A74B48 *, S_82A74B48 *);
extern int fn_82A74760(P_82A74B48 *, Q_82A74B48 *);
extern int fn_82A75410(void *, int, int *);
extern int fn_82A75DF8(const void *, void *, int *, int *, int);

extern const unsigned char lbl_820A8D98[];
extern const unsigned char lbl_820A8F78[];
extern const unsigned char lbl_820A9198[];
extern const unsigned short lbl_820AA320[];
extern const unsigned char lbl_820AA420[];
extern const int lbl_820AA8B8;
extern const int lbl_820AA8C0;
extern const int lbl_820AA8C8;

int fn_82A74B48(P_82A74B48 *p, Q_82A74B48 *q)
{
    int n24 = q->f24;
    int hr = 0;
    Hdr_82A74B48 *h = p->hdr;
    int limit = n24 / 256;
    void *stream = p->stream;
    S_82A74B48 *s = &p->s204;
    int sym;
    int bits;
    int idx;
    int i;
    int cnt;
    unsigned int mask;

    for (;;) {
        switch (s->state) {
        case 1:
            s->idx = 0;
            if (h->f250 != 0 && s->f38 == q->f1e4) {
                s->state = 15;
                h->cb1e4 = fn_82A74760;
                return fn_82A74760(p, q);
            }
            if (h->sca + s->f0c + 1 >= n24) {
                goto end_subframe;
            }
            hr = fn_82A75DF8(lbl_820A8D98, stream, &bits, &sym, 0);
            if (hr < 0) {
                goto exit;
            }
            hr = fn_82A6D200(stream, bits);
            if (hr < 0) {
                goto exit;
            }
            if (sym == lbl_820AA8B8) {
                s->state = 2;
            } else {
                s->a[0] = lbl_820AA320[sym] >> 12;
                s->a[1] = (lbl_820AA320[sym] >> 8) & 0xf;
                s->a[2] = (lbl_820AA320[sym] >> 4) & 0xf;
                s->a[3] = lbl_820AA320[sym] & 0xf;
                s->state = 5;
            }
            s->f38++;
            break;
        case 2:
            hr = fn_82A75DF8(lbl_820A8F78, stream, &bits, &sym, 0);
            if (hr < 0) {
                goto exit;
            }
            hr = fn_82A6D200(stream, bits);
            if (hr < 0) {
                goto exit;
            }
            if (sym == lbl_820AA8C0) {
                s->state = 3;
            } else {
                s->a[s->idx] = lbl_820AA420[sym] >> 4;
                s->a[s->idx + 1] = lbl_820AA420[sym] & 0xf;
                idx = s->idx + 2;
                s->idx = idx;
            check_idx_4:
                if (idx == 4) {
                    s->state = 5;
                }
            }
            break;
        case 3:
            hr = fn_82A75DF8(lbl_820A9198, stream, &bits, &sym, 0);
            if (hr < 0) {
                goto exit;
            }
            hr = fn_82A6D200(stream, bits);
            if (hr < 0) {
                goto exit;
            }
            if (sym == lbl_820AA8C8) {
                s->state = 4;
            } else {
                s->a[s->idx] = sym;
                idx = s->idx + 1;
                s->idx = idx;
                if (idx == 2) {
                    s->state = 2;
                } else {
                    goto check_idx_4;
                }
            }
            break;
        case 4:
            hr = fn_82A74488(&sym, lbl_820AA8C8, stream, p, s);
            if (hr < 0) {
                goto exit;
            }
            s->a[s->idx] = sym;
            s->idx++;
            if (s->idx == 2) {
                s->state = 2;
            } else if (s->idx == 4) {
                s->state = 5;
            } else {
                s->state = 3;
            }
            break;
        case 5:
            hr = fn_82A75410(stream, 4, &sym);
            if (hr < 0) {
                goto exit;
            }
            mask = 0x80000000U;
            cnt = 0;
            if (s->a[0] != 0) {
                s->b[0] = (unsigned int)sym >> 31;
                mask = 0x40000000U;
                cnt = 1;
            }
            if (s->a[1] != 0) {
                s->b[1] = ((unsigned int)(sym & mask)) >> (31 - cnt);
                mask >>= 1;
                cnt++;
            }
            if (s->a[2] != 0) {
                s->b[2] = ((unsigned int)(sym & mask)) >> (31 - cnt);
                mask >>= 1;
                cnt++;
            }
            if (s->a[3] != 0) {
                s->b[3] = ((unsigned int)(sym & mask)) >> (31 - cnt);
                cnt++;
            }
            hr = fn_82A6D200(stream, cnt);
            if (hr < 0) {
                goto exit;
            }
            s->idx = 0;
            s->state = 14;
            break;
        case 14:
            if (s->a[s->idx] == 0) {
                s->idx++;
                s->f0c++;
                if (h->f250 == 0 && s->f0c > limit) {
                    s->f10 = 1;
                }
                if (h->sca + s->f0c + 1 >= n24) {
                    goto end_subframe;
                }
                if (s->idx == 4) {
                    s->state = s->f10 ? 15 : 1;
                }
                break;
            } else {
                if (h->f250 == 0 && s->f0c > limit) {
                    s->f10 = 1;
                }
                h->f10 = (short)s->f0c;
                s->f0c = 0;
                h->f14 = s->a[s->idx];
                h->f18 = s->b[s->idx] - 1;
                s->idx++;
                if (s->idx == 4) {
                    if (s->f10 != 0) {
                        s->state = 15;
                        return hr;
                    } else {
                        s->state = 1;
                        return hr;
                    }
                }
                goto exit;
            }
        case 15:
            h->cb1e4 = fn_82A74760;
            hr = fn_82A74760(p, q);
            goto exit;
        }
    }
end_subframe:
    h->f10 = (short)s->f0c;
    h->f14 = 0;
    h->f18 = 0;
    return hr;
exit:
    return hr;
}
