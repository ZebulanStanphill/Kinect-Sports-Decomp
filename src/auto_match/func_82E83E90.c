typedef struct QuantEntry_82E83E90 {
    int scale;          /* 0x00 */
    int scaleExtra;     /* 0x04 */
    char pad08[0x28 - 0x8];
    int deadZone;       /* 0x28 */
    char pad2C[0x30 - 0x2c];
    float level;        /* 0x30 */
} QuantEntry_82E83E90;

typedef union FloatBits_82E83E90 {
    float value;
    int bits;
} FloatBits_82E83E90;

typedef struct Decoder_82E83E90 {
    char pad0000[0x2a0 - 0x0];
    int pictureQuant;                       /* 0x2a0 */
    char pad02A4[0x588 - 0x2a4];
    int quantIndex;                         /* 0x588 */
    int quantStep;                          /* 0x58c */
    int halfStep;                           /* 0x590 */
    int uniformQuant;                       /* 0x594 */
    int explicitQuant;                      /* 0x598 */
    char pad059C[0x5ac - 0x59c];
    int deadZone0;                          /* 0x5ac */
    int deadZone1;                          /* 0x5b0 */
    int scale;                              /* 0x5b4 */
    int scaleExtra;                         /* 0x5b8 */
    int inverseScaleFixed;                  /* 0x5bc */
    int levelFixed0;                        /* 0x5c0 */
    int levelFixed1;                        /* 0x5c4 */
    char pad05C8[0x920 - 0x5c8];
    int dquantEnabled;                      /* 0x920 */
    int dquantMode;                         /* 0x924 */
    char pad0928[0xa0c - 0x928];
    int dquantEdges;                        /* 0xa0c */
    char pad0A10[0x1a64 - 0xa10];
    int field1A64;                          /* 0x1a64 */
    char pad1A68[0x1eb8 - 0x1a68];
    int field1EB8;                          /* 0x1eb8 */
    char pad1EBC[0x2010 - 0x1ebc];
    int zigzag;                             /* 0x2010 */
    int zigzagNormal;                       /* 0x2014 */
    int zigzagUniform;                      /* 0x2018 */
    char pad201C[0x4480 - 0x201c];
    unsigned short *level0Out;              /* 0x4480 */
    unsigned short *level1Out;              /* 0x4484 */
    char pad4488[0x4b24 - 0x4488];
    FloatBits_82E83E90 scaleFloat;          /* 0x4b24 */
    float inverseScale;                     /* 0x4b28 */
    FloatBits_82E83E90 scaleFloatCopy;      /* 0x4b2c */
    FloatBits_82E83E90 doubleScale;         /* 0x4b30 */
    float level0;                           /* 0x4b34 */
    float level1;                           /* 0x4b38 */
    char pad4B3C[0x4c34 - 0x4b3c];
    int scanTables[15][8];                  /* 0x4c34 */
    int *table3;                            /* 0x4e14 */
    char pad4E18[0x4e20 - 0x4e18];
    int *table2;                            /* 0x4e20 */
    char pad4E24[0x4e2c - 0x4e24];
    int *table1;                            /* 0x4e2c */
    char pad4E30[0x4e38 - 0x4e30];
    int *table0;                            /* 0x4e38 */
    char pad4E3C[0x5324 - 0x4e3c];
    QuantEntry_82E83E90 nonUniformEntries[64];/* 0x5324 */
    QuantEntry_82E83E90 uniformEntries[64]; /* 0x6024 */
    QuantEntry_82E83E90 *entries;           /* 0x6d24 */
    char pad6D28[0x7894 - 0x6d28];
    int overrideStep;                       /* 0x7894 */
    char pad7898[0x78a0 - 0x7898];
    int overrideHalf;                       /* 0x78a0 */
    char pad78A4[0x78ac - 0x78a4];
    int overrideUniform;                    /* 0x78ac */
    char pad78B0[0x78cc - 0x78b0];
    int stepOverride;                       /* 0x78cc */
    char pad78D0[0x78d8 - 0x78d0];
    int halfOverride;                       /* 0x78d8 */
    char pad78DC[0x78e4 - 0x78dc];
    int uniformOverride;                    /* 0x78e4 */
    char pad78E8[0x7938 - 0x78e8];
    int profile;                            /* 0x7938 */
    int quantizer;                          /* 0x793c */
} Decoder_82E83E90;

extern unsigned int fn_82F65350(void);
extern void fn_82F07728(Decoder_82E83E90 *decoder, float inverseScale, float scale);
extern const int lbl_83188930[];
extern const float lbl_8200E1A8;
extern const float lbl_82014C4C;

/* Derives the per-picture quantizer state from the picture quantizer step. */
void fn_82E83E90(Decoder_82E83E90 *decoder, int step)
{
    QuantEntry_82E83E90 *entry;
    float fixedScale;
    int scale;
    float scaleFloat;
    float inverseScale;
    FloatBits_82E83E90 doubleScale;

    if (decoder->profile == 1 && decoder->quantizer == 2) {
        decoder->uniformQuant = fn_82F65350() & 1;
    }
    if (decoder->overrideStep != 0 && decoder->field1A64 == 0) {
        step = decoder->stepOverride;
        decoder->pictureQuant = step;
    }
    if (decoder->overrideHalf != 0) {
        decoder->halfStep = decoder->halfOverride;
    }
    if (decoder->overrideUniform != 0) {
        decoder->uniformQuant = decoder->uniformOverride;
    }
    decoder->quantStep = step;
    if (step > 8) {
        decoder->halfStep = 0;
    }
    if (decoder->explicitQuant == 0) {
        decoder->uniformQuant = step <= 8;
    }
    if (decoder->uniformQuant != 0) {
        decoder->zigzag = decoder->zigzagUniform;
    } else {
        decoder->zigzag = decoder->zigzagNormal;
    }
    if (step <= 8) {
        decoder->table3 = decoder->scanTables[10];
        decoder->table2 = decoder->scanTables[14];
        decoder->table1 = decoder->scanTables[2];
        decoder->table0 = decoder->scanTables[6];
    } else {
        decoder->table3 = decoder->scanTables[8];
        decoder->table2 = decoder->scanTables[12];
        decoder->table1 = decoder->scanTables[0];
        decoder->table0 = decoder->scanTables[4];
    }
    if (decoder->uniformQuant != 0) {
        decoder->entries = decoder->uniformEntries;
    } else {
        decoder->entries = decoder->nonUniformEntries;
        if (decoder->explicitQuant == 0) {
            step = lbl_83188930[step - 1];
        }
    }
    decoder->quantIndex = step;
    decoder->dquantMode = 0;
    if (decoder->dquantEnabled != 0 && decoder->field1EB8 == 0) {
        if (step >= 9) {
            decoder->dquantMode = 1;
        } else if (decoder->dquantEdges != 0) {
            decoder->dquantMode = 7;
            if (step < 4) {
                decoder->dquantMode = 2;
            }
        }
    }
    fixedScale = lbl_8200E1A8;
    entry = &decoder->entries[decoder->halfStep + step * 2 - 1];
    decoder->deadZone0 = decoder->deadZone1 = entry->deadZone;
    decoder->level0 = decoder->level1 = entry->level;
    decoder->levelFixed0 = (int)(decoder->level0 * fixedScale);
    decoder->levelFixed1 = (int)(decoder->level1 * fixedScale);
    scale = entry->scale;
    decoder->scale = scale;
    scaleFloat = (float)scale;
    decoder->scaleFloat.value = scaleFloat;
    decoder->scaleFloatCopy = decoder->scaleFloat;
    inverseScale = 1.0f / scaleFloat;
    decoder->inverseScale = inverseScale;
    doubleScale.value = scaleFloat * 2.0f;
    decoder->doubleScale = doubleScale;
    decoder->inverseScaleFixed = (int)(inverseScale * fixedScale);
    decoder->scaleExtra = entry->scaleExtra;
    if (decoder->dquantMode & 1) {
        *decoder->level0Out = 0;
        *decoder->level1Out = 0;
    } else {
        float levelScale = lbl_82014C4C;

        *decoder->level0Out = (short)(decoder->level0 * levelScale + 0.5f);
        *decoder->level1Out = (short)(decoder->level1 * levelScale + 0.5f);
    }
    fn_82F07728(decoder, inverseScale, scaleFloat);
}
