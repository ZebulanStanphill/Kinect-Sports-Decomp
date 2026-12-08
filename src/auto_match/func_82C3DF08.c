typedef struct Obj_82C3DF08 {
    char pad0[0x22];
    unsigned short nch;
} Obj_82C3DF08;

typedef struct Params_82C3DF08 {
    int order;      /* 0x00 */
    int stride;     /* 0x04 */
    int shift;      /* 0x08 */
    int round;      /* 0x0c */
    int pad10;      /* 0x10 */
    int offset;     /* 0x14 */
    int *coefs;     /* 0x18 */
    short *hist;    /* 0x1c */
    int pad20;      /* 0x20 */
    short *cross;   /* 0x24 */
} Params_82C3DF08;

void fn_82C3DF08(Obj_82C3DF08 *obj, Params_82C3DF08 *p, int *in, int *out, int add)
{
    int i;
    int j;
    int n;
    int nch;
    int sum;
    int r;
    int hstep;
    int cstep;
    short *hist;
    short *cross;
    int *coef;

    hist = p->hist;
    cross = p->cross;
    coef = p->coefs + p->offset;
    nch = obj->nch;

    for (i = 0; i < nch; i++) {
        if (out[i] == 0) {
            hstep = p->order * obj->nch;
            cstep = obj->nch;
        } else {
            n = p->order * nch / 2;
            sum = 0;
            for (j = 0; j < n; j++) {
                sum += hist[2 * j] * coef[2 * j] + hist[2 * j + 1] * coef[2 * j + 1];
            }
            for (j = 0; j < i; j++) {
                sum += cross[j] * in[j];
            }
            r = (sum + p->round) >> p->shift;
            out[i] = r;
            if (add != 0) {
                in[i] = r + in[i];
            }
            hstep = p->stride;
            nch = obj->nch;
            cstep = nch;
        }
        hist += hstep;
        cross += cstep;
    }
}
