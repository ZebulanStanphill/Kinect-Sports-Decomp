typedef struct Src_825C31F0 {
    char pad0[0x48];
    void *f48;
    int f4c;
    int f50;
    int f54;
} Src_825C31F0;

typedef struct Desc_825C31F0 {
    unsigned int flags;
    char pad4[0x28];
    float f2c;
} Desc_825C31F0;

typedef struct Res_825C31F0 {
    char pad0[0x20];
    float f20;
    char pad24[0x18];
    int f3c;
    unsigned int f40;
    char pad44[0xc];
    int f50;
} Res_825C31F0;

extern Res_825C31F0 *fn_825A2AF8(int ctx, int list, void **slot, int kind, int arg);
extern void fn_825A2D10(int ctx, Res_825C31F0 *r);
extern void fn_8251E530(int list, Res_825C31F0 *r);
extern float lbl_821CA45C[];

static __forceinline float Desc_GetF_825C31F0(Desc_825C31F0 *d)
{
    if (d->flags & 0x40) {
        return d->f2c;
    }
    return lbl_821CA45C[1];
}

int fn_825C31F0(Src_825C31F0 *s, Desc_825C31F0 *d, int ctx)
{
    int id;
    int result;
    Res_825C31F0 *r;
    unsigned int f;

    id = (s->f4c != 0) ? -1 : s->f50;
    result = 0;
    if (s->f48 != 0) {
        r = fn_825A2AF8(ctx, ctx + 0x230, &s->f48, 2, s->f54);
        if (r != 0) {
            if (d != 0 && (d->flags & 0x40) != 0) {
                r->f20 = Desc_GetF_825C31F0(d);
            }
            r->f50 = id;
            f = r->f40;
            if ((f & 8) == 0 || (f & 1) != 0 || (f & 2) != 0) {
                result = r->f3c;
            } else {
                fn_825A2D10(ctx, r);
                fn_8251E530(ctx + 0x230, r);
            }
        }
    }
    return result;
}
