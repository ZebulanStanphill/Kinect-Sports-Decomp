typedef struct { float x, y, z, w; } Px_82921428;

typedef struct Img_82921428 Img_82921428;

typedef struct {
    void *f0;
    int (*ReadRow)(Img_82921428 *, unsigned int, int, Px_82921428 *);
    int (*WriteRow)(Img_82921428 *, unsigned int, int, Px_82921428 *);
} ImgVt_82921428;

struct Img_82921428 {
    ImgVt_82921428 *vt;   /* 0x00 */
    int fmt;              /* 0x04 */
    int pad8[2];          /* 0x08 */
    int x10;              /* 0x10 */
    int pad14[3];         /* 0x14 */
    void *bits;           /* 0x20 */
    int pad24[15];        /* 0x24 */
    int pitch;            /* 0x60 */
    int pad64;            /* 0x64 */
    unsigned int w;       /* 0x68 */
    unsigned int h;       /* 0x6c */
    unsigned int d;       /* 0x70 */
    int x74;              /* 0x74 */
    int x78;              /* 0x78 */
};

typedef struct {
    Img_82921428 *src;
    Img_82921428 *dst;
    union {
        unsigned int flags;
        struct { unsigned char b0, b1, b2, type; } t;
    } u;
} Job_82921428;

extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void fn_8265C990(void *p, unsigned int flags);
extern int fn_82920BD8(Job_82921428 *p);
extern int fn_82920AD8(Job_82921428 *p);
extern int fn_82B64278(Job_82921428 *p);
extern int fn_82B64178(Job_82921428 *p);
extern int fn_82B64380(Job_82921428 *p);
extern int fn_82B64480(Job_82921428 *p);
extern int fn_82B64580(Job_82921428 *p);
extern int (*lbl_8315AA30)(void *, void *, unsigned int, unsigned int, int, int);
extern int (*lbl_8315AA34)(void *, void *, unsigned int, unsigned int, int, int);
extern float lbl_82002C28;

int fn_82921428(Job_82921428 *p)
{
    Img_82921428 *src;
    Img_82921428 *dst;
    unsigned int sw;
    unsigned int sh;
    int f;
    int hr;
    Px_82921428 *out;
    Px_82921428 *row0;
    Px_82921428 *row1;
    Px_82921428 *a;
    Px_82921428 *b;
    Px_82921428 *o;
    unsigned int y;
    unsigned int x;
    float k;

    if (p->u.t.type == 5) {
        src = p->src;
        dst = p->dst;
        sw = src->w;
        if (dst->w == sw >> 1 || (dst->w == 1 && sw == 1)) {
            sh = src->h;
            if (dst->h == sh >> 1 || (dst->h == 1 && sh == 1)) {
                if (dst->d == 1 && src->d == 1) {
                    if (sw > 1 && (sw & 1)) {
                        p->src->w &= ~1;
                        p->src->x74 -= p->src->x78;
                    }
                    src = p->src;
                    if (src->h > 1 && (src->h & 1)) {
                        src->h &= ~1;
                    }
                    if ((p->u.flags & 0x80000) == 0) {
                        src = p->src;
                        f = src->fmt & ~0x1c0;
                        if (f == (p->dst->fmt & ~0x1c0) && src->w >= 2 && src->h >= 2 &&
                            p->dst->x10 == 0 && src->x10 == 0) {
                            switch (f) {
                            case 0x28000002:
                            case 0x4900002:
                                hr = fn_82920BD8(p);
                                break;
                            case 0x800000a:
                                hr = fn_82B64580(p);
                                break;
                            case 0x18280003:
                                hr = fn_82B64278(p);
                                break;
                            case 0x18280006:
                            case 0x1A200006:
                                hr = lbl_8315AA30(p->dst->bits, src->bits, src->w, src->h,
                                                  src->pitch, p->dst->pitch);
                                break;
                            case 0x1828000F:
                                hr = fn_82B64380(p);
                                break;
                            case 0x28280003:
                                hr = fn_82920AD8(p);
                                break;
                            case 0x28280004:
                                hr = fn_82B64178(p);
                                break;
                            case 0x28280006:
                            case 0x2A200006:
                                hr = lbl_8315AA34(p->dst->bits, src->bits, src->w, src->h,
                                                  src->pitch, p->dst->pitch);
                                break;
                            case 0x2828000F:
                                hr = fn_82B64480(p);
                                break;
                            default:
                                goto fallback;
                            }
                            if (hr >= 0) {
                                return 0;
                            }
                        }
                    }
fallback:
                    out = (Px_82921428 *)fn_8265C940(p->dst->w * 16, 0x24810000);
                    if (out == 0) {
                        return 0x8007000E;
                    }
                    src = p->src;
                    if (src->h == 1) {
                        row0 = (Px_82921428 *)fn_8265C940(src->w * 16, 0x24810000);
                        row1 = row0;
                    } else {
                        row0 = (Px_82921428 *)fn_8265C940(src->w * 32, 0x24810000);
                        row1 = row0 + p->src->w;
                    }
                    if (row0 == 0) {
                        fn_8265C990(out, 0x24810000);
                        return 0x8007000E;
                    }
                    if (p->src->w == 1) {
                        a = row0;
                        b = row1;
                    } else {
                        a = row0 + 1;
                        b = row1 + 1;
                    }
                    for (y = 0; y < p->dst->h; y++) {
                        k = lbl_82002C28;
                        p->src->vt->ReadRow(p->src, y * 2, 0, row0);
                        if (row1 != row0) {
                            p->src->vt->ReadRow(p->src, y * 2 + 1, 0, row1);
                        }
                        o = out;
                        for (x = 0; x < p->dst->w; x++) {
                            o->x = (row0[x * 2].x + a[x * 2].x + row1[x * 2].x + b[x * 2].x) * k;
                            o->y = (row0[x * 2].y + a[x * 2].y + row1[x * 2].y + b[x * 2].y) * k;
                            o->z = (row0[x * 2].z + a[x * 2].z + row1[x * 2].z + b[x * 2].z) * k;
                            o->w = (row0[x * 2].w + a[x * 2].w + row1[x * 2].w + b[x * 2].w) * k;
                            o++;
                        }
                        p->dst->vt->WriteRow(p->dst, y, 0, out);
                    }
                    fn_8265C990(row0, 0x24810000);
                    fn_8265C990(out, 0x24810000);
                    return 0;
                }
            }
        }
    }
    return 0x80004005;
}
