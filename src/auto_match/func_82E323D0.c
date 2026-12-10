typedef struct Format_82E323D0 {
    unsigned char pad00[0x22];
    unsigned short channels; /* 0x22 */
    unsigned char pad24[0xf4 - 0x24];
    int bands; /* 0xf4 */
    unsigned char padF8[0x118 - 0xf8];
    int hasWindow; /* 0x118 */
    unsigned char pad11C[0x1ac - 0x11c];
    void *window;    /* 0x1ac */
    int windowSize;  /* 0x1b0 */
    int windowCount; /* 0x1b4 */
} Format_82E323D0;

typedef struct Tile_82E323D0 {
    unsigned char pad00[0x34];
    int state; /* 0x34 */
    unsigned char pad38[0x40 - 0x38];
} Tile_82E323D0;

typedef struct Channel_82E323D0 {
    unsigned char pad000[0x10];
    Tile_82E323D0 *tiles; /* 0x10 */
    unsigned char pad014[0x1bc - 0x14];
    void *buffer1BC; /* 0x1bc */
    unsigned char pad1C0[0x1f4 - 0x1c0];
    void *buffer1F4; /* 0x1f4 */
    unsigned char pad1F8[0x200 - 0x1f8];
    void *buffer200; /* 0x200 */
    unsigned char pad204[0x214 - 0x204];
    void *block214; /* 0x214 */
    void *block218; /* 0x218 */
    int pad21C;
    void *block220; /* 0x220 */
    int pad224;
    void *block228; /* 0x228 */
    unsigned char pad22C[0x25c - 0x22c];
    void *block25C; /* 0x25c */
    int pad260;
    void *block264; /* 0x264 */
    unsigned char pad268[0x270 - 0x268];
} Channel_82E323D0;

typedef struct Decoder_82E323D0 {
    Format_82E323D0 *format; /* 0x0 */
    unsigned char pad4[0x7654 - 0x4];
    void **perChannel7654; /* 0x7654 */
    void **perChannel7658; /* 0x7658 */
    void **perChannel765C; /* 0x765c */
    void *block7660;       /* 0x7660 */
    void *block7664;       /* 0x7664 */
    unsigned char pad7668[0x76a4 - 0x7668];
    void *buffer76A4;    /* 0x76a4 */
    void *blocks76A8[8]; /* 0x76a8 */
    void *buffer76C8;    /* 0x76c8 */
    void *block76CC;     /* 0x76cc */
    void *buffer76D0;    /* 0x76d0 */
    void *buffer76D4;    /* 0x76d4 */
    void *buffer76D8;    /* 0x76d8 */
    void *buffer76DC;    /* 0x76dc */
    unsigned char pad76E0[0x7754 - 0x76e0];
    void *buffer7754; /* 0x7754 */
    void *buffer7758; /* 0x7758 */
    unsigned char pad775C[0x7764 - 0x775c];
    void *buffer7764; /* 0x7764 */
    void *buffer7768; /* 0x7768 */
    int pad776C;
    void *block7770; /* 0x7770 */
    void *block7774; /* 0x7774 */
    void *block7778; /* 0x7778 */
    unsigned char pad777C[0x7784 - 0x777c];
    void *block7784; /* 0x7784 */
    void *block7788; /* 0x7788 */
    void *block778C; /* 0x778c */
    void *block7790; /* 0x7790 */
    void *block7794; /* 0x7794 */
    void *block7798; /* 0x7798 */
    unsigned char pad779C[0x77b4 - 0x779c];
    void *block77B4; /* 0x77b4 */
    void *block77B8; /* 0x77b8 */
    unsigned char pad77BC[0x77d0 - 0x77bc];
    void *buffer77D0; /* 0x77d0 */
    void *buffer77D4; /* 0x77d4 */
    void *buffer77D8; /* 0x77d8 */
    void *buffer77DC; /* 0x77dc */
    void *block77E0;  /* 0x77e0 */
    void *block77E4;  /* 0x77e4 */
    void *buffer77E8; /* 0x77e8 */
    void *buffer77EC; /* 0x77ec */
    void *block77F0;  /* 0x77f0 */
    void *block77F4;  /* 0x77f4 */
    void *block77F8;  /* 0x77f8 */
    void *block77FC;  /* 0x77fc */
    int pad7800;
    void *buffer7804;   /* 0x7804 */
    void **buffers7808; /* 0x7808 */
    unsigned char pad780C[0xf9fc - 0x780c];
    void *blockF9FC; /* 0xf9fc */
    void *blockFA00; /* 0xfa00 */
    void *blockFA04; /* 0xfa04 */
    unsigned char padFA08[0x10728 - 0xfa08];
    void **bandBlocks; /* 0x10728 */
    void *buffer1072C; /* 0x1072c */
    int pad10730;
    void *block10734; /* 0x10734 */
    unsigned char pad10738[0x107dc - 0x10738];
    void *block107DC; /* 0x107dc */
    void *block107E0; /* 0x107e0 */
    void *block107E4; /* 0x107e4 */
    void *block107E8; /* 0x107e8 */
    void *block107EC; /* 0x107ec */
    unsigned char pad107F0[0x107f8 - 0x107f0];
    int sub107F8; /* 0x107f8 */
    unsigned char pad107FC[0x108d0 - 0x107fc];
    unsigned short lastChannel; /* 0x108d0 */
    unsigned short pad108D2;
    Channel_82E323D0 *channels; /* 0x108d4 */
    int tileCount;              /* 0x108d8 */
    void *block108DC;           /* 0x108dc */
    void *block108E0;           /* 0x108e0 */
    unsigned char pad108E4[0x108ec - 0x108e4];
    void *handle108EC; /* 0x108ec */
    void *block108F0;  /* 0x108f0 */
    void *block108F4;  /* 0x108f4 */
    unsigned char pad108F8[0x10920 - 0x108f8];
    void *block10920; /* 0x10920 */
    unsigned char pad10924[0x10938 - 0x10924];
    void **perChannel10938;  /* 0x10938 */
    void **perChannel1093C;  /* 0x1093c */
    void ***perChannel10940; /* 0x10940 */
    void *block10944;        /* 0x10944 */
    unsigned char pad10948[0x109bc - 0x10948];
    void *block109BC; /* 0x109bc */
    int owns7784;     /* 0x109c0 */
    unsigned char pad109C4[0x10acc - 0x109c4];
    void *block10ACC; /* 0x10acc */
    void *block10AD0; /* 0x10ad0 */
    void *block10AD4; /* 0x10ad4 */
    void *block10AD8; /* 0x10ad8 */
    void *block10ADC; /* 0x10adc */
    void *block10AE0; /* 0x10ae0 */
    void *block10AE4; /* 0x10ae4 */
    void *block10AE8; /* 0x10ae8 */
} Decoder_82E323D0;

extern void fn_82A6C3A0(int *state, unsigned int channels);
extern void fn_82C2B590(void *block);
extern void fn_82C2B5A0(void *buffer);
extern void fn_82C2B5C0(Format_82E323D0 *format);
extern void fn_82C2B7F0(Format_82E323D0 *format, void *block);
extern void fn_82E32310(Decoder_82E323D0 *dec, void *block);
extern void fn_82E66FE0(int *sub);
extern void fn_82E68FA8(void *handle);

#define FREE_BLOCK(ptr)                                                                                      \
    if ((ptr) != 0) {                                                                                        \
        fn_82C2B590(ptr);                                                                                    \
        (ptr) = 0;                                                                                           \
    }

int fn_82E323D0(Decoder_82E323D0 *dec)
{
    Format_82E323D0 *format;
    unsigned short i;
    unsigned short j;
    int k;

    if (dec == 0) {
        return 0;
    }
    format = dec->format;
    fn_82E68FA8(dec->handle108EC);
    fn_82E66FE0(&dec->sub107F8);
    if (dec->channels != 0) {
        for (i = 0; i < dec->lastChannel + 1; i++) {
            if (format != 0) {
                if (dec->channels[i].tiles != 0) {
                    for (j = 0; j < dec->tileCount; j++) {
                        fn_82A6C3A0(&dec->channels[i].tiles[j].state, format->channels);
                    }
                }
            }
            FREE_BLOCK(dec->channels[i].tiles);
            fn_82C2B5A0(dec->channels[i].buffer1BC);
            fn_82C2B5A0(dec->channels[i].buffer1F4);
            fn_82C2B5A0(dec->channels[i].buffer200);
            fn_82E32310(dec, dec->channels[i].block214);
            FREE_BLOCK(dec->channels[i].block214);
            dec->channels[i].block214 = 0;
            FREE_BLOCK(dec->channels[i].block218);
            FREE_BLOCK(dec->channels[i].block220);
            FREE_BLOCK(dec->channels[i].block228);
            FREE_BLOCK(dec->channels[i].block25C);
            FREE_BLOCK(dec->channels[i].block264);
        }
    }
    FREE_BLOCK(dec->channels);
    if (format != 0) {
        if (dec->perChannel7654 != 0) {
            for (i = 0; i < format->channels; i++) {
                FREE_BLOCK(dec->perChannel7654[i]);
            }
        }
        if (dec->perChannel7658 != 0) {
            for (i = 0; i < format->channels; i++) {
                fn_82C2B5A0(dec->perChannel7658[i]);
            }
        }
        if (dec->perChannel765C != 0) {
            for (i = 0; i < format->channels; i++) {
                fn_82C2B5A0(dec->perChannel765C[i]);
            }
        }
    }
    FREE_BLOCK(dec->perChannel7654);
    FREE_BLOCK(dec->perChannel7658);
    FREE_BLOCK(dec->perChannel765C);
    FREE_BLOCK(dec->block7660);
    FREE_BLOCK(dec->block7664);
    fn_82C2B5A0(dec->buffer76A4);
    for (i = 0; i < 8; i++) {
        FREE_BLOCK(dec->blocks76A8[i]);
    }
    fn_82C2B5A0(dec->buffer76C8);
    FREE_BLOCK(dec->block108F0);
    FREE_BLOCK(dec->block108F4);
    FREE_BLOCK(dec->block76CC);
    fn_82C2B5A0(dec->buffer76D0);
    fn_82C2B5A0(dec->buffer76D4);
    fn_82C2B5A0(dec->buffer76D8);
    fn_82C2B5A0(dec->buffer76DC);
    fn_82C2B5A0(dec->buffer77D0);
    fn_82C2B5A0(dec->buffer77D4);
    fn_82C2B5A0(dec->buffer7754);
    fn_82C2B5A0(dec->buffer7758);
    fn_82C2B5A0(dec->buffer77D8);
    fn_82C2B5A0(dec->buffer77EC);
    fn_82C2B5A0(dec->buffer77DC);
    fn_82C2B5A0(dec->buffer77E8);
    FREE_BLOCK(dec->block77E0);
    FREE_BLOCK(dec->block77E4);
    FREE_BLOCK(dec->block77F0);
    FREE_BLOCK(dec->block77F4);
    FREE_BLOCK(dec->block77F8);
    FREE_BLOCK(dec->block77FC);
    FREE_BLOCK(dec->blockF9FC);
    FREE_BLOCK(dec->blockFA00);
    FREE_BLOCK(dec->blockFA04);
    fn_82C2B5A0(dec->buffer7804);
    if (dec->buffers7808 != 0) {
        if (format != 0) {
            for (i = 1; i < format->bands; i++) {
                fn_82C2B5A0(dec->buffers7808[i]);
            }
        }
        FREE_BLOCK(dec->buffers7808);
    }
    if (dec->bandBlocks != 0) {
        if (format != 0) {
            for (k = 0; k < format->bands * format->bands; k++) {
                FREE_BLOCK(dec->bandBlocks[k]);
            }
        }
        FREE_BLOCK(dec->bandBlocks);
    }
    if (dec->buffer1072C != 0) {
        fn_82C2B5A0(dec->buffer1072C);
    }
    FREE_BLOCK(dec->block107DC);
    FREE_BLOCK(dec->block107E0);
    FREE_BLOCK(dec->block107E4);
    FREE_BLOCK(dec->block107E8);
    FREE_BLOCK(dec->block107EC);
    if (dec->buffer7764 != 0) {
        fn_82C2B5A0(dec->buffer7764);
    }
    if (dec->buffer7764 != 0) {
        fn_82C2B5A0(dec->buffer7768);
    }
    FREE_BLOCK(dec->block7774);
    FREE_BLOCK(dec->block7778);
    FREE_BLOCK(dec->block10734);
    if (dec->owns7784 != 0) {
        FREE_BLOCK(dec->block7784);
        FREE_BLOCK(dec->block7788);
        FREE_BLOCK(dec->block778C);
    }
    FREE_BLOCK(dec->block7790);
    FREE_BLOCK(dec->block7794);
    FREE_BLOCK(dec->block7798);
    FREE_BLOCK(dec->block7770);
    FREE_BLOCK(dec->block77B4);
    FREE_BLOCK(dec->block77B8);
    if (format != 0 && format->hasWindow != 0) {
        fn_82C2B5A0(format->window);
        format->windowSize = 0;
        format->windowCount = 0;
    }
    FREE_BLOCK(dec->block108E0);
    fn_82E32310(dec, dec->block108DC);
    fn_82C2B7F0(format, dec->block108DC);
    dec->block108DC = 0;
    FREE_BLOCK(dec->block109BC);
    FREE_BLOCK(dec->block10920);
    if (dec->perChannel10938 != 0 && format != 0) {
        for (i = 0; i < format->channels; i++) {
            FREE_BLOCK(dec->perChannel10938[i]);
        }
        FREE_BLOCK(dec->perChannel10938);
    }
    if (dec->perChannel1093C != 0 && format != 0) {
        for (i = 0; i < format->channels; i++) {
            FREE_BLOCK(dec->perChannel1093C[i]);
        }
        FREE_BLOCK(dec->perChannel1093C);
    }
    if (dec->perChannel10940 != 0 && format != 0) {
        for (k = 0; k < 28; k++) {
            if (dec->perChannel10940[k] != 0) {
                for (i = 0; i < format->channels; i++) {
                    FREE_BLOCK(dec->perChannel10940[k][i]);
                }
            }
            FREE_BLOCK(dec->perChannel10940[k]);
        }
        FREE_BLOCK(dec->perChannel10940);
    }
    FREE_BLOCK(dec->block10944);
    FREE_BLOCK(dec->block10AD8);
    FREE_BLOCK(dec->block10ACC);
    FREE_BLOCK(dec->block10AD0);
    FREE_BLOCK(dec->block10AD4);
    FREE_BLOCK(dec->block10ADC);
    FREE_BLOCK(dec->block10AE0);
    FREE_BLOCK(dec->block10AE4);
    FREE_BLOCK(dec->block10AE8);
    if (dec->format != 0) {
        fn_82C2B5C0(dec->format);
        dec->format = 0;
    }
    return 0;
}
