typedef struct Reader_82C46C48 {
    unsigned __int64 bits;
    int remaining;
    unsigned char *next;
    unsigned char *end;
    int error;
    int refill;
    int f_1c;
} Reader_82C46C48;

typedef struct FrameObj_82C46C48 {
    unsigned char pad000[0x268];
    int f_268;
} FrameObj_82C46C48;

typedef struct Dec_82C46C48 Dec_82C46C48;
typedef int (*DecodeFn_82C46C48)(Dec_82C46C48 *d);

struct Dec_82C46C48 {
    unsigned char pad0000[0x50];
    Reader_82C46C48 *f_50;   /* 0x0050 */
    Reader_82C46C48 *reader; /* 0x0054 */
    unsigned char pad0058[0x88 - 0x58];
    unsigned int mbWidth; /* 0x0088 */
    int mbHeight;         /* 0x008c */
    unsigned char pad0090[0xa0 - 0x90];
    int f_a0; /* 0x00a0 */
    unsigned char pad00A4[0xb4 - 0xa4];
    int f_b4; /* 0x00b4 */
    int pad00B8;
    int f_bc; /* 0x00bc */
    int f_c0; /* 0x00c0 */
    int pad00C4;
    int f_c8; /* 0x00c8 */
    int f_cc; /* 0x00cc */
    int f_d0; /* 0x00d0 */
    int f_d4; /* 0x00d4 */
    int f_d8; /* 0x00d8 */
    int f_dc; /* 0x00dc */
    int f_e0; /* 0x00e0 */
    int f_e4; /* 0x00e4 */
    int f_e8; /* 0x00e8 */
    int f_ec; /* 0x00ec */
    unsigned char pad00F0[0x120 - 0xf0];
    int picType; /* 0x0120 */
    int f_124;   /* 0x0124 */
    unsigned char pad0128[0x15c - 0x128];
    int f_15c; /* 0x015c */
    int f_160; /* 0x0160 */
    unsigned char pad0164[0x724 - 0x164];
    const void *f_724; /* 0x0724 */
    const void *f_728; /* 0x0728 */
    int pad072C;
    const void *f_730; /* 0x0730 */
    const void *f_734; /* 0x0734 */
    const void *f_738; /* 0x0738 */
    const void *f_73c; /* 0x073c */
    unsigned char pad0740[0x74c - 0x740];
    const void *f_74c; /* 0x074c */
    const void *f_750; /* 0x0750 */
    unsigned char pad0754[0x79c - 0x754];
    int f_79c; /* 0x079c */
    unsigned char pad07A0[0xa5c - 0x7a0];
    unsigned char f_a5c[0x2c]; /* 0x0a5c */
    unsigned char f_a88[0xf4]; /* 0x0a88 */
    void *f_b7c;               /* 0x0b7c */
    unsigned char pad0B80[0xb88 - 0xb80];
    void *f_b88; /* 0x0b88 */
    unsigned char pad0B8C[0xc80 - 0xb8c];
    void *f_c80; /* 0x0c80 */
    unsigned char pad0C84[0xd30 - 0xc84];
    void *f_d30; /* 0x0d30 */
    unsigned char pad0D34[0xd40 - 0xd34];
    int f_d40; /* 0x0d40 */
    int pad0D44;
    int f_d48; /* 0x0d48 */
    int pad0D4C;
    int f_d50; /* 0x0d50 */
    unsigned char pad0D54[0xd84 - 0xd54];
    int f_d84; /* 0x0d84 */
    int f_d88; /* 0x0d88 */
    unsigned char pad0D8C[0xe30 - 0xd8c];
    __int64 f_e30; /* 0x0e30 */
    __int64 f_e38; /* 0x0e38 */
    unsigned char pad0E40[0xe8c - 0xe40];
    int f_e8c; /* 0x0e8c */
    int f_e90; /* 0x0e90 */
    unsigned char pad0E94[0xe9c - 0xe94];
    short f_e9c; /* 0x0e9c */
    short pad0E9E;
    FrameObj_82C46C48 *f_ea0; /* 0x0ea0 */
    unsigned char pad0EA4[0xeb0 - 0xea4];
    FrameObj_82C46C48 *f_eb0; /* 0x0eb0 */
    unsigned char pad0EB4[0xebc - 0xeb4];
    int f_ebc;   /* 0x0ebc */
    void *f_ec0; /* 0x0ec0 */
    void *f_ec4; /* 0x0ec4 */
    void *f_ec8; /* 0x0ec8 */
    void *f_ecc; /* 0x0ecc */
    void *f_ed0; /* 0x0ed0 */
    void *f_ed4; /* 0x0ed4 */
    unsigned char pad0ED8[0xef8 - 0xed8];
    void *f_ef8; /* 0x0ef8 */
    void *f_efc; /* 0x0efc */
    void *f_f00; /* 0x0f00 */
    void *f_f04; /* 0x0f04 */
    void *f_f08; /* 0x0f08 */
    void *f_f0c; /* 0x0f0c */
    unsigned char pad0F10[0xf1c - 0xf10];
    int f_f1c; /* 0x0f1c */
    unsigned char pad0F20[0x39f4 - 0xf20];
    int f_39f4; /* 0x39f4 */
    unsigned char pad39F8[0x3a14 - 0x39f8];
    int f_3a14; /* 0x3a14 */
    unsigned char pad3A18[0x3c04 - 0x3a18];
    int f_3c04; /* 0x3c04 */
    int f_3c08; /* 0x3c08 */
    int f_3c0c; /* 0x3c0c */
    int f_3c10; /* 0x3c10 */
    int f_3c14; /* 0x3c14 */
    int f_3c18; /* 0x3c18 */
    unsigned char pad3C1C[0x3c44 - 0x3c1c];
    int f_3c44; /* 0x3c44 */
    int f_3c48; /* 0x3c48 */
    unsigned char pad3C4C[0x3c64 - 0x3c4c];
    int f_3c64; /* 0x3c64 */
    unsigned char pad3C68[0x3cb0 - 0x3c68];
    int f_3cb0; /* 0x3cb0 */
    unsigned char pad3CB4[0x3cd4 - 0x3cb4];
    int f_3cd4; /* 0x3cd4 */
    unsigned char pad3CD8[0x3cfc - 0x3cd8];
    int f_3cfc; /* 0x3cfc */
    int f_3d00; /* 0x3d00 */
    unsigned char pad3D04[0x3d0c - 0x3d04];
    int f_3d0c; /* 0x3d0c */
    unsigned char pad3D10[0x3ddc - 0x3d10];
    DecodeFn_82C46C48 f_3ddc; /* 0x3ddc */
    unsigned char pad3DE0[0x50c8 - 0x3de0];
    int f_50c8; /* 0x50c8 */
    int f_50cc; /* 0x50cc */
    int f_50d0; /* 0x50d0 */
    unsigned char pad50D4[0x50e4 - 0x50d4];
    int f_50e4; /* 0x50e4 */
    unsigned char pad50E8[0x548c - 0x50e8];
    int f_548c; /* 0x548c */
    unsigned char pad5490[0x5568 - 0x5490];
    int f_5568; /* 0x5568 */
    unsigned char pad556C[0x56f0 - 0x556c];
    int f_56f0; /* 0x56f0 */
};

typedef struct Wrap_82C46C48 {
    unsigned char pad000[0x2e0];
    Dec_82C46C48 *dec;
} Wrap_82C46C48;

extern void fn_82A9FA30(void *ctx, int zero, void **pBuf, int four, unsigned int *pSize, int *pMore);
extern void fn_82C44B80(Dec_82C46C48 *d);
extern void fn_82C44BE0(Dec_82C46C48 *d);
extern int fn_82C45200(Dec_82C46C48 *d, float *a, float *b, float *c, float *e, float *f, float *g, float *h);
extern void fn_82C4E1D0(Reader_82C46C48 *r, void *buf, unsigned int size, int more, int isAdv);
extern void fn_82C4E5E8(Reader_82C46C48 *r);
extern void fn_82C52DE0(Dec_82C46C48 *d);
extern void fn_82C5D898(Dec_82C46C48 *d);
extern int fn_82C5E568(Dec_82C46C48 *d);
extern void fn_82C5F9C8(Dec_82C46C48 *d, int arg);
extern int fn_82C60938(Dec_82C46C48 *d, int arg);
extern int fn_82C62ED0(Dec_82C46C48 *d);
extern void fn_82C69448(int *a, FrameObj_82C46C48 *b);
extern void fn_82C6E430(Dec_82C46C48 *d);
extern int fn_82C6EC58(Dec_82C46C48 *d, int a, int b, int width, int height);
extern void fn_82C6F130(Dec_82C46C48 *d, void *a, void *b, void *c, void *e, void *f, void *g, double d0,
                        double d1, double d2, double d3, double d4, double d5, double d6);
extern int fn_82C742E8(Dec_82C46C48 *d, int old3c08);
extern void fn_82C74D98(Dec_82C46C48 *d, int zero, int f1c, int one);
extern void fn_82C751C0(Dec_82C46C48 *d);
extern void fn_82C7AA08(void);
extern int fn_82C7B980(Dec_82C46C48 *d);
extern int fn_82C7C118(Dec_82C46C48 *d, void *buf, unsigned int size, void **pBuf, unsigned int *pSize,
                       int *pMore);
extern int fn_830BD320(Dec_82C46C48 *d);

extern const unsigned char lbl_820FC6B4[];
extern const unsigned char lbl_820FC79C[];
extern const unsigned char lbl_820FC844[];
extern const unsigned char lbl_820FC8AC[];
extern const unsigned char lbl_820FC950[];
extern const unsigned char lbl_820FC994[];
extern const unsigned char lbl_820FC9A8[];
extern const unsigned char lbl_820FC9E8[];

static __forceinline unsigned int ReadBits(Reader_82C46C48 *reader, unsigned int remaining)
{
    unsigned int value = 0;
    int available = reader->remaining;
    unsigned int take = available + 16;

    while (remaining > take && take != 0) {
        unsigned int part = (unsigned int)(reader->bits >> (64 - take));
        remaining -= take;
        available -= take;
        reader->remaining = available;
        value += part << remaining;
        reader->bits <<= take;
        if (available < 0) {
            fn_82C4E5E8(reader);
        }
        available = reader->remaining;
        take = available + 16;
    }

    available -= remaining;
    reader->remaining = available;
    value += (unsigned int)(reader->bits >> (64 - remaining));
    reader->bits <<= remaining;
    if (available < 0) {
        fn_82C4E5E8(reader);
    }
    return value;
}

int fn_82C46C48(Wrap_82C46C48 *wrap, void *buf, unsigned int bufSize, int width, int height, int flags,
                int noCallback)
{
    Dec_82C46C48 *d;
    int hasMore = 1;
    int old3c08;
    int rc;

    if (wrap == 0) {
        return -3;
    }
    d = wrap->dec;
    if (d == 0) {
        goto fail_init;
    }
    if (d->f_3c04 == 0 && d->f_3c48 == 0) {
    fail_init:
        return -1;
    }

    if (d->f_3d00 > 2) {
        d->f_d84++;
    }
    d->f_3d00 = 0;

    if (noCallback == 0) {
        fn_82A9FA30(d->f_d30, 0, &buf, 4, &bufSize, &hasMore);
        if (hasMore != 0 && (bufSize == 0 || buf == 0)) {
            return 7;
        }
        if (bufSize == 0) {
            return 1;
        }
    } else {
        hasMore = 0;
    }

    if (d->f_3cb0 == 7) {
        rc = fn_82C7C118(d, buf, bufSize, &buf, &bufSize, &hasMore);
        if (rc != 0) {
            return rc;
        }
        if (d->f_e90 == 0) {
            return 5;
        }
    }

    if (bufSize == 0 && hasMore == 0) {
        return 1;
    }

    fn_82C4E1D0(d->f_50, buf, bufSize, hasMore, d->f_3cb0 == 7);
    d->f_50->refill = hasMore;
    d->f_3d0c = 1;
    d->f_d88 = 0;
    d->f_e30++;
    d->f_e38++;

    d->f_124 = ReadBits(d->reader, 1);
    old3c08 = d->f_3c08;
    d->f_3c08 = ReadBits(d->reader, 1) + 1;

    if (d->f_124 == 0) {
        int b4 = d->f_b4;
        d->f_79c = 1;
        d->mbWidth = b4 >> 4;
        d->f_ec = b4 * 8 - 8;
        d->f_cc = b4;
        d->f_d4 = d->f_bc;
        d->f_d0 = d->f_c0;
        d->f_d8 = d->f_c8;
        d->mbHeight = d->f_bc >> 4;
        d->f_e4 = b4 << 4;
        d->f_e8 = d->f_c0 << 3;
        d->f_dc = 0;
        d->f_e0 = 0;

        rc = fn_82C6EC58(d, b4, d->f_a0, width, height);
        if (rc != 0) {
            return rc;
        }
        d->f_3c0c = width;
        d->f_3c10 = height;
        d->f_d40 = 1;
        d->f_3c14 = ((width + 15) / 16) * 16;
        d->f_3c18 = ((height + 15) / 16) * 16;

        rc = fn_82C7B980(d);
        if (rc != 0) {
            return rc;
        }
        if (d->f_3cb0 >= 6) {
            d->f_3d0c = 0;
            d->f_15c = 8;
            d->f_b7c = d->f_a5c;
            d->f_b88 = d->f_a88;
            d->f_160 = 8;
            d->f_50e4 = 8;
            d->f_3a14 = 8;
            d->f_548c = 8;
        }
        if (d->f_3c64 == 0) {
            fn_82C5F9C8(d, d->f_39f4 == 0);
        }
        if (d->f_3cb0 != 7) {
            rc = fn_82C62ED0(d);
            if (rc != 0) {
                return rc;
            }
        } else {
            if (d->f_5568 != 0) {
                return 1;
            }
            d->f_50cc = 0;
            d->f_50c8 = 0;
            d->f_724 = lbl_820FC9A8;
            d->f_728 = lbl_820FC950;
            d->f_730 = lbl_820FC6B4;
            d->f_734 = lbl_820FC844;
            d->f_738 = lbl_820FC79C;
            d->f_73c = lbl_820FC8AC;
            d->f_74c = lbl_820FC994;
            d->f_750 = lbl_820FC9E8;
            fn_82C5D898(d);
            d->f_50c8 = 0;
            d->f_50d0 = 0;
            fn_82C52DE0(d);
            rc = fn_82C60938(d, 1);
            if (rc != 0) {
                return rc;
            }
            if (d->picType == 5) {
                return 1;
            }
        }

        if ((flags & 0xf) == 0 || ((flags << 16) >> 28) == 3 || ((flags << 16) >> 28) == 4) {
            d->f_3cfc = 0;
        } else {
            d->f_3cfc = 2;
        }

        if (d->f_3cb0 == 6 || (d->f_3cb0 == 7 && d->f_50c8 == 0)) {
            if (d->f_d50 == 0 || d->f_c80 == (void *)fn_82C7AA08 || d->mbWidth == 1 || d->f_d48 > 0) {
                d->f_3ddc = fn_82C5E568;
            } else {
                d->f_3ddc = fn_830BD320;
            }
        }

        rc = d->f_3ddc(d);
        d->f_ea0->f_268 = d->f_56f0;
        if (rc != 0) {
            return rc;
        }
        fn_82C751C0(d);
        if (d->f_3cd4 != 0) {
            fn_82C44B80(d);
            fn_82C74D98(d, 0, d->f_f1c, 1);
            fn_82C44BE0(d);
        }
        d->f_e8c = 1;
    } else {
        int mode;
        if (d->f_e8c == 0) {
            return -1;
        }
        d->picType = 2;
        d->f_ea0->f_268 = d->f_56f0;
        mode = (flags << 16) >> 28;
        if (mode == 3 || mode == 4) {
            goto skip_warp;
        }
    }

    if (d->f_3c08 != 1 && d->f_3c08 != 2) {
        return -1;
    }
    if (d->f_3c48 != 0) {
        rc = fn_82C742E8(d, old3c08);
        d->f_eb0->f_268 = d->f_ea0->f_268;
        if (rc != 0) {
            return rc;
        }
    } else {
        {
            float a00, a01, tx, a10, a11, ty, scale;

            rc = fn_82C45200(d, &a00, &a01, &tx, &a10, &a11, &ty, &scale);
            if (rc != 0) {
                return rc;
            }
            if (d->f_3c44 == 0) {
                fn_82C6F130(d, d->f_ec0, d->f_ec4, d->f_ec8, d->f_ef8, d->f_efc, d->f_f00, 1.0, 0.0, tx, 0.0,
                            1.0, ty, scale);
            } else if (d->f_3c44 == 1) {
                fn_82C6F130(d, d->f_ec0, d->f_ec4, d->f_ec8, d->f_ef8, d->f_efc, d->f_f00, a00, 0.0, tx, 0.0,
                            a00, ty, scale);
            } else {
                fn_82C6F130(d, d->f_ec0, d->f_ec4, d->f_ec8, d->f_ef8, d->f_efc, d->f_f00, a00, a01, tx, a10,
                            a11, ty, scale);
            }
        }

        if (d->f_3c08 == 2) {
            float a00, a01, tx, a10, a11, ty, scale;

            fn_82C45200(d, &a00, &a01, &tx, &a10, &a11, &ty, &scale);
            if (d->f_3c44 == 0) {
                fn_82C6F130(d, d->f_ecc, d->f_ed0, d->f_ed4, d->f_f04, d->f_f08, d->f_f0c, 1.0, 0.0, tx, 0.0,
                            1.0, ty, scale);
            } else if (d->f_3c44 == 1) {
                fn_82C6F130(d, d->f_ecc, d->f_ed0, d->f_ed4, d->f_f04, d->f_f08, d->f_f0c, a00, 0.0, tx, 0.0,
                            a00, ty, scale);
            } else {
                fn_82C6F130(d, d->f_ecc, d->f_ed0, d->f_ed4, d->f_f04, d->f_f08, d->f_f0c, a00, a01, tx, a10,
                            a11, ty, scale);
            }
            fn_82C6E430(d);
        }
    }
    fn_82C69448(&d->f_ebc, d->f_eb0);
    d->f_3d00 = 3;
    goto done;

skip_warp:
    d->f_3d00 = 1;
done:
    d->f_e9c = 1;
    return 0;
}
