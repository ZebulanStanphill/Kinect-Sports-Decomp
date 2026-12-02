extern void *memset(void *dst, int val, unsigned int size);
extern void fn_8262FEC8(void *obj);
extern void fn_8265C990(void *ptr, unsigned int tag);
extern void fn_82A10AF8(void *self);

typedef struct TexRes_82A16E18 {
    unsigned int flags;
    char pad04[0x30];
    void *data;
} TexRes_82A16E18;

typedef struct Sub34_82A16E18 {
    char bytes[0x34];
} Sub34_82A16E18;

typedef struct Ctx_82A16E18 {
    void *p00;                   /* 0x0000 */
    void *p04[3];                /* 0x0004 */
    unsigned int f10[3];         /* 0x0010 */
    unsigned int pad1C;          /* 0x001c */
    void *p20;                   /* 0x0020 */
    void *p24;                   /* 0x0024 */
    void *p28;                   /* 0x0028 */
    void *p2C;                   /* 0x002c */
    void *p30;                   /* 0x0030 */
    unsigned int pad34[2];       /* 0x0034 */
    void *p3C;                   /* 0x003c */
    void *p40;                   /* 0x0040 */
    void *p44;                   /* 0x0044 */
    void *p48;                   /* 0x0048 */
    void *p4C[4];                /* 0x004c */
    void *p5C;                   /* 0x005c */
    void *p60;                   /* 0x0060 */
    void *p64;                   /* 0x0064 */
    TexRes_82A16E18 tex68;       /* 0x0068 */
    void *pA0;                   /* 0x00a0 */
    void *pA4;                   /* 0x00a4 */
    void *pA8;                   /* 0x00a8 */
    void *pAC;                   /* 0x00ac */
    void *pB0;                   /* 0x00b0 */
    void *pB4;                   /* 0x00b4 */
    void *pB8;                   /* 0x00b8 */
    void *pBC;                   /* 0x00bc */
    TexRes_82A16E18 aC0[3];      /* 0x00c0 */
    unsigned int f168[3];        /* 0x0168 */
    unsigned int pad174;         /* 0x0174 */
    TexRes_82A16E18 a178[3];     /* 0x0178 */
    unsigned int f220[3];        /* 0x0220 */
    unsigned int pad22C;         /* 0x022c */
    TexRes_82A16E18 tex230;      /* 0x0230 */
    TexRes_82A16E18 tex268;      /* 0x0268 */
    TexRes_82A16E18 tex2A0;      /* 0x02a0 */
    TexRes_82A16E18 a2D8[3];     /* 0x02d8 */
    void *p380;                  /* 0x0380 */
    void *p384;                  /* 0x0384 */
    void *p388;                  /* 0x0388 */
    void *p38C;                  /* 0x038c */
    void *p390;                  /* 0x0390 */
    void *p394;                  /* 0x0394 */
    void *p398;                  /* 0x0398 */
    TexRes_82A16E18 a39C[4];     /* 0x039c */
    void *p47C[4];               /* 0x047c */
    TexRes_82A16E18 a48C[2][8];  /* 0x048c */
    Sub34_82A16E18 s80C[2][8];   /* 0x080c */
    char padB4C[0xb80 - 0xb4c];  /* 0x0b4c */
    TexRes_82A16E18 texB80;      /* 0x0b80 */
    void *pBB8;                  /* 0x0bb8 */
    TexRes_82A16E18 texBBC;      /* 0x0bbc */
    Sub34_82A16E18 sBF4;         /* 0x0bf4 */
    TexRes_82A16E18 aC28[3];     /* 0x0c28 */
    TexRes_82A16E18 aCD0[3][8];  /* 0x0cd0 */
    void *p1210[8][4];           /* 0x1210 */
    TexRes_82A16E18 a1290[3][8]; /* 0x1290 */
    TexRes_82A16E18 a17D0[8];    /* 0x17d0 */
    void *p1990[8];              /* 0x1990 */
    void *p19B0[8];              /* 0x19b0 */
    char pad19D0[0x1b54 - 0x19d0];
    void *p1B54[8]; /* 0x1b54 */
    void *p1B74;    /* 0x1b74 */
    void *p1B78;    /* 0x1b78 */
    void *p1B7C;    /* 0x1b7c */
    void *p1B80;    /* 0x1b80 */
    void *p1B84;    /* 0x1b84 */
    void *p1B88;    /* 0x1b88 */
    char pad1B8C[0x1c28 - 0x1b8c];
    void *p1C28;              /* 0x1c28 */
    TexRes_82A16E18 a1C2C[4]; /* 0x1c2c */
    void *p1D0C[4];           /* 0x1d0c */
} Ctx_82A16E18;

static __forceinline void FreeTex(TexRes_82A16E18 *tex)
{
    if (tex->data != 0) {
        fn_8265C990(tex->data, (((~(tex->flags >> 21)) & 1u) << 28) | 0xac9c0000u);
        tex->data = 0;
    }
}

static __forceinline void ReleaseObj(void **obj)
{
    if (*obj != 0) {
        fn_8262FEC8(*obj);
        *obj = 0;
    }
}

void fn_82A16E18(Ctx_82A16E18 *self)
{
    unsigned int i;
    unsigned int j;

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 8; j++) {
            if (j == 0) {
                FreeTex(&self->aC28[i]);
            } else {
                FreeTex(&self->aCD0[i][j]);
            }
            FreeTex(&self->a1290[i][j]);
        }
    }

    for (i = 0; i < 8; i++) {
        FreeTex(&self->a17D0[i]);
        ReleaseObj(&self->p1990[i]);
        ReleaseObj(&self->p19B0[i]);
        for (j = 0; j < 2; j++) {
            FreeTex(&self->a48C[j][i]);
            memset(&self->s80C[j][i], 0, 0x34);
        }
    }

    FreeTex(&self->texBBC);
    memset(&self->sBF4, 0, 0x34);

    FreeTex(&self->texB80);
    memset(&self->texB80, 0, 0x34);

    ReleaseObj(&self->pBB8);

    for (i = 0; i < 8; i++) {
        for (j = 0; j < 4; j++) {
            ReleaseObj(&self->p1210[i][j]);
        }
    }

    for (i = 0; i < 4; i++) {
        FreeTex(&self->a1C2C[i]);
        ReleaseObj(&self->p1D0C[i]);
    }

    for (i = 0; i < 8; i++) {
        ReleaseObj(&self->p1B54[i]);
    }

    ReleaseObj(&self->p380);

    for (i = 0; i < 3; i++) {
        FreeTex(&self->a2D8[i]);
    }

    FreeTex(&self->tex268);
    FreeTex(&self->tex2A0);
    FreeTex(&self->tex230);

    for (i = 0; i < 4; i++) {
        ReleaseObj(&self->p47C[i]);
        FreeTex(&self->a39C[i]);
    }

    for (i = 0; i < 3; i++) {
        FreeTex(&self->aC0[i]);
        self->f168[i] = 0;
        FreeTex(&self->a178[i]);
        self->f220[i] = 0;
    }

    ReleaseObj(&self->pB8);
    ReleaseObj(&self->pB0);
    ReleaseObj(&self->pB4);
    ReleaseObj(&self->pBC);
    ReleaseObj(&self->pA8);
    ReleaseObj(&self->pAC);
    ReleaseObj(&self->pA0);
    ReleaseObj(&self->pA4);
    FreeTex(&self->tex68);

    fn_82A10AF8(self);

    ReleaseObj(&self->p5C);
    ReleaseObj(&self->p60);
    ReleaseObj(&self->p64);

    for (i = 0; i < 4; i++) {
        ReleaseObj(&self->p4C[i]);
    }

    ReleaseObj(&self->p48);
    ReleaseObj(&self->p44);
    ReleaseObj(&self->p3C);
    ReleaseObj(&self->p40);
    ReleaseObj(&self->p398);
    ReleaseObj(&self->p394);
    ReleaseObj(&self->p390);
    ReleaseObj(&self->p38C);
    ReleaseObj(&self->p388);
    ReleaseObj(&self->p1B88);
    ReleaseObj(&self->p1B84);
    ReleaseObj(&self->p1B80);
    ReleaseObj(&self->p1B7C);
    ReleaseObj(&self->p1B78);
    ReleaseObj(&self->p1B74);
    ReleaseObj(&self->p30);
    ReleaseObj(&self->p28);
    ReleaseObj(&self->p2C);
    ReleaseObj(&self->p24);
    ReleaseObj(&self->p20);
    ReleaseObj(&self->p384);

    for (i = 0; i < 3; i++) {
        if (self->p04[i] != 0) {
            fn_8262FEC8(self->p04[i]);
            self->p04[i] = 0;
            self->f10[i] = 0;
        }
    }

    ReleaseObj(&self->p1C28);

    if (self->p00 != 0) {
        self->p00 = 0;
    }
}
