typedef struct MbInfo_82E8E390 {
    unsigned char pad00[0x54];
    int f54; /* 0x54 */
    unsigned char pad58[0x7c - 0x58];
    int f7c; /* 0x7c */
    unsigned char pad80[0x114 - 0x80];
} MbInfo_82E8E390;

typedef struct Enc_82E8E390 {
    unsigned char pad0000[0x4 - 0x0];
    int codec; /* 0x0004 */
    unsigned char pad0008[0x10 - 0x8];
    unsigned int f010; /* 0x0010 */
    unsigned char pad0014[0x2a0 - 0x14];
    int f2a0; /* 0x02a0 */
    unsigned char pad02a4[0x2d0 - 0x2a4];
    unsigned int mbWidth;  /* 0x02d0 */
    unsigned int mbHeight; /* 0x02d4 */
    unsigned int mbCount;  /* 0x02d8 */
    unsigned char pad02dc[0x588 - 0x2dc];
    int f588; /* 0x0588 */
    unsigned char pad058c[0x5c8 - 0x58c];
    int f5c8; /* 0x05c8 */
    unsigned char pad05cc[0x5dc - 0x5cc];
    void *f5dc; /* 0x05dc */
    void *f5e0; /* 0x05e0 */
    void *f5e4; /* 0x05e4 */
    unsigned char pad05e8[0x62c - 0x5e8];
    int f62c; /* 0x062c */
    int f630; /* 0x0630 */
    unsigned char pad0634[0x64c - 0x634];
    int f64c; /* 0x064c */
    unsigned char pad0650[0x84c - 0x650];
    int f84c; /* 0x084c */
    unsigned char pad0850[0x924 - 0x850];
    int f924; /* 0x0924 */
    unsigned char pad0928[0x978 - 0x928];
    int f978; /* 0x0978 */
    unsigned char pad097c[0x990 - 0x97c];
    short *f990; /* 0x0990 */
    short *f994; /* 0x0994 */
    unsigned char pad0998[0xa0c - 0x998];
    int fa0c; /* 0x0a0c */
    unsigned char pad0a10[0xa44 - 0xa10];
    int fa44; /* 0x0a44 */
    int fa48; /* 0x0a48 */
    int fa4c; /* 0x0a4c */
    unsigned char pad0a50[0xaf0 - 0xa50];
    int faf0; /* 0x0af0 */
    unsigned char pad0af4[0x1a74 - 0xaf4];
    int f1a74; /* 0x1a74 */
    unsigned char pad1a78[0x1c2c - 0x1a78];
    int f1c2c; /* 0x1c2c */
    unsigned char pad1c30[0x1e54 - 0x1c30];
    MbInfo_82E8E390 *f1e54; /* 0x1e54 */
    unsigned char pad1e58[0x1e6c - 0x1e58];
    MbInfo_82E8E390 *f1e6c; /* 0x1e6c */
    unsigned char pad1e70[0x1ea8 - 0x1e70];
    short *f1ea8; /* 0x1ea8 */
    short *f1eac; /* 0x1eac */
    unsigned char pad1eb0[0x6d54 - 0x1eb0];
    int f6d54; /* 0x6d54 */
    unsigned char pad6d58[0x6de4 - 0x6d58];
    int f6de4; /* 0x6de4 */
    unsigned char pad6de8[0x6f90 - 0x6de8];
    int f6f90; /* 0x6f90 */
    int f6f94; /* 0x6f94 */
    unsigned char pad6f98[0x75f8 - 0x6f98];
    int f75f8;     /* 0x75f8 */
    double *f75fc; /* 0x75fc */
    unsigned char pad7600[0x7b38 - 0x7600];
    int f7b38; /* 0x7b38 */
} Enc_82E8E390;

extern Enc_82E8E390 *fn_82E8D780(void);
extern void fn_82E83E90(Enc_82E8E390 *enc, int value);
extern void fn_82E89640(Enc_82E8E390 *enc, int value);
extern void fn_82F02A98(Enc_82E8E390 *enc, int phase);
extern void fn_82F03028(Enc_82E8E390 *enc);
extern void fn_82F03248(Enc_82E8E390 *enc);
extern void fn_82F03E00(Enc_82E8E390 *enc);
extern void fn_82F07248(Enc_82E8E390 *enc);
extern void fn_82F0F9A0(Enc_82E8E390 *enc, int value);
extern void fn_82F1DDA0(Enc_82E8E390 *enc, int value);
extern unsigned int fn_82F65350(void);
extern void *memset(void *dst, int value, unsigned int size);

void fn_82E8E390(Enc_82E8E390 *enc)
{
    Enc_82E8E390 *global;
    unsigned int i;
    unsigned int j;
    short *gainA;
    short *gainB;
    int base;
    unsigned int top;
    unsigned int bottom;
    unsigned int random;

    global = fn_82E8D780();
    fn_82E83E90(global, global->f2a0);
    enc->f630 = (enc->f62c != 0 && enc->f588 > 6) ? 1 : 0;
    fn_82F1DDA0(enc, enc->f588);
    if (enc->fa0c != 0 && enc->f978 != 0) {
        fn_82F07248(enc);
    }
    if (enc->f7b38 != 0) {
        if (enc->f6de4 == 0) {
            enc->fa48 = 0;
        } else {
            enc->fa4c = 0;
        }
    } else {
        enc->fa44 = 0;
    }
    if (enc->f1a74 != 0 && enc->f64c != 0) {
        random = fn_82F65350();
        enc->f1c2c = 0;
        {
            /* Written through a pointer: this keeps the original's operand
             * order in the size products further down. */
            unsigned int *phase = &enc->f010;

            *phase = random & 3;
        }
        fn_82F03028(enc);
        fn_82F02A98(enc, enc->f010);
        fn_82F03248(enc);
        fn_82F03E00(enc);
    }
    if (enc->f6d54 != 0 && enc->f7b38 == 0) {
        if (enc->f924 == 7) {
            enc->f924 = 2;
        }
        if (enc->f924 == 0 || enc->f924 == 2) {
            for (i = 0; i < enc->mbCount; i++) {
                enc->f1e54[i].f54 = 3;
                enc->f1e54[i].f7c = 0;
            }
        } else {
            for (i = 0; i < enc->mbCount; i++) {
                enc->f1e54[i].f54 = 3;
                enc->f1e54[i].f7c = 1;
            }
        }
    }
    fn_82F0F9A0(enc, 1);
    fn_82E89640(enc, enc->f2a0);
    if (enc->f6f90 != 0) {
        enc->f6f94 = (int)(enc->f75fc[enc->f588 - 1] * (double)enc->f75f8 / (double)enc->mbCount);
    }
    if (enc->codec >= 6 && enc->f84c > 0 && enc->faf0 != 4) {
        if (enc->f7b38 != 0) {
            gainA = enc->f1ea8;
        } else {
            gainA = enc->f990;
        }
        if (enc->f7b38 != 0) {
            gainB = enc->f1eac;
        } else {
            gainB = enc->f994;
        }
        base = 0;
        if (enc->f7b38 != 0 && enc->f6de4 == 1) {
            base = (enc->mbHeight * enc->mbWidth) << 2;
        }
        for (i = 0; i < enc->mbHeight; i++) {
            for (j = 0; j < enc->mbWidth; j++) {
                top = ((enc->mbWidth * i) * 2 + j) * 2 + base;
                bottom = enc->mbWidth * 2 + top;
                gainA[top] = 0x4000;
                gainA[top + 1] = 0x4000;
                gainA[bottom] = 0x4000;
                gainA[bottom + 1] = 0x4000;
                gainB[top] = 0x4000;
                gainB[top + 1] = 0x4000;
                gainB[bottom] = 0x4000;
                gainB[bottom + 1] = 0x4000;
            }
        }
    }
    if (enc->f84c > 0 && enc->faf0 != 4) {
        for (i = 0; i < enc->mbHeight; i++) {
            for (j = 0; j < enc->mbWidth; j++) {
                enc->f1e6c[enc->mbWidth * i + j].f54 = 3;
            }
        }
    }
    if (enc->f5c8 != 0) {
        memset(enc->f5dc, 0xff, (enc->mbWidth * enc->mbHeight) * 2);
        memset(enc->f5e0, 0xff, (enc->mbWidth * enc->mbHeight) * 2);
        memset(enc->f5e4, 0xff, (enc->mbWidth * enc->mbHeight) * 2);
    }
}
