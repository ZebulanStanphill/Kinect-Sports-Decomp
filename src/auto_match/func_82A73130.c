typedef struct {
    int n;
    unsigned char pad4[4];
    int f8;
    int fc;
    int f10;
    unsigned char pad14[0x94 - 0x14];
    float *p94;
} Ent_82A73130;

typedef struct {
    unsigned char pad0[0x224];
    float ***t224;
} Ctx_82A73130;

typedef struct {
    Ctx_82A73130 *ctx;
    unsigned char pad4[0x60 - 4];
    int f60;
    unsigned char pad64[0x74 - 0x64];
    int i74;
    Ent_82A73130 *ents;
    unsigned char pad7c[0xe0 - 0x7c];
    int stream[1];
} P_82A73130;

extern int fn_82A6D090(void *, int, int *);

int fn_82A73130(P_82A73130 *p)
{
    int hr = 0;
    int v = 0;
    Ctx_82A73130 *c = p->ctx;
    Ent_82A73130 *e = &p->ents[p->i74];
    int n = p->ents[p->i74].n;
    int i, j;

    e->fc = 0;
    e->f8 = p->f60;
    if (n == 1) {
        e->fc = 1;
        e->f10 = 2;
        e->p94[0] = 1.0f;
    } else if (n == 2) {
        v = 0;
        hr = fn_82A6D090(p->stream, 1, &v);
        if (hr >= 0) {
            if (v == 0) {
                e->fc = 1;
                e->f10 = 1;
                e->p94[0] = 0.70703125f;
                e->p94[1] = -0.70703125f;
                e->p94[2] = 0.70703125f;
                e->p94[3] = 0.70703125f;
            } else {
                v = 0;
                hr = fn_82A6D090(p->stream, 1, &v);
                if (hr >= 0 && v == 0) {
                    e->fc = 1;
                    e->f10 = 2;
                    e->p94[0] = 1.0f;
                    e->p94[1] = 0.0f;
                    e->p94[2] = 0.0f;
                    e->p94[3] = 1.0f;
                }
            }
        }
    } else {
        v = 0;
        hr = fn_82A6D090(p->stream, 1, &v);
        if (hr >= 0) {
            if (v == 0) {
                e->fc = 1;
                e->f10 = 2;
                for (i = 0; i < n; i++) {
                    e->p94[i * n + i] = 1.0f;
                }
            } else {
                v = 0;
                hr = fn_82A6D090(p->stream, 1, &v);
                if (hr >= 0) {
                    if (v == 0) {
                        e->fc = 1;
                        e->f10 = 3;
                        for (i = 0; i < n; i++) {
                            for (j = 0; j < n; j++) {
                                e->p94[i * n + j] = c->t224[n][i][j];
                            }
                        }
                    } else {
                        e->fc = 0;
                        e->f10 = 0;
                    }
                }
            }
        }
    }
    return hr;
}
