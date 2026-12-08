typedef struct {
    char pad0[0x22];
    unsigned short nch;          /* 0x22 */
} Ctx_82C3DCE8;

typedef struct {
    int pad0;                    /* 0x00 */
    int order;                   /* 0x04 */
    int shift;                   /* 0x08 */
    int round;                   /* 0x0c */
    int pad10;                   /* 0x10 */
    int offset;                  /* 0x14 */
    short *hist;                 /* 0x18 */
    short *coef;                 /* 0x1c */
    int pad20;                   /* 0x20 */
    short *ccoef;                /* 0x24 */
} Filt_82C3DCE8;

void fn_82C3DCE8(Ctx_82C3DCE8 *c, Filt_82C3DCE8 *f, int *in, int *out, int accumulate)
{
    int ch;
    int i;
    int n;
    int sum;
    int v;
    short *hist;
    short *coef;
    short *cc;

    hist = f->hist + f->offset;
    coef = f->coef;
    cc = f->ccoef;
    for (ch = 0; ch < c->nch; ch++) {
        if (out[ch] == 0) {
            coef += f->order;
            cc += c->nch;
        } else {
            n = f->order >> 1;
            sum = 0;
            for (i = 0; i < n; i++) {
                sum += hist[2 * i] * coef[2 * i] + hist[2 * i + 1] * coef[2 * i + 1];
            }
            for (i = 0; i < ch; i++) {
                sum += cc[i] * in[i];
            }
            v = (f->round + sum) >> f->shift;
            out[ch] = v;
            if (accumulate != 0) {
                in[ch] = v + in[ch];
            }
            coef += f->order;
            cc += c->nch;
        }
    }
}
