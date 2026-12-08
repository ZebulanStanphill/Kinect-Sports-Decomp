typedef void (*DtorFn_825236F8)(void *self, int flags);

typedef struct VObj_825236F8 {
    DtorFn_825236F8 *vt;
} VObj_825236F8;

typedef struct Child_825236F8 {
    char pad0[0x2c];
    void *f2c;
} Child_825236F8;

typedef struct Obj_825236F8 {
    void *vt;                       /* 0x000 */
    char pad004[0x1a8];
    char *p1ac;                     /* 0x1ac */
    char pad1b0[0x14];
    unsigned int u1c4;              /* 0x1c4 */
    char pad1c8[0x18];
    char subA[0x3e8];               /* 0x1e0 */
    char subB[0x3ec];               /* 0x5c8 */
    int mode;                       /* 0x9b4 */
    char pad9b8[0x60];
    void *a18;                      /* 0xa18 */
    void *a1c;                      /* 0xa1c */
    int a20;                        /* 0xa20 */
    void *a[4];                     /* 0xa24 */
    void *b[4];                     /* 0xa34 */
    void *c[4][4];                  /* 0xa44 */
    void *d[4][4];                  /* 0xa84 */
    int m[16];                      /* 0xac4 */
    void *b04;                      /* 0xb04 */
    void *b08;                      /* 0xb08 */
    int padb0c;                     /* 0xb0c */
    int b10;                        /* 0xb10 */
    void *f[4];                     /* 0xb14 */
    void *g[4][4];                  /* 0xb24 */
    char padb64[8];
    VObj_825236F8 *objs[4];         /* 0xb6c */
    Child_825236F8 *b7c;            /* 0xb7c */
} Obj_825236F8;

extern void fn_82522ED8(void *p);
extern void fn_82526260(void *sub, void *x, void *y);
extern void fn_8265C990(void *p, unsigned int flags);
extern void fn_8265CA20(void *p);
extern void fn_82A1C0F0(unsigned int *p);
extern void fn_82A1F238(void *p);
extern void fn_82A82440(void *p);
extern void fn_8252DB70(Obj_825236F8 *p);
extern void *memset(void *dst, int c, unsigned int n);
extern char lbl_821C2FA8;

void fn_825236F8(Obj_825236F8 *p)
{
    int i;
    int j;

    p->vt = &lbl_821C2FA8;
    if (p->u1c4 == 0x3e5) {
        fn_82A1C0F0(&p->u1c4);
    }
    for (i = 0; i < 4; i++) {
        VObj_825236F8 *o = p->objs[i];
        if (o != 0) {
            o->vt[0](o, 1);
            p->objs[i] = 0;
        }
    }
    if (p->p1ac != 0) {
        fn_82A82440(p->p1ac + 0xc);
    }

    if (p->a20 != 0 && p->a18 != 0 && p->a1c != 0) {
        fn_82526260(p->mode == 1 ? p->subA : p->subB, p->a18, p->a1c);
        p->a18 = 0;
        p->a1c = 0;
    } else {
        if (p->a20 == 0 && p->a18 != 0) {
            fn_8265C990(p->a18, 0x21006000);
            p->a18 = 0;
        }
        if (p->a20 == 0 && p->a1c != 0) {
            fn_82A1F238(p->a1c);
            p->a1c = 0;
        }
    }

    if (p->b10 != 0 && p->b04 != 0 && p->b08 != 0) {
        fn_82526260(p->mode == 1 ? p->subB : p->subA, p->b04, p->b08);
        p->b04 = 0;
        p->b08 = 0;
    } else {
        if (p->b04 != 0) {
            fn_8265C990(p->b04, 0x21006000);
            p->b04 = 0;
        }
        if (p->b08 != 0) {
            fn_82A1F238(p->b08);
            p->b08 = 0;
        }
    }

    for (i = 0; i < 4; i++) {
        if (p->a[i] != 0) {
            fn_82522ED8(p->a[i]);
            p->a[i] = 0;
        }
        for (j = 0; j < 4; j++) {
            if (p->c[j][i] != 0) {
                fn_82522ED8(p->c[j][i]);
                p->c[j][i] = 0;
            }
        }
        if (p->b[i] != 0) {
            fn_82A1F238(p->b[i]);
            p->b[i] = 0;
        }
        for (j = 0; j < 4; j++) {
            if (p->d[j][i] != 0) {
                fn_82A1F238(p->d[j][i]);
                p->d[j][i] = 0;
            }
        }
        if (p->f[i] != 0) {
            fn_82A1F238(p->f[i]);
            p->f[i] = 0;
        }
        for (j = 0; j < 4; j++) {
            if (p->g[j][i] != 0) {
                fn_82A1F238(p->g[j][i]);
                p->g[j][i] = 0;
            }
        }
    }
    memset(p->m, 0, sizeof(p->m));

    if (p->b7c != 0) {
        if (p->b7c->f2c != 0) {
            fn_8265CA20(p->b7c->f2c);
            p->b7c->f2c = 0;
        }
        if (p->b7c != 0) {
            fn_8265CA20(p->b7c);
            p->b7c = 0;
        }
    }
    fn_8252DB70(p);
}
