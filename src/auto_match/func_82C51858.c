typedef struct MB_82C51858 {
    unsigned int pad0 : 3;
    unsigned int flag28 : 1; /* bit 3 -> 0x10000000 */
    unsigned int pad1 : 12;
    unsigned int edgeFlags : 4; /* bits 16..19 -> 0x0000f000 */
    unsigned int pad2 : 12;
    unsigned char pad04[10];
    unsigned char b[6]; /* 0x0e..0x13 */
    unsigned char pad14[4];
} MB_82C51858; /* size 0x18 */

typedef struct PredTab_82C51858 {
    short *p[6][6];
} PredTab_82C51858; /* size 0x90 */

typedef struct Decoder_82C51858 {
    unsigned char pad00[0x88];
    unsigned int mbWidth;  /* 0x88 */
    unsigned int mbHeight; /* 0x8c */
    unsigned int mbCount;  /* 0x90 */
    unsigned char pad94[0x38];
    int yPitch; /* 0xcc */
    int cPitch; /* 0xd0 */
    unsigned char padD4[8];
    int lumaOffset; /* 0xdc */
    unsigned char padE0[0xc];
    int yRowAdvance; /* 0xec */
    unsigned char padF0[0x20];
    MB_82C51858 *mbs;     /* 0x110 */
    MB_82C51858 *dummyMb; /* 0x114 */
    unsigned char pad118[0xb8];
    unsigned char *p1d0; /* 0x1d0 */
    unsigned char *p1d4; /* 0x1d4 */
    unsigned char *p1d8; /* 0x1d8 */
    unsigned char pad1DC[0x514];
    unsigned short *yFlags0; /* 0x6f0 */
    unsigned short *yFlags1; /* 0x6f4 */
    unsigned short *cFlags0; /* 0x6f8 */
    unsigned short *cFlags1; /* 0x6fc */
    unsigned char pad700[0x64];
    int dcRowStride;           /* 0x764 */
    short *dcBuf;              /* 0x768 */
    PredTab_82C51858 *predTab; /* 0x76c */
    short *defaultY;           /* 0x770 */
    short *defaultC;           /* 0x774 */
    unsigned char pad778[0x44c];
    short *bufRaw; /* 0xbc4 */
    short *buf0;   /* 0xbc8 */
    short *buf1;   /* 0xbcc */
    short *buf2;   /* 0xbd0 */
    short *buf3;   /* 0xbd4 */
    short *buf4;   /* 0xbd8 */
    short *buf5;   /* 0xbdc */
    short *buf6;   /* 0xbe0 */
    short *buf7;   /* 0xbe4 */
    short *buf8;   /* 0xbe8 */
    short *buf9;   /* 0xbec */
    short *buf10;  /* 0xbf0 */
    short *buf11;  /* 0xbf4 */
    short *buf12;  /* 0xbf8 */
    short *buf13;  /* 0xbfc */
    short *buf14;  /* 0xc00 */
    short *buf15;  /* 0xc04 */
    short *buf16;  /* 0xc08 */
    unsigned char padC0C[0x134];
    unsigned int mode; /* 0xd40 */
    unsigned char padD44[0x15c];
    void *curFrame; /* 0xea0 */
    unsigned char padEA4[0x18];
    int fieldEbc; /* 0xebc */
    unsigned char padEC0[0x28];
    unsigned char *ref1Y; /* 0xee8 */
    unsigned char padEEC[8];
    unsigned char *ref1Base; /* 0xef4 */
    unsigned char padEF8[0x94];
    int chroma422; /* 0xf8c */
    unsigned char padF90[0x1c];
    int needInitBufs; /* 0xfac */
    unsigned char padFB0[0x2a54];
    int hasRef1; /* 0x3a04 */
    unsigned char pad3A08[0x180];
    int yStride8;         /* 0x3b88 */
    int cStride4;         /* 0x3b8c */
    unsigned char *p3b90; /* 0x3b90 */
    unsigned char *p3b94; /* 0x3b94 */
    unsigned char pad3B98[0x10];
    unsigned char *p3ba8; /* 0x3ba8 */
    unsigned char *p3bac; /* 0x3bac */
    unsigned char pad3BB0[0x18];
    unsigned char *p3bc8; /* 0x3bc8 */
    unsigned char *p3bcc; /* 0x3bcc */
    unsigned char *p3bd0; /* 0x3bd0 */
    unsigned char *p3bd4; /* 0x3bd4 */
    unsigned char *p3bd8; /* 0x3bd8 */
    unsigned char *p3bdc; /* 0x3bdc */
    unsigned char *p3be0; /* 0x3be0 */
    unsigned char *p3be4; /* 0x3be4 */
    unsigned char *p3be8; /* 0x3be8 */
    unsigned char *p3bec; /* 0x3bec */
    unsigned char *p3bf0; /* 0x3bf0 */
    unsigned char *p3bf4; /* 0x3bf4 */
    unsigned char *p3bf8; /* 0x3bf8 */
} Decoder_82C51858;

extern void fn_82C69448(int *dst, void *frame);

void fn_82C51858(Decoder_82C51858 *d)
{
    unsigned int mbHeight;
    unsigned int mbWidth;
    unsigned int x;
    unsigned int y;
    unsigned int i;
    int prevRowOff;
    PredTab_82C51858 *tab;
    short *dc;

    if (d->needInitBufs != 0) {
        short *p0 = (short *)(((unsigned int)d->bufRaw + 7) & ~7U);
        unsigned int w = d->mbWidth;
        short *p1 = p0 + w * 0x80;
        short *p2 = p1 + w * 0x80;
        short *p3 = p2 + w * 0x80;
        short *p4 = p3 + w * 0x40;
        short *p5 = p4 + w * 0x40;
        short *p6 = p5 + w * 0x40;
        d->buf0 = p0;
        d->buf1 = p1;
        d->buf2 = p2;
        d->buf3 = p3;
        d->buf4 = p4;
        d->buf5 = p5;
        d->buf6 = p6;
        if (d->mode == 2) {
            short *p7 = p6 + w * 0x40;
            short *p8 = p7 + w * 0x80;
            short *p9 = p8 + w * 0x80;
            short *p10 = p9 + w * 0x80;
            short *p11 = p10 + w * 0x80;
            short *p12 = p11 + w * 0x40;
            short *p13 = p12 + w * 0x40;
            short *p14 = p13 + w * 0x40;
            short *p15 = p14 + w * 0x40;
            short *p16 = p15 + w * 0x40;
            d->buf7 = p7;
            d->buf8 = p8;
            d->buf9 = p9;
            d->buf10 = p10;
            d->buf11 = p11;
            d->buf12 = p12;
            d->buf13 = p13;
            d->buf14 = p14;
            d->buf15 = p15;
            d->buf16 = p16;
        }

        d->p3bcc = (unsigned char *)(((unsigned int)d->p3bc8 + 31) & ~31U);
        d->p3b94 = (unsigned char *)(((unsigned int)d->p3b90 + 31) & ~31U);
        d->p3bd0 = d->p3bcc + 0x120;
        d->p3bd4 = d->p3bd0 + 0x120;
        d->p3bd8 = d->p3bd4 + 0x60;
        d->p3bdc = d->p3bd8 + 0x60;
        d->p3be0 = d->p3bdc + 0x60;

        if (d->chroma422 != 0) {
            d->p1d4 = d->p1d0 + d->mbCount * 0x80;
            d->p1d8 = d->p1d4 + d->mbCount * 0x30;
        } else {
            d->p1d4 = d->p1d0 + d->mbCount * 0x80;
            d->p1d8 = d->p1d4 + d->mbCount * 0x20;
        }
        d->p3bac = d->p3ba8 + d->mbCount * 8;
        d->p3be8 = d->p3be4 + (d->mbHeight + 2) * w * 8;
        d->p3bf0 = d->p3bec + d->mbCount * 8;
        d->p3bf8 = d->p3bf4 + d->mbCount * 8;
    }

    mbHeight = d->mbHeight;
    mbWidth = d->mbWidth;
    {
        unsigned int idx = 0;
        for (y = 0; y < mbHeight; y++) {
            for (x = 0; x < mbWidth; x++) {
                unsigned int hi = ((y == d->mbHeight - 1) << 1) | (x == d->mbWidth - 1);
                unsigned int flags = (hi << 2) | ((y == 0) << 1) | (x == 0);
                d->mbs[idx++].edgeFlags = flags;
            }
        }
    }

    d->dummyMb->b[0] = 0;
    d->dummyMb->b[1] = 0;
    d->dummyMb->b[2] = 0;
    d->dummyMb->b[3] = 0;
    d->dummyMb->b[4] = 0;
    d->dummyMb->b[5] = 0;

    tab = d->predTab;
    dc = d->dcBuf;
    d->dcRowStride = d->mbWidth * 96;
    d->yStride8 = d->yPitch * 8 - 8;
    prevRowOff = -d->dcRowStride;
    d->cStride4 = d->cPitch * 4 - 4;

    for (i = 0; i < d->mbCount; i++) {
        d->mbs[i].flag28 = 0;
    }

    for (y = 0; y < 2; y++) {
        if ((y & 1) != 0) {
            prevRowOff = d->dcRowStride;
        }
        for (x = 0; x < mbWidth; x++) {
            int blk;
            for (blk = 0; blk < 6; blk++) {
                switch (blk) {
                case 0:
                    tab->p[0][0] = d->defaultY;
                    tab->p[0][1] = dc - 80;
                    tab->p[0][2] = d->defaultY;
                    tab->p[0][3] = dc + (32 - prevRowOff);
                    tab->p[0][4] = d->defaultY;
                    tab->p[0][5] = dc - (prevRowOff + 48);
                    break;
                case 1:
                    tab->p[1][1] = dc - 16;
                    tab->p[1][0] = dc - 16;
                    tab->p[1][2] = d->defaultY;
                    tab->p[1][3] = dc + (-prevRowOff + 32);
                    tab->p[1][4] = d->defaultY;
                    tab->p[1][5] = dc + (-prevRowOff + 16);
                    break;
                case 2:
                    tab->p[2][0] = d->defaultY;
                    tab->p[2][1] = dc - 80;
                    tab->p[2][3] = dc - 32;
                    tab->p[2][2] = dc - 32;
                    tab->p[2][4] = d->defaultY;
                    tab->p[2][5] = dc - 112;
                    break;
                case 3:
                    tab->p[3][1] = dc - 16;
                    tab->p[3][0] = dc - 16;
                    tab->p[3][3] = dc - 32;
                    tab->p[3][2] = dc - 32;
                    tab->p[3][5] = dc - 48;
                    tab->p[3][4] = dc - 48;
                    break;
                case 4:
                    tab->p[4][0] = d->defaultC;
                    tab->p[4][1] = dc - 96;
                    tab->p[4][2] = d->defaultC;
                    tab->p[4][3] = dc - prevRowOff;
                    tab->p[4][4] = d->defaultC;
                    tab->p[4][5] = dc - (prevRowOff + 96);
                    break;
                case 5:
                    tab->p[5][0] = d->defaultC;
                    tab->p[5][1] = dc - 96;
                    tab->p[5][2] = d->defaultC;
                    tab->p[5][3] = dc - prevRowOff;
                    tab->p[5][4] = d->defaultC;
                    tab->p[5][5] = dc - (prevRowOff + 96);
                    break;
                }
                dc += 16;
            }
            tab++;
        }
    }

    d->yRowAdvance = d->yPitch * 8 - 8;
    if (d->hasRef1 != 0) {
        d->ref1Base = (d->ref1Y != 0) ? (d->lumaOffset + d->ref1Y) : 0;
    }

    mbWidth = d->mbWidth;
    mbHeight = d->mbHeight;
    d->yFlags1 = d->yFlags0 + mbWidth * mbHeight * 4;
    d->cFlags1 = d->cFlags0 + mbWidth * mbHeight;

    fn_82C69448(&d->fieldEbc, d->curFrame);
}
