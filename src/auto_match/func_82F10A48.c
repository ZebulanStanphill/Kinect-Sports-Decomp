typedef struct Slice_82F10A48 {
    char pad000[0x108];
    unsigned int f108; /* 0x108 (0xc28) */
    unsigned int f10c; /* 0x10c (0xc2c) */
    char pad110[0x10];
    unsigned int f120; /* 0x120 (0xc40) */
    char pad124[0x104];
    unsigned int f228; /* 0x228 (0xd48) */
    unsigned int f22c; /* 0x22c (0xd4c) */
    unsigned int f230; /* 0x230 (0xd50) */
    char pad234[0x6c];
    unsigned int f2a0; /* 0x2a0 (0xdc0 = a58+368) */
    unsigned int f2a4; /* 0x2a4 (0xdc4 = a58+36c) */
    unsigned int f2a8; /* 0x2a8 (0xdc8 = a58+370) */
    unsigned int f2ac; /* 0x2ac (0xdcc = a58+374) */
    unsigned int f2b0; /* 0x2b0 (0xdd0 = a58+378) */
    unsigned int f2b4; /* 0x2b4 (0xdd4 = a58+37c) */
    unsigned int f2b8; /* 0x2b8 (0xdd8 = a58+380) */
    unsigned int f2bc; /* 0x2bc (0xddc = a58+384) */
    unsigned int f2c0; /* 0x2c0 (0xde0 = a58+388) */
    unsigned int f2c4; /* 0x2c4 (0xde4 = a58+38c) */
    unsigned int f2c8; /* 0x2c8 (0xde8 = a58+390) */
    unsigned int f2cc; /* 0x2cc (0xdec = a58+394) */
    unsigned int f2d0; /* 0x2d0 (0xdf0 = a58+398) */
    unsigned int f2d4; /* 0x2d4 (0xdf4 = a58+39c) */
    unsigned int f2d8; /* 0x2d8 (0xdf8 = a58+3a0) */
    unsigned int f2dc; /* 0x2dc (0xdfc = a58+3a4) */
    unsigned int f2e0; /* 0x2e0 (0xe00 = a58+3a8) */
    unsigned int f2e4; /* 0x2e4 (0xe04 = a58+3ac) */
    unsigned int f2e8; /* 0x2e8 (0xe08 = a58+3b0) */
    unsigned int f2ec; /* 0x2ec (0xe0c = a58+3b4) */
    unsigned int f2f0; /* 0x2f0 (0xe10 = a58+3b8) */
    unsigned int f2f4; /* 0x2f4 (0xe14 = a58+3bc) */
    unsigned int f2f8; /* 0x2f8 (0xe18 = a58+3c0) */
    unsigned int f2fc; /* 0x2fc (0xe1c = a58+3c4) */
    unsigned int f300; /* 0x300 (0xe20 = a58+3c8) */
    unsigned int f304; /* 0x304 (0xe24 = a58+3cc) */
    unsigned int f308; /* 0x308 (0xe28 = a58+3d0) */
    char pad30c[0x3c8 - 0x30c];
} Slice_82F10A48;

typedef struct Mb_82F10A48 {
    unsigned int padBits0 : 3;
    unsigned int flag3 : 1;
    unsigned int padBits4 : 1;
    unsigned int bits5 : 3;
    unsigned int rest : 24;
    char pad04[0x34];
    unsigned char blocks[6]; /* 0x38 */
    char pad3e[0x114 - 0x3e];
} Mb_82F10A48;

typedef struct Decoder_82F10A48 {
    int f000;
    int f004; /* 0x004 */
    char pad008[0x2c8];
    unsigned int mbWidth;  /* 0x2d0 */
    unsigned int mbHeight; /* 0x2d4 */
    char pad2d8[0x370];
    int f648; /* 0x648 */
    char pad64c[0xc];
    unsigned int numSlices; /* 0x658 */
    char pad65c[0x240];
    int f89c; /* 0x89c */
    char pad8a0[0x84];
    int f924; /* 0x924 */
    char pad928[0xe4];
    int fa0c; /* 0xa0c */
    char pada10[0xe0];
    int faf0; /* 0xaf0 */
    char padaf4[0x2c];
    Slice_82F10A48 slices[1]; /* 0xb20 */
    char pad_mid[0x1db0 - 0xb20 - sizeof(Slice_82F10A48)];
    int f1db0; /* 0x1db0 */
    char pad1db4[0xa0];
    Mb_82F10A48 *mbs; /* 0x1e54 */
    char pad1e58[0x1d4];
    int f202c; /* 0x202c */
    char pad2030[0x4d24];
    int f6d54; /* 0x6d54 */
    char pad6d58[0xde0];
    int f7b38; /* 0x7b38 */
} Decoder_82F10A48;

extern void fn_82BA02A8();
extern void fn_82ED7D48(Decoder_82F10A48 *dec, unsigned int a, unsigned int b, unsigned int c, unsigned int d,
                        unsigned int e);
extern void fn_82ED7E00(Decoder_82F10A48 *dec, unsigned int a, unsigned int b, unsigned int c, unsigned int d,
                        unsigned int e, unsigned int f);
extern void fn_82F0DD50(Decoder_82F10A48 *dec, unsigned int n);
extern void *fn_82F0E010(Decoder_82F10A48 *dec, unsigned int n);
extern void fn_82F0E0D8(Decoder_82F10A48 *dec, int a, unsigned int n);
extern void fn_82F0E1E0(void);
extern void fn_82F0E698(Decoder_82F10A48 *dec, Slice_82F10A48 *slice);
extern void fn_82F0E920(Decoder_82F10A48 *dec, Slice_82F10A48 *slice);
extern void fn_82F0FD50(void *p, unsigned int n);
extern void fn_82F18420(Decoder_82F10A48 *dec);
extern void fn_82F19330(Decoder_82F10A48 *dec, int mode);
extern void fn_82F1ABB8(Decoder_82F10A48 *dec, unsigned int a, unsigned int b, unsigned int c, unsigned int d,
                        unsigned int e);
extern void fn_82F1ED80(Decoder_82F10A48 *dec, unsigned int a, unsigned int b, unsigned int c,
                        unsigned int d);

void fn_82F10A48(Decoder_82F10A48 *dec)
{
    unsigned int i;

    for (i = 0; i < dec->numSlices; i++) {
        Slice_82F10A48 *s = &dec->slices[i];
        s->f2ac = 0;
        s->f2a8 = 0;
        s->f2a0 = 0;
        s->f2a4 = 0;
        s->f2b8 = 0;
        s->f2b0 = 0;
        s->f2b4 = 0;
        s->f2cc = 0;
        s->f2d0 = 0;
        s->f2bc = 0;
        s->f2c0 = 0;
        s->f2c4 = 0;
        s->f2c8 = 0;
        s->f2f0 = 0;
        s->f2f4 = 0;
        s->f2e0 = 0;
        s->f2dc = 0;
        s->f2d8 = 0;
        s->f2d4 = 0;
        s->f2e4 = 0;
        s->f308 = 0;
        s->f304 = 0;
        s->f300 = 0;
    }

    if (dec->numSlices == 1) {
        Slice_82F10A48 *s = &dec->slices[0];
        unsigned int arg2 = dec->slices[0].f10c;
        if (dec->f6d54 != 0) {
            if (dec->f7b38 == 0) {
                fn_82BA02A8(dec, s->f108, arg2, s->f120, s->f22c);
            } else {
                fn_82F1ED80(dec, s->f108, arg2, s->f120, s->f22c);
            }
        } else if ((dec->faf0 == 0 || dec->faf0 == 4) && dec->fa0c == 0) {
            fn_82ED7D48(dec, s->f108, arg2, s->f120, s->f228, s->f22c);
        } else {
            fn_82F1ED80(dec, s->f108, arg2, s->f120, s->f22c);
        }

        arg2 = s->f10c;
        if (dec->f6d54 != 0) {
            if (dec->f7b38 == 0) {
                fn_82BA02A8(dec, s->f108, arg2, s->f120, s->f22c, s->f230);
            } else {
                fn_82F1ABB8(dec, s->f108, arg2, s->f120, s->f22c, s->f230);
            }
        } else if ((dec->faf0 == 0 || dec->faf0 == 4) && dec->fa0c == 0) {
            fn_82ED7E00(dec, s->f108, arg2, s->f120, s->f228, s->f22c, s->f230);
        } else {
            fn_82F1ABB8(dec, s->f108, arg2, s->f120, s->f22c, s->f230);
        }

        fn_82F0E698(dec, s);
    }

    if (dec->faf0 == 1 || dec->faf0 == 2) {
        if (dec->f648 != 0 && dec->f1db0 != 1) {
            void *p = fn_82F0E010(dec, dec->numSlices);
            fn_82F0FD50(p, dec->numSlices);
            goto after_dd50;
        }
        {
            unsigned int y;
            Mb_82F10A48 *mb = dec->mbs;
            for (y = 0; y < dec->mbHeight; y++) {
                unsigned int x;
                for (x = 0; x < dec->mbWidth; x++) {
                    int k;
                    mb->bits5 = 0;
                    mb->flag3 = 0;
                    for (k = 0; k < 6; k++) {
                        mb->blocks[k] = 0;
                    }
                    mb++;
                }
            }
        }
    }
    fn_82F0DD50(dec, dec->numSlices);
after_dd50:

    if (dec->faf0 == 1 || dec->faf0 == 2) {
        if (dec->f6d54 != 0) {
            if (dec->f7b38 != 0) {
                fn_82BA02A8(dec);
            } else {
                fn_82BA02A8(dec);
                if (dec->f202c != 0) {
                    return;
                }
            }
        } else {
            fn_82F18420(dec);
            if (dec->f202c != 0 && dec->f004 == 8) {
                return;
            }
        }
        if (dec->f648 == 0 && dec->numSlices == 1) {
            fn_82F0E920(dec, &dec->slices[0]);
        }
    }

    if (dec->f648 != 0 && (dec->faf0 == 1 || dec->faf0 == 2) && dec->numSlices == 1) {
        fn_82F0E920(dec, &dec->slices[0]);
    }

    if (dec->faf0 != 0 && dec->faf0 != 4) {
        if (dec->f7b38 != 0) {
            fn_82BA02A8(dec);
            fn_82BA02A8(dec);
            fn_82BA02A8(dec);
            if (dec->f89c == 0) {
                fn_82BA02A8(dec);
            }
        } else if (dec->f6d54 != 0) {
            fn_82F19330(dec, 0);
            fn_82BA02A8(dec);
            fn_82BA02A8(dec);
            fn_82BA02A8(dec);
            fn_82BA02A8(dec);
            if (dec->f89c == 0) {
                fn_82BA02A8(dec);
            }
        } else {
            fn_82F19330(dec, 0);
            if (dec->f89c == 0) {
                fn_82F19330(dec, 1);
            }
            fn_82F0E0D8(dec, 0, dec->numSlices);
            fn_82F0E1E0();
        }
    } else if ((dec->f924 & 4) != 0) {
        fn_82F19330(dec, 5);
    }

    if (dec->f6d54 != 0 && dec->f7b38 == 0 && (dec->faf0 == 0 || dec->faf0 == 4)) {
        fn_82F19330(dec, 2);
    }
    if (dec->f004 == 8 && (dec->faf0 == 0 || dec->faf0 == 4)) {
        fn_82F19330(dec, 4);
    }
    if (dec->faf0 == 2) {
        fn_82F19330(dec, 3);
    }
}
