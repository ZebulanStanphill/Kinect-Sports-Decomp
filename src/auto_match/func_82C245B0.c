typedef struct Entry_82C245B0 {
    int f0;
    int state;          /* 0x04 */
    int f8;             /* 0x08 */
    int fC;             /* 0x0C */
    int f10;            /* 0x10 */
    int f14;            /* 0x14 */
    int f18;            /* 0x18 */
    int f1C;            /* 0x1C */
    unsigned char f20;  /* 0x20 */
    unsigned char pad21[3];
    int f24;            /* 0x24 */
    int f28;            /* 0x28 */
    int pad2C[8];       /* 0x2C..0x48 */
    int f4C;            /* 0x4C */
} Entry_82C245B0;

typedef struct Inner_82C245B0 {
    int pad[0x94 / 4];
    void *f94;          /* 0x94 */
} Inner_82C245B0;

typedef struct Ctx_82C245B0 {
    int pad[0x1c / 4];
    Inner_82C245B0 *f1C; /* 0x1C */
} Ctx_82C245B0;

extern int fn_82C10F40(void *mgr, int id, Entry_82C245B0 **out);
extern void fn_82C24220(Ctx_82C245B0 *ctx, int id, int state);

int fn_82C245B0(Ctx_82C245B0 *ctx, int id, int newState)
{
    Inner_82C245B0 *inner;
    Entry_82C245B0 *a;
    Entry_82C245B0 *b;
    int hr;

    a = 0;
    b = 0;
    if (ctx == 0) {
        return (int)0x80070057;
    }
    inner = ctx->f1C;
    hr = fn_82C10F40(inner->f94, id, &a);
    if (hr < 0) {
        return hr;
    }
    if (a->state == 2 && a->f4C != 0) {
        a->state = 0;
        a->f8 = 0;
        a->f10 = 0;
        a->f14 = 0;
        a->f1C = 0;
        a->f20 = 0;
        a->f24 = 0;
        a->f28 = 0;
        a->f4C = 1;
    }
    switch (a->state) {
    case 2:
        return (int)0x805000a1;
    case 0:
    case 1:
        a->state = newState;
        a->f1C = 0;
        break;
    case 3:
        hr = fn_82C10F40(inner->f94, a->f20, &b);
        if (hr < 0) {
            return hr;
        }
        if (newState == 0) {
            a->state = 0;
            b->state = 0;
            b->f1C = 0;
            b->f20 = 0;
            b->f24 = 0;
            a->f1C = 0;
            a->f20 = 0;
            a->f24 = 0;
        }
        break;
    default:
        return (int)0x80004005;
    }
    fn_82C24220(ctx, id, a->state);
    return hr;
}
