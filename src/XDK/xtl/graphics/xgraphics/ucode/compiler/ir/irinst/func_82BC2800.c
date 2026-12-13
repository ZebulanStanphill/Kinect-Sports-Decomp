unsigned long _byteswap_ulong(unsigned long);

typedef struct OpInfo_82BC2800 {
    unsigned int hi : 29;
    unsigned int b2 : 1;
    unsigned int lo : 2;
    int rest[12];
} OpInfo_82BC2800;

typedef struct Pair_82BC2800 {
    int a;
    int b;
} Pair_82BC2800;

typedef struct Inst_82BC2800 {
    void *vtable;                /* 0x000 */
    int f04;                     /* 0x004 */
    int f08;                     /* 0x008 */
    unsigned int f0c;            /* 0x00c */
    int f10;                     /* 0x010 */
    int f14;                     /* 0x014 */
    int op;                      /* 0x018 */
    int f1c[6];                  /* 0x01c */
    int f34;                     /* 0x034 */
    int f38[6];                  /* 0x038 */
    int f50[6];                  /* 0x050 */
    int pad68[6];                /* 0x068 */
    unsigned int f80[6];         /* 0x080 */
    unsigned char f98[6];        /* 0x098 */
    unsigned char f9e[6];        /* 0x09e */
    unsigned char fa4;           /* 0x0a4 */
    char pada5[0x23];
    int fc8[6];                  /* 0x0c8 */
    int fe0[2];                  /* 0x0e0 */
    int fe8[32];                 /* 0x0e8 */
    int f168;                    /* 0x168 */
    int f16c[32][4];             /* 0x16c */
    int pad36c[4];               /* 0x36c */
    int f37c;                    /* 0x37c */
    Pair_82BC2800 f380[4];       /* 0x380 */
    int f3a0[4];                 /* 0x3a0 */
    unsigned int f3b0;           /* 0x3b0 */
} Inst_82BC2800;

extern OpInfo_82BC2800 lbl_8316FF50[];

/* The swizzle constants are stored as byte selectors. The instruction copies four at a time. */
__declspec(align(4)) static const unsigned char lbl_820E3B00[] = {0, 1, 2, 3};
__declspec(align(4)) static const unsigned char lbl_820E3B04[] = {4, 5, 6, 7, 0, 0, 0, 0};
__declspec(align(4)) static const unsigned char lbl_820E3B0C[] = {1, 1, 1, 1};
__declspec(align(4)) static const unsigned char lbl_820E3B10[] = {0, 0, 0, 0, 3, 3, 3, 3};

void fn_82BC2800(Inst_82BC2800 *self)
{
    int i;
    int j;
    int k;
    unsigned int swzA;
    unsigned int swzB;

    self->f34 = 0;
    self->f10 = 0;
    self->f14 = 0;
    self->f38[0] = -1;
    self->f50[0] = 0x30;
    self->f80[0] = ((const unsigned int *)&lbl_820E3B04)[1];
    self->f3b0 = ((const unsigned int *)&lbl_820E3B00)[0];
    swzA = ((const unsigned int *)&lbl_820E3B10)[1];
    swzB = ((const unsigned int *)&lbl_820E3B10)[0];
    self->f98[0] = 0;
    self->f9e[0] = 0;
    self->f1c[0] = 0;
    self->f0c = _byteswap_ulong(0);
    self->fc8[0] = 0;
    for (i = 1; i < 6; i++) {
        self->f38[i] = -1;
        self->f50[i] = 0x30;
        self->f80[i] = ((const unsigned int *)&lbl_820E3B00)[0];
        if ((unsigned char)lbl_8316FF50[self->op].b2) {
            if (i == 1) {
                self->f80[i] = swzA;
            } else {
                self->f80[i] = swzB;
            }
        }
        self->f98[i] = 0;
        self->f9e[i] = 0;
        self->f1c[i] = 0;
        self->fc8[i] = 0;
    }
    self->fa4 = 0;
    for (j = 0; j < 32; j++) {
        self->fe8[j] = 0;
        for (k = 0; k < 4; k++) {
            self->f16c[j][k] = 3;
        }
    }
    for (j = 0; j < 4; j++) {
        self->f380[j].a = 0;
        self->f380[j].b = 0;
        self->f3a0[j] = 0;
    }
}
