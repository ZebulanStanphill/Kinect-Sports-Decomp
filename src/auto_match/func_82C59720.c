typedef struct Reader_82C59720 {
    unsigned __int64 cache;
    int available; /* 0x08 */
    int pad0C[2];
    int error; /* 0x14 */
} Reader_82C59720;

typedef struct Sub7B0_82C59720 {
    unsigned char pad00[0x34];
    void *f_34; /* 0x34 */
} Sub7B0_82C59720;

typedef struct HrdBucket_82C59720 {
    unsigned short rate;   /* 0x00 */
    unsigned short buffer; /* 0x02 */
} HrdBucket_82C59720;

typedef struct SeqExt_82C59720 {
    int f_00;                       /* 0x00 */
    int f_04;                       /* 0x04 */
    int f_08;                       /* 0x08 */
    int dispExtFlag;                /* 0x0c */
    int dispWidth;                  /* 0x10 */
    int dispHeight;                 /* 0x14 */
    int aspectFlag;                 /* 0x18 */
    int aspectRatio;                /* 0x1c */
    int aspectWidth;                /* 0x20 */
    int aspectHeight;               /* 0x24 */
    int framerateFlag;              /* 0x28 */
    int framerateInd;               /* 0x2c */
    int framerateNr;                /* 0x30 */
    int framerateDr;                /* 0x34 */
    int framerateExp;               /* 0x38 */
    int colorFormatFlag;            /* 0x3c */
    int colorPrim;                  /* 0x40 */
    int transferChar;               /* 0x44 */
    int matrixCoef;                 /* 0x48 */
    int hrdNumLeakyBuckets;         /* 0x4c */
    int bitRateExponent;            /* 0x50 */
    int bufferSizeExponent;         /* 0x54 */
    HrdBucket_82C59720 *hrdBuckets; /* 0x58 */
} SeqExt_82C59720;

typedef struct Decoder_82C59720 {
    unsigned char pad0000[0x54];
    Reader_82C59720 *reader; /* 0x0054 */
    unsigned char pad0058[0x190 - 0x58];
    int f_190; /* 0x0190 */
    unsigned char pad0194[0x1c0 - 0x194];
    int f_1c0; /* 0x01c0 */
    unsigned char pad01C4[0x700 - 0x1c4];
    int f_700; /* 0x0700 */
    unsigned char pad0704[0x7b0 - 0x704];
    Sub7B0_82C59720 *f_7b0; /* 0x07b0 */
    unsigned char pad07B4[0xc78 - 0x7b4];
    void *f_c78; /* 0x0c78 */
    unsigned char pad0C7C[0xc90 - 0xc7c];
    void *f_c90; /* 0x0c90 */
    unsigned char pad0C94[0xd48 - 0xc94];
    int f_d48; /* 0x0d48 */
    int f_d4c; /* 0x0d4c */
    int f_d50; /* 0x0d50 */
    unsigned char pad0D54[0xd9c - 0xd54];
    int f_d9c; /* 0x0d9c */
    unsigned char pad0DA0[0xe80 - 0xda0];
    int f_e80; /* 0x0e80 */
    int f_e84; /* 0x0e84 */
    unsigned char pad0E88[0xf64 - 0xe88];
    int f_f64; /* 0x0f64 */
    int f_f68; /* 0x0f68 */
    int pad0F6C;
    int pad0F70;
    int f_f74; /* 0x0f74 */
    int pad0F78;
    int f_f7c; /* 0x0f7c */
    unsigned char pad0F80[0xf8c - 0xf80];
    int f_f8c; /* 0x0f8c */
    int pad0F90;
    int pad0F94;
    int f_f98; /* 0x0f98 */
    int f_f9c; /* 0x0f9c */
    int pad0FA0;
    int f_fa4; /* 0x0fa4 */
    unsigned char pad0FA8[0x39f4 - 0xfa8];
    int f_39f4; /* 0x39f4 */
    int f_39f8; /* 0x39f8 */
    unsigned char pad39FC[0x3a24 - 0x39fc];
    int f_3a24; /* 0x3a24 */
    unsigned char pad3A28[0x3c04 - 0x3a28];
    int f_3c04; /* 0x3c04 */
    unsigned char pad3C08[0x5420 - 0x3c08];
    int f_5420; /* 0x5420 */
    unsigned char pad5424[0x5430 - 0x5424];
    int f_5430; /* 0x5430 */
    int pad5434;
    double f_5438; /* 0x5438 */
    int pad5440;
    int f_5444; /* 0x5444 */
    unsigned char pad5448[0x5568 - 0x5448];
    int f_5568; /* 0x5568 */
    unsigned char pad556C[0x5590 - 0x556c];
    int f_5590; /* 0x5590 */
    int f_5594; /* 0x5594 */
    int f_5598; /* 0x5598 */
    int f_559c; /* 0x559c */
    int f_55a0; /* 0x55a0 */
    int pad55A4;
    int pad55A8;
    int f_55ac; /* 0x55ac */
    unsigned char pad55B0[0x5618 - 0x55b0];
    int f_5618; /* 0x5618 */
    unsigned char pad561C[0x5628 - 0x561c];
    int f_5628; /* 0x5628 */
    int f_562c; /* 0x562c */
    unsigned char pad5630[0x56a8 - 0x5630];
    int f_56a8; /* 0x56a8 */
    unsigned char pad56AC[0x56ec - 0x56ac];
    int f_56ec; /* 0x56ec */
    unsigned char pad56F0[0x6070 - 0x56f0];
    void *display; /* 0x6070 */
} Decoder_82C59720;

extern void fn_82C4E5E8(Reader_82C59720 *reader);
extern void fn_82C531B8(Decoder_82C59720 *decoder, int arg);
extern void fn_82C49010(void *display, Decoder_82C59720 *decoder);
extern int fn_82C490D8(Decoder_82C59720 *decoder);
extern void fn_82C49058(void *display, Decoder_82C59720 *decoder, SeqExt_82C59720 *seqExt);
extern int fn_82C491A8(Decoder_82C59720 *decoder, SeqExt_82C59720 *seqExt);
extern void fn_82C53488(Decoder_82C59720 *decoder);
extern void fn_82C53608(Decoder_82C59720 *decoder);
extern void fn_82CB34C0(void);
extern const int lbl_820FC288[8];
extern const int lbl_820FC2A8[8];

static __forceinline unsigned int ReadBits(Reader_82C59720 *reader, unsigned int remaining)
{
    unsigned int value = 0;
    int available = reader->available;
    unsigned int take = available + 16;

    while (remaining > take && take != 0) {
        unsigned int part = (unsigned int)(reader->cache >> (64 - take));
        remaining -= take;
        available -= take;
        value += part << remaining;
        reader->available = available;
        reader->cache <<= take;
        if (available < 0) {
            fn_82C4E5E8(reader);
        }
        available = reader->available;
        take = available + 16;
    }

    value += (unsigned int)(reader->cache >> (64 - remaining));
    available -= remaining;
    reader->cache <<= remaining;
    reader->available = available;
    if (available < 0) {
        fn_82C4E5E8(reader);
    }
    return value;
}

static __forceinline void SkipBits(Reader_82C59720 *reader, unsigned int remaining)
{
    int available = reader->available;
    unsigned int take = available + 16;

    while (remaining > take && take != 0) {
        remaining -= take;
        available -= take;
        reader->cache <<= take;
        reader->available = available;
        if (available < 0) {
            fn_82C4E5E8(reader);
        }
        available = reader->available;
        take = available + 16;
    }

    available -= remaining;
    reader->cache <<= remaining;
    reader->available = available;
    if (available < 0) {
        fn_82C4E5E8(reader);
    }
}

int fn_82C59720(Decoder_82C59720 *decoder, int arg1, int *outMaxWidth, int *outMaxHeight, int *outDispWidth,
                int *outDispHeight)
{
    SeqExt_82C59720 seqExt = {0};
    HrdBucket_82C59720 hrdBuckets[32] = {0};
    int frExpFlag = 0;
    int frNrDrFlag = 0;
    int frDr = 1;
    int frNr = 1;
    int frExp = 1;
    int rc;

    (void)arg1;

    decoder->f_559c = 0;
    decoder->f_55a0 = 0;
    decoder->f_f74 = 1;

    if ((int)ReadBits(decoder->reader, 2) != 3) {
        goto fail;
    }
    decoder->f_f7c = 3;
    decoder->f_55ac = ReadBits(decoder->reader, 3);
    decoder->f_5590 = ReadBits(decoder->reader, 2);
    decoder->f_5438 = (double)ReadBits(decoder->reader, 3);
    decoder->f_e84 = ReadBits(decoder->reader, 5);
    decoder->f_5444 = ReadBits(decoder->reader, 1);

    decoder->f_5628 = (ReadBits(decoder->reader, 12) + 1) << 1;
    decoder->f_562c = (ReadBits(decoder->reader, 12) + 1) << 1;
    if (outMaxWidth != 0 && outMaxHeight != 0) {
        *outMaxWidth = decoder->f_5628;
        *outMaxHeight = decoder->f_562c;
    }

    decoder->f_5420 = ReadBits(decoder->reader, 1);
    decoder->f_5568 = ReadBits(decoder->reader, 1);
    decoder->f_5430 = ReadBits(decoder->reader, 1);
    decoder->f_d9c = ReadBits(decoder->reader, 1);
    SkipBits(decoder->reader, 1);
    decoder->f_56ec = ReadBits(decoder->reader, 1);

    if (ReadBits(decoder->reader, 1) != 0) {
        int dispWidth = ReadBits(decoder->reader, 14) + 1;
        int dispHeight = ReadBits(decoder->reader, 14) + 1;
        if (outDispWidth != 0 && outDispHeight != 0) {
            *outDispWidth = dispWidth;
            *outDispHeight = dispHeight;
        }
        seqExt.dispExtFlag = 1;
        seqExt.dispWidth = dispWidth;
        seqExt.dispHeight = dispHeight;

        if (ReadBits(decoder->reader, 1) != 0) {
            int ar = ReadBits(decoder->reader, 4);
            int aw;
            int ah;
            if (ar == 15) {
                aw = ReadBits(decoder->reader, 8) + 1;
                ah = ReadBits(decoder->reader, 8) + 1;
            } else {
                ah = 0;
                aw = 0;
            }
            seqExt.aspectFlag = 1;
            seqExt.aspectRatio = ar;
            seqExt.aspectWidth = aw;
            seqExt.aspectHeight = ah;
        }

        if (ReadBits(decoder->reader, 1) != 0) {
            seqExt.framerateFlag = 1;
            if (ReadBits(decoder->reader, 1) != 0) {
                int tmp = ReadBits(decoder->reader, 16) + 1;
                frExpFlag = 1;
                seqExt.framerateExp = tmp;
                frExp = tmp;
                seqExt.framerateInd = 1;
            } else {
                frNr = ReadBits(decoder->reader, 8);
                frDr = ReadBits(decoder->reader, 4);
                seqExt.framerateNr = frNr;
                frNrDrFlag = 1;
                seqExt.framerateDr = frDr;
            }
        }

        if (ReadBits(decoder->reader, 1) != 0) {
            int cp = ReadBits(decoder->reader, 8);
            int tc = ReadBits(decoder->reader, 8);
            int mc = ReadBits(decoder->reader, 8);
            seqExt.colorFormatFlag = 1;
            if (cp > 7) {
                cp = 7;
            }
            seqExt.colorPrim = cp;
            if (tc > 9) {
                tc = 9;
            }
            seqExt.transferChar = tc;
            if (mc > 7) {
                mc = 7;
            }
            seqExt.matrixCoef = mc;
        }
    }

    decoder->f_5594 = ReadBits(decoder->reader, 1);
    if (decoder->f_5594 != 0) {
        int i;
        int bitRateExp;
        int bufSizeExp;
        decoder->f_5598 = ReadBits(decoder->reader, 5);
        bitRateExp = ReadBits(decoder->reader, 4) + 6;
        bufSizeExp = ReadBits(decoder->reader, 4) + 4;
        seqExt.hrdNumLeakyBuckets = decoder->f_5598;
        seqExt.bitRateExponent = bitRateExp;
        seqExt.bufferSizeExponent = bufSizeExp;
        seqExt.hrdBuckets = decoder->f_5598 > 0 ? hrdBuckets : 0;
        for (i = 0; i < decoder->f_5598; i++) {
            int rate = ReadBits(decoder->reader, 16);
            int buf = ReadBits(decoder->reader, 16);
            hrdBuckets[i].rate = (unsigned short)rate;
            hrdBuckets[i].buffer = (unsigned short)buf;
        }
    }

    if (decoder->reader->error != 0) {
        goto fail;
    }

    if (decoder->f_56a8 == 1 && decoder->f_5438 == 0.0 && decoder->f_e84 == 31) {
        if (decoder->f_5568 != 0) {
            decoder->f_5438 = (decoder->f_562c > 486 && decoder->f_562c <= 576) ? 25 : 30;
        } else {
            decoder->f_5438 = (decoder->f_562c > 576 && decoder->f_562c <= 720) ? 60 : 30;
        }
        if (frExpFlag != 0) {
            decoder->f_5438 = (float)(frExp + 17) * 0.03125f;
        }
        if (frNrDrFlag != 0 && frNr > 0 && frNr < 8 && frDr > 0 && frDr < 3) {
            decoder->f_5438 = (float)lbl_820FC2A8[frNr - 1] * 1000.0f / (float)(frDr + 999);
        }
    } else {
        decoder->f_5438 = decoder->f_5438 * 4.0 + 2.0;
        if (decoder->f_56a8 == 1) {
            if (frExpFlag != 0) {
                decoder->f_5438 = (float)(frExp + 17) * 0.03125f;
            }
            if (frNrDrFlag != 0 && frNr > 0 && frNr < 8 && frDr > 0 && frDr < 3) {
                decoder->f_5438 = (float)lbl_820FC2A8[frNr - 1] * 1000.0f / (float)(frDr + 999);
            }
        }
    }

    decoder->f_e80 = (int)(decoder->f_5438 + 0.5);
    decoder->f_e84 = (decoder->f_e84 << 6) + 32;
    decoder->f_39f8 = lbl_820FC288[decoder->f_39f4];
    fn_82C531B8(decoder, 0);

    fn_82C49010(decoder->display, decoder);
    rc = fn_82C490D8(decoder);
    if (rc != 0) {
        return rc;
    }

    fn_82C49058(decoder->display, decoder, &seqExt);
    rc = fn_82C491A8(decoder, &seqExt);
    if (rc != -7) {
        if (rc != 0) {
            goto fail;
        }
        decoder->f_5618 = 0;
    } else {
        decoder->f_5618 = 1;
    }

    decoder->f_1c0 = 0;
    decoder->f_f68 = 0;
    decoder->f_f8c = 0;
    decoder->f_3c04 = 0;
    decoder->f_fa4 = 0;
    decoder->f_f64 = 0;
    decoder->f_3a24 = 0;
    decoder->f_700 = 1;
    decoder->f_190 = 0;

    fn_82C53488(decoder);
    fn_82C53608(decoder);
    decoder->f_7b0->f_34 = decoder->f_c90;
    decoder->f_c78 = (void *)fn_82CB34C0;
    decoder->f_d50 = 1;
    decoder->f_d4c = 0;
    decoder->f_d48 = 0;

    if (decoder->f_f8c != decoder->f_f98) {
        goto fail;
    }
    if (decoder->f_3c04 != decoder->f_f9c) {
        goto fail;
    }
    return 0;

fail:
    return 1;
}
