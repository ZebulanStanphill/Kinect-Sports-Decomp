extern void *memcpy(void *, const void *, unsigned int);
extern void *memset(void *, int, unsigned int);
extern int fn_82A6D090(void *, int, int *);

typedef struct {
    unsigned char pad0[0x22];
    unsigned short count;
    unsigned char pad24[0x3c - 0x24];
    int f3c;
    unsigned char pad40[0x68 - 0x40];
    unsigned int f68;
    unsigned char pad6c[0xb0 - 0x6c];
    int fb0;
} Ctx_82A73F70;

typedef struct {
    Ctx_82A73F70 *ctx;
    unsigned char pad4[0xe0 - 4];
    unsigned int stream[1];
    unsigned char pade4[0x1b4 - 0xe4];
    int state;
    int f1b8;
    int f1bc;
    float *f1c0;
    int f1c4;
    int f1c8;
    int f1cc;
    float *f1d0;
} Dec_82A73F70;

int fn_82A73F70(Dec_82A73F70 *p)
{
    Ctx_82A73F70 *c = p->ctx;
    int val = 0;
    int hr = 0;
    int n = c->count;

    while (p->state != 4) {
        switch (p->state) {
        case 0:
            p->f1cc = p->f1b8;
            if (p->f1d0 != 0 && p->f1c0 != 0) {
                memcpy(p->f1d0, p->f1c0, n * n * 4);
            }
            p->f1b8 = 0;
            p->f1bc = 0;
            if (p->f1c0 != 0) {
                memset(p->f1c0, 0, n * n * 4);
            }
            if (c->f3c > 2 && n >= 2 && c->fb0 != 1) {
                p->state = 1;
                break;
            }
            p->state = 4;
            break;
        case 1:
            val = 0;
            hr = fn_82A6D090(p->stream, 1, &val);
            if (hr < 0) {
                return hr;
            }
            p->f1b8 = (val != 0);
            p->state = (p->f1b8 != 0) ? 2 : 4;
            break;
        case 2:
            val = 0;
            hr = fn_82A6D090(p->stream, 1, &val);
            if (hr < 0) {
                return hr;
            }
            p->f1bc = (val != 0);
            if (p->f1bc != 0) {
                p->f1c4 = 0;
                p->state = 3;
                break;
            }
            if (c->count == 6 && c->f68 == 0x3f) {
                float *m = p->f1c0;
                if (m != 0) {
                    m[0x23] = 1.0f;
                    m[0x1c] = 1.0f;
                    m[0x15] = 1.0f;
                    m[7] = 1.0f;
                    m[0] = 1.0f;
                    m[0xd] = 0.5f;
                    m[0xc] = 0.5f;
                }
            } else {
                p->f1b8 = 0;
            }
            p->state = 4;
            break;
        case 3:
            while (p->f1c4 < n * n) {
                hr = fn_82A6D090(p->stream, 4, &val);
                if (hr < 0) {
                    return hr;
                }
                if (val & 8) {
                    val |= ~0xf;
                }
                p->f1c0[p->f1c4] = (float)val * -0.125f;
                p->f1c4++;
            }
            p->state = 4;
            break;
        }
    }
    return hr;
}
