typedef struct Obj2_83036A08 {
    void *vt;
    char pad04[0x6c];
    unsigned int f70;
    char pad74[0x0c];
    char sub[0x80];
    unsigned int f100;
    char pad104[0x7c];
} Obj2_83036A08;

typedef struct Ent_83036A08 {
    Obj2_83036A08 *a;
    unsigned int f04;
    unsigned int key;
    unsigned int f0c;
} Ent_83036A08;

typedef struct Tab_83036A08 {
    Ent_83036A08 *e;
    int pad4[2];
    unsigned char count;
    unsigned char width;
} Tab_83036A08;

typedef struct InfoSub_83036A08 {
    char pad00[0x08];
    unsigned int f08;
} InfoSub_83036A08;

typedef struct Info_83036A08 {
    char pad00[0xfc];
    InfoSub_83036A08 *ffc;
} Info_83036A08;

typedef struct CtxSub_83036A08 {
    char pad00[0x14];
    Info_83036A08 *f14;
} CtxSub_83036A08;

typedef struct Sub3A0_83036A08 {
    unsigned int f00;
    char pad04[0x08];
    unsigned short f0c;
    unsigned short f0e;
} Sub3A0_83036A08;

typedef struct Ctx_83036A08 {
    char pad00[0x04];
    CtxSub_83036A08 *f04;
    char pad08[0x08];
    unsigned int f10;
    char pad14[0x08];
    unsigned short f1c;
    unsigned short f1e;
    char pad20[0x380];
    Sub3A0_83036A08 *f3a0;
} Ctx_83036A08;

typedef struct Res_83036A08 {
    char pad00[0x2c];
    unsigned short f2c;
} Res_83036A08;

typedef struct Desc_83036A08 {
    unsigned int f00;
    unsigned int f04;
    unsigned int f08;
    unsigned short f0c;
    unsigned short f0e;
    unsigned short f10;
    unsigned short pad12;
    unsigned int f14;
    char pad18[0x18];
} Desc_83036A08;

extern void *lbl_8217D218;
extern void *lbl_831BC770;
extern void *fn_82FA5060(void *, unsigned int);
extern void fn_82FA5190(void *, void *);
extern int fn_82FEF8A0(unsigned int);
extern Res_83036A08 *fn_82FEFD50(unsigned int);
extern void fn_83022408(void *);
extern void fn_830224E8(void *);
extern void fn_83024B20(Obj2_83036A08 *, Desc_83036A08 *);
extern int fn_83024C50(Obj2_83036A08 *, unsigned int, unsigned int, unsigned int);
extern void fn_83024E30(Obj2_83036A08 *);
extern void fn_83027798(Res_83036A08 *);
extern void fn_83037250(Res_83036A08 *, unsigned int, unsigned char *);

void fn_83036A08(Tab_83036A08 *tab, Ctx_83036A08 *ctx, unsigned int mask)
{
    Info_83036A08 *info;
    unsigned int id;
    Res_83036A08 *res;
    int mode;
    Sub3A0_83036A08 *sub;
    Desc_83036A08 desc;
    unsigned char buf[800];
    unsigned int idx;
    unsigned char i;

    info = ctx->f04->f14;
    id = (info != 0) ? info->ffc->f08 : 0;
    res = fn_82FEFD50(id);
    mode = fn_82FEF8A0(id);

    sub = ctx->f3a0;
    desc.f00 = 0;
    desc.f10 = 0;
    desc.f14 = 0;
    {
        unsigned short w, h;
        if (ctx->f3a0->f00 != 0) {
            unsigned int a = res->f2c;
            unsigned int b = sub->f00;
            w = sub->f0c;
            h = sub->f0e;
            desc.f04 = a;
            desc.f00 = b;
        } else {
            unsigned int a = res->f2c;
            unsigned int b = ctx->f10;
            w = ctx->f1c;
            h = ctx->f1e;
            desc.f04 = a;
            desc.f00 = b;
        }
        desc.f0e = h;
        desc.f0c = w;
    }

    if (mode != 3) {
        fn_83037250(res, 0, buf);
    }

    idx = 0;
    for (i = 0; i < tab->count; i++) {
        if (((1u << i) & mask) == 0) {
            idx += tab->width;
        } else {
            unsigned int j;
            if (mode == 3) {
                fn_83037250(res, i, buf);
            }
            for (j = 0; j < tab->width; j++) {
                Ent_83036A08 *e = &tab->e[idx];
                if (e->f04 != 0) {
                    if (e->a == 0) {
                        Obj2_83036A08 *obj =
                            (Obj2_83036A08 *)fn_82FA5060(lbl_831BC770, sizeof(Obj2_83036A08));
                        e->a = obj;
                        if (obj != 0) {
                            obj->vt = &lbl_8217D218;
                            obj->f70 = 0;
                            fn_83022408(obj->sub);
                            obj->f100 = 0;
                        } else {
                            continue;
                        }
                        if (e->a == 0) {
                            continue;
                        }
                        if (fn_83024C50(e->a, e->f0c, 0x400, 0) != 1) {
                            fn_830224E8(e->a->sub);
                            fn_82FA5190(lbl_831BC770, e->a);
                            e->a = 0;
                            continue;
                        }
                        fn_83024E30(e->a);
                    }
                    fn_83024B20(e->a, &desc);
                }
                idx++;
            }
        }
    }
    fn_83027798(res);
}
