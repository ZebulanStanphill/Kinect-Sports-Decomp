typedef struct {
    unsigned char pad0[0x22];
    unsigned short n;
    unsigned char pad24[0x23c - 0x24];
    int f23c;
    unsigned char pad240[4];
    short s244;
    unsigned char pad246[0x2e8 - 0x246];
    int f2e8;
} Hdr_82C3ABB8;

typedef struct {
    int val;
    int pad;
} Tab_82C3ABB8;

typedef struct {
    int n;
    int *arr;
    int f8;
    int fc;
    int f10;
    int f14;
    unsigned char buf18[0x70];
    char *p88;
    char *p8c;
    int pad90;
    float *p94;
} Ent_82C3ABB8;

typedef struct {
    Hdr_82C3ABB8 *hdr;
    int pad4;
    Tab_82C3ABB8 *tab8;
    unsigned char padc[0x58 - 0xc];
    int state58;
    int f5c;
    int f60;
    int f64;
    int f68;
    int i6c;
    int i70;
    int i74;
    Ent_82C3ABB8 *ents;
    unsigned char pad7c[0xe0 - 0x7c];
    int stream[1];
} Ctx_82C3ABB8;

extern int fn_82C30370(void *, int, int *);
extern int fn_82C3A278(Ctx_82C3ABB8 *);
extern int fn_82C3A5E8(Ctx_82C3ABB8 *);
extern int fn_82C3A858(Ctx_82C3ABB8 *);
extern int fn_82A75588(void *, int);
extern void *memset(void *, int, unsigned int);

int fn_82C3ABB8(Ctx_82C3ABB8 *p)
{
    Hdr_82C3ABB8 *hdr = p->hdr;
    int val = 0;
    int hr = 0;
    int i;
    int n;
    Ent_82C3ABB8 *e;

    if (hdr->n == 1 && hdr->f2e8 != 0) {
        p->i74 = 1;
        hdr->f23c = 1;
        e = &p->ents[0];
        e->n = 1;
        memset(e->arr, 0, hdr->n * 4);
        e->arr[0] = 1;
        e->f8 = 0;
        e->fc = 1;
        e->f10 = 0;
        e->f14 = 1;
        memset(e->buf18, 0, 0x70);
        memset(e->p94, 0, hdr->n * hdr->n * 4);
        e->fc = 1;
        e->f10 = 2;
        e->p94[0] = 1.0f;
        p->state58 = 9;
        return 0;
    }

    while (p->state58 != 9) {
        switch (p->state58) {
        case 0:
            p->f60 = 0;
            p->f5c = hdr->s244;
            p->f64 = 0;
            p->i6c = 0;
            p->f68 = 0;
            p->i70 = 0;
            p->i74 = 0;
            for (i = 0; i < hdr->n; i++) {
                p->tab8[i].val = 0;
            }
            for (i = 0; i < hdr->s244; i++) {
                e = &p->ents[i];
                e->n = 0;
                memset(e->arr, 0, hdr->n * 4);
                e->f8 = 0;
                e->fc = 0;
                e->f10 = 0;
                e->f14 = 0;
                memset(e->buf18, 0, 0x70);
                memset(e->p94, 0, hdr->n * hdr->n * 4);
            }
            p->state58 = 1;
            break;
        case 1:
            val = 0;
            hr = fn_82C30370(p->stream, 1, &val);
            if (0 > hr) {
                goto exit;
            }
            p->f60 = (val != 0);
            p->state58 = 2;
            break;
        case 2:
            if (p->f5c == 0 && p->f60 == 0) {
                p->state58 = 9;
                hdr->f23c = p->i74;
                return hr;
            }
            if (p->f5c == 0 && p->f60 == 1) {
                return 0x80040002;
            }
            hr = fn_82A75588(p->stream, p->f5c + 3);
            if (hr < 0) {
                goto exit;
            }
            hr = fn_82C3A858(p);
            if (hr < 0) {
                goto exit;
            }
            hr = fn_82C3A278(p);
            if (hr < 0) {
                goto exit;
            }
            n = p->ents[p->i74].n;
            p->i6c = 0;
            p->f68 = n;
            p->i70 = 0;
            p->state58 = 3;
            p->f64 = (n * (n - 1)) / 2;
            break;
        case 3:
            e = &p->ents[p->i74];
            if (e->fc == 0) {
                for (; p->i6c < p->f64; p->i6c++) {
                    val = 0;
                    hr = fn_82C30370(p->stream, 6, &val);
                    if (hr < 0) {
                        goto exit;
                    }
                    e->p88[p->i6c] = (char)(val - 0x20);
                }
            }
            p->state58 = 4;
            break;
        case 4:
            e = &p->ents[p->i74];
            if (e->fc == 0) {
                for (; p->i70 < p->f68; p->i70++) {
                    val = 0;
                    hr = fn_82C30370(p->stream, 1, &val);
                    if (hr < 0) {
                        goto exit;
                    }
                    e->p8c[p->i70] = (char)val;
                }
            }
            p->state58 = 5;
            break;
        case 5:
        case 6:
            hr = fn_82C3A5E8(p);
            if (hr < 0) {
                goto exit;
            }
            if (7 == p->state58) {
                p->f5c -= p->ents[p->i74].n;
                p->state58 = 8;
                p->i74++;
            }
            break;
        case 8:
            if (p->f60 != 0) {
                val = 0;
                hr = fn_82C30370(p->stream, 1, &val);
                if (hr < 0) {
                    goto exit;
                }
                if (0 == val) {
                    p->f60 = 0;
                    p->f5c = hdr->s244;
                    for (i = 0; i < hdr->n; i++) {
                        p->tab8[i].val = 0;
                    }
                }
            }
            p->state58 = 2;
            break;
        }
    }
exit:
    return hr;
}
