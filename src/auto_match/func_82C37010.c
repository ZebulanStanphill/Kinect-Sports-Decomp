typedef struct {
    unsigned char pad0[0x76];
    short n76;
    unsigned char pad78[0x6f0 - 0x78];
} Sub_82C37010;

typedef struct {
    unsigned char pad0[0x6e];
    unsigned short u6e;
    unsigned char pad70[0x78 - 0x70];
    int f78;
    unsigned char pad7c[0xa4 - 0x7c];
    int fa4;
    short sa8;
    short saa;
    short sac;
    unsigned char padae[0xc0 - 0xae];
    int fc0;
    unsigned char padc4[0xca - 0xc4];
    short sca;
    int fcc;
    unsigned char padd0[0x140 - 0xd0];
    Sub_82C37010 *sub140;
    unsigned char pad144[4];
    void *p148;
    unsigned char pad14c[0x1cc - 0x14c];
    int f1cc;
    unsigned char pad1d0[0x248 - 0x1d0];
    short *p248;
} A_82C37010;

typedef struct {
    unsigned char pad0[0x48];
    int state48;
    int state4c;
    int state50;
    int f54;
    unsigned char pad58[0x91 - 0x58];
    char f91;
    unsigned char pad92[2];
    short f94;
    unsigned char pad96[0xc4 - 0x96];
    unsigned short fc4;
    unsigned char padc6[2];
    int fc8;
    unsigned char padcc[4];
    int fd0;
    unsigned char padd4[0xe0 - 0xd4];
    int stream[1];
} B_82C37010;

typedef struct {
    unsigned char pad0[0x38];
    void *p38;
    unsigned char pad3c[0x5b0 - 0x3c];
    int arr5b0[1];
} D_82C37010;

extern int fn_82C30370(void *, int, int *);

int fn_82C37010(A_82C37010 *a, B_82C37010 *b, D_82C37010 *d)
{
    int hr = 0;
    int val;
    int count;
    int mask;
    int idx;

    if (a->fcc == 1) {
        float *pf = a->f1cc ? (float *)a->p148 : (float *)d->p38;
        count = a->sub140[*a->p248].n76;
        for (; a->sca < count; a->sca++) {
            hr = fn_82C30370(b->stream, a->u6e, &val);
            if (hr < 0) {
                return hr;
            }
            mask = 1 << (a->u6e - 1);
            if (val & mask) {
                val |= ~(mask - 1);
            }
            pf[a->sca] = (float)(val << 1);
        }
    } else {
        count = a->sub140[*a->p248].n76;
        for (; b->f91 < 1; b->f91++) {
            int *arr = d->arr5b0;
            int *p;
            if (a->f1cc) {
                p = (int *)a->p148 + b->f91 * count;
            } else {
                p = (int *)d->p38 + b->f91 * count;
            }
            switch (b->state48) {
            case 6:
                if (a->f78 == 1 && a->fa4 == 1) {
                    for (; b->f94 < a->sa8; b->f94++) {
                        short bits = a->saa + a->sac;
                        hr = fn_82C30370(b->stream, bits, &val);
                        if (hr < 0) {
                            return hr;
                        }
                        arr[b->f94] = (val << (32 - bits)) >> (32 - bits);
                    }
                }
                b->state48 = 7;
            case 7:
                hr = fn_82C30370(b->stream, 5, &val);
                if (hr < 0) {
                    return hr;
                }
                if (val > a->u6e) {
                    return 0x80040002;
                }
                b->state48 = 10;
                b->state50 = 0;
                b->fc4 = (unsigned short)val;
                a->sca = 0;
            case 10:
                if (a->fc0 == 1 && a->sca == 0) {
                    switch (b->state50) {
                    case 0:
                        hr = fn_82C30370(b->stream, 1, &val);
                        if (hr < 0) {
                            return hr;
                        }
                        b->state50 = 1;
                        b->f54 = val;
                    case 1:
                        hr = fn_82C30370(b->stream, a->u6e, &val);
                        if (hr < 0) {
                            return hr;
                        }
                        mask = 1 << a->u6e;
                        val |= b->f54 << a->u6e;
                        if (val & mask) {
                            val |= ~(mask - 1);
                        }
                        p[0] = val;
                        break;
                    }
                    a->sca++;
                }
                for (; a->sca < count; a->sca++) {
                    switch (b->state4c) {
                    case 0:
                        for (;;) {
                            hr = fn_82C30370(b->stream, 1, &val);
                            if (hr < 0) {
                                return hr;
                            }
                            if (val != 1) {
                                break;
                            }
                            b->fc8++;
                        }
                        b->state4c = 3;
                    case 3:
                        val = 0;
                        hr = fn_82C30370(b->stream, b->fc4, &val);
                        if (hr < 0) {
                            return hr;
                        }
                        b->fd0 = val;
                        break;
                    }
                    p[a->sca] = (b->fc8 << b->fc4) + b->fd0;
                    b->state4c = 0;
                    b->fc8 = 0;
                    b->fd0 = 0;
                }
                break;
            }
            for (idx = (a->fc0 == 1); idx < count; idx++) {
                if (p[idx] & 1) {
                    p[idx] = -((p[idx] + 1) >> 1);
                } else {
                    p[idx] >>= 1;
                }
            }
            b->state48 = 6;
            b->f94 = 0;
            a->sca = 0;
            b->state4c = 0;
            b->fc8 = 0;
            b->fd0 = 0;
        }
    }
    return hr;
}
