typedef struct SP_8234C000 {
    void *ptr;
    void *rep;
} SP_8234C000;

typedef struct Desc_8234C000 {
    int a[4];       /* 0x00 */
    float f10;      /* 0x10 */
    float f14;      /* 0x14 */
    int b[2];       /* 0x18 */
    int f20;        /* 0x20 */
    int c[2];       /* 0x24 */
    int f2c;        /* 0x2c */
} Desc_8234C000;

typedef struct Obj_8234C000 {
    char pad0[0x118];
    int f118;               /* 0x118 */
    int pad11c[3];          /* 0x11c */
    SP_8234C000 sp128;      /* 0x128 */
    int pad130;             /* 0x130 */
    int f134;               /* 0x134 */
    int pad138[3];          /* 0x138 */
    int f144;               /* 0x144 */
    int pad148[3];          /* 0x148 */
    SP_8234C000 sp154;      /* 0x154 */
    int pad15c;             /* 0x15c */
    int f160;               /* 0x160 */
} Obj_8234C000;

extern float lbl_821CC160;
extern void fn_822315A0(void *rep);
extern SP_8234C000 *fn_8234D5A0(SP_8234C000 *res, Desc_8234C000 *desc);
extern void fn_827F0FB8(int ctx, int v, int flag);
extern void fn_827F4818();

static __forceinline void swp_8234C000(void **a, void **b)
{
    void *t = *a;
    *a = *b;
    *b = t;
}

int fn_8234C000(Obj_8234C000 *p, int ctx, int def)
{
    Desc_8234C000 desc;
    SP_8234C000 res1;
    SP_8234C000 res2;
    float f;

    if (p->f118 == 0) {
        return def;
    }

    fn_827F4818(&desc, 0);
    f = lbl_821CC160;
    desc.f2c = 1;
    desc.f10 = f;
    desc.f14 = f;
    desc.f20 = p->f134;
    {
        SP_8234C000 tmp;
        SP_8234C000 *r;
        void *old;
        r = fn_8234D5A0(&res1, &desc);
        tmp.ptr = 0;
        tmp.rep = 0;
        if (&tmp != r) {
            swp_8234C000(&tmp.rep, &r->rep);
            swp_8234C000(&tmp.ptr, &r->ptr);
        }
        old = p->sp128.rep;
        p->sp128.rep = tmp.rep;
        p->sp128.ptr = tmp.ptr;
        if (old != 0) {
            fn_822315A0(old);
        }
    }
    if (res1.rep != 0) {
        fn_822315A0(res1.rep);
    }

    fn_827F4818(&desc, 0, p->sp128.ptr, p->f144);
    desc.f2c = 1;
    desc.f10 = f;
    desc.f14 = f;
    desc.f20 = p->f160;
    {
        SP_8234C000 tmp;
        SP_8234C000 *r;
        void *old;
        r = fn_8234D5A0(&res2, &desc);
        tmp.ptr = 0;
        tmp.rep = 0;
        if (&tmp != r) {
            swp_8234C000(&tmp.rep, &r->rep);
            swp_8234C000(&tmp.ptr, &r->ptr);
        }
        old = p->sp154.rep;
        p->sp154.rep = tmp.rep;
        p->sp154.ptr = tmp.ptr;
        if (old != 0) {
            fn_822315A0(old);
        }
    }
    if (res2.rep != 0) {
        fn_822315A0(res2.rep);
    }

    fn_827F0FB8(ctx, p->f118, 0);
    fn_827F0FB8(ctx, (int)p->sp128.ptr, 0);
    fn_827F0FB8(ctx, p->f144, 0);
    fn_827F0FB8(ctx, (int)p->sp154.ptr, 1);
    return (int)p->sp154.ptr;
}
