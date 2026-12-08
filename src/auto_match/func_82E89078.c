typedef struct Encoder_82E89078 {
    char pad0[0x4fc];
    int hasExtra;
    char pad500[0x588 - 0x500];
    int quant;
    int quantMode;
    int halfStep;
    int uniform;
    char pad598[0x5a0 - 0x598];
    int hasUniform;
    int hasRange;
    int rangeFlag;
    char pad5ac[0x600 - 0x5ac];
    int transformFlag;
    int hasTransform;
    char pad608[0x614 - 0x608];
    int prevQuant;
    int loopFilter;
    int mvMode;
    int mvTable;
    char pad624[0x62c - 0x624];
    int hasDither;
    int dither;
    char pad634[0x648 - 0x634];
    int hasMv;
    char pad64c[0x84c - 0x64c];
    int numRefs;
    char pad850[0x880 - 0x850];
    int hasPost;
    int post;
    char pad888[0x89c - 0x888];
    int skipMb;
    char pad8a0[0x924 - 0x8a0];
    int planeFlags;
    char pad928[0x978 - 0x928];
    int stats;
    int statsValid;
    unsigned char statsA;
    unsigned char statsQuant;
    char pad982[2];
    int statsCount;
    char pad988[0xa04 - 0x988];
    int hasBfrac;
    char pada08[0xa1c - 0xa08];
    int bfrac;
    char pada20[0xaf0 - 0xa20];
    int picType;
    char padaf4[0xb08 - 0xaf4];
    int interlace;
    char padb0c[0x1acc - 0xb0c];
    int refDist;
    char pad1ad0[0x1ebc - 0x1ad0];
    void *bits;
    char pad1ec0[0x4e44 - 0x1ec0];
    unsigned int dcTableY;
    unsigned int dcTableC;
    int acTable;
    char pad4e50[0x5320 - 0x4e50];
    int fieldCount;
    char pad5324[0x6d40 - 0x5324];
    int rangeRedY;
    char pad6d44[0x6f48 - 0x6d44];
    int hasFrameCount;
    int hasRangeRed;
    int frameFlag;
    int frameCount;
    int finterp;
    char pad6f5c[4];
    int frameCountLong;
    char pad6f64[0x6f7c - 0x6f64];
    int longCount;
    char pad6f80[0x76c8 - 0x6f80];
    int threaded;
    char pad76cc[0x76e0 - 0x76cc];
    int threadBusy;
} Encoder_82E89078;

typedef struct Code_82E89078 {
    unsigned int value;
    int bits;
} Code_82E89078;

extern Code_82E89078 lbl_831ADEE0[];

extern void fn_82F02410(void *bits, unsigned int value, int count);
extern void fn_82E83758(Encoder_82E89078 *enc);
extern void fn_82E838A0(Encoder_82E89078 *enc);
extern void fn_82E85268(Encoder_82E89078 *enc, int *value, int *count, int refDist, int numRefs);
extern void fn_82E85718(Encoder_82E89078 *enc);
extern void fn_82E86C50(Encoder_82E89078 *enc, int intra);
extern void fn_82E98B40(Encoder_82E89078 *enc, int stage);
extern void fn_82E99258(Encoder_82E89078 *enc, int stage);
extern void fn_82F15928(Encoder_82E89078 *enc);
extern void fn_82F15B18(Encoder_82E89078 *enc);
extern void fn_82F19D30(Encoder_82E89078 *enc, int stage);

static __forceinline void runStage(Encoder_82E89078 *enc, int stage)
{
    if (enc->threaded) {
        fn_82E99258(enc, stage);
        fn_82E98B40(enc, stage);
    } else {
        fn_82F19D30(enc, stage);
    }
}

static void resetStats(Encoder_82E89078 *enc)
{
    enc->statsValid = 0;
    enc->statsA = 0;
    enc->statsCount = 0;
    enc->statsQuant = (unsigned char)enc->quant;
}

static void putDcTable(Encoder_82E89078 *enc, unsigned int table)
{
    if (table == 0) {
        fn_82F02410(enc->bits, 0, 1);
    } else {
        fn_82F02410(enc->bits, table + 1, 2);
    }
}

void fn_82E89078(Encoder_82E89078 *enc)
{
    if (enc->interlace) {
        fn_82F02410(enc->bits, enc->picType, 1);
        fn_82F02410(enc->bits, enc->fieldCount - 1, 1);
        if (enc->picType != 0) {
            return;
        }
    }
    if (enc->hasRangeRed) {
        fn_82F02410(enc->bits, 0, 1);
    }
    fn_82E83758(enc);
    if (enc->picType == 0 && enc->threaded && !enc->threadBusy) {
        fn_82F15928(enc);
    }
    if (enc->finterp) {
        fn_82F02410(enc->bits, 0, 8);
    }
    if (enc->hasFrameCount) {
        if (enc->hasRangeRed && !enc->longCount) {
            fn_82F02410(enc->bits, enc->frameFlag, 1);
            fn_82F02410(enc->bits, enc->frameCount, 1);
        } else {
            fn_82F02410(enc->bits, enc->frameCountLong, 2);
        }
    }
    if (enc->hasExtra) {
        fn_82E85718(enc);
    }
    fn_82F02410(enc->bits, enc->loopFilter, 1);
    if (enc->hasRangeRed) {
        fn_82F02410(enc->bits, enc->rangeRedY, 1);
    }
    if (enc->hasRange) {
        fn_82F02410(enc->bits, enc->rangeFlag, 1);
    }
    if (enc->picType == 2) {
        int value = 0;
        int count = 0;
        fn_82E85268(enc, &value, &count, enc->refDist, enc->numRefs);
        fn_82F02410(enc->bits, value & 0x7f, count);
    }
    fn_82F02410(enc->bits, enc->quantMode, 5);
    if (enc->quantMode <= 8) {
        fn_82F02410(enc->bits, enc->halfStep, 1);
    }
    if (enc->hasUniform) {
        fn_82F02410(enc->bits, enc->uniform, 1);
    }
    if (enc->hasPost) {
        fn_82F02410(enc->bits, enc->post, 2);
    }
    enc->prevQuant = enc->quant;
    if (enc->picType == 0 || enc->picType == 4) {
        runStage(enc, 4);
        if (enc->planeFlags & 2) {
            if (enc->planeFlags & 4) {
                fn_82F02410(enc->bits, 3, 2);
                runStage(enc, 5);
            } else if (enc->planeFlags & 1) {
                fn_82F02410(enc->bits, 2, 2);
            } else {
                fn_82F02410(enc->bits, 0, 1);
            }
        }
    } else if (enc->hasBfrac) {
        Code_82E89078 codes[4] = {{0, 1}, {2, 2}, {6, 3}, {7, 3}};
        fn_82F02410(enc->bits, codes[enc->bfrac].value, codes[enc->bfrac].bits);
    }
    if (enc->picType == 0 || enc->picType == 4) {
        if (enc->hasDither) {
            fn_82F02410(enc->bits, enc->dither, 1);
        }
        if (enc->hasTransform) {
            fn_82F02410(enc->bits, enc->transformFlag, 1);
        }
        if (!enc->transformFlag) {
            putDcTable(enc, enc->dcTableY);
            putDcTable(enc, enc->dcTableC);
        }
        fn_82F02410(enc->bits, enc->acTable, 1);
        if (enc->stats) {
            if (!enc->statsValid) {
                resetStats(enc);
            }
            fn_82E86C50(enc, 0);
        } else {
            resetStats(enc);
        }
    } else {
        fn_82E838A0(enc);
        if (!enc->skipMb) {
            runStage(enc, 1);
        }
        if (enc->numRefs > 0 && enc->picType == 2) {
            fn_82F19D30(enc, 3);
        }
        runStage(enc, 0);
        fn_82F15B18(enc);
        if (enc->stats) {
            fn_82E86C50(enc, 1);
        }
        if (enc->hasMv) {
            if (enc->mvMode) {
                fn_82F02410(enc->bits, 0, 1);
            } else {
                fn_82F02410(enc->bits, 1, 1);
                fn_82F02410(enc->bits, lbl_831ADEE0[enc->mvTable].value, lbl_831ADEE0[enc->mvTable].bits);
            }
        }
        if (enc->hasTransform) {
            fn_82F02410(enc->bits, enc->transformFlag, 1);
        }
        if (!enc->transformFlag) {
            putDcTable(enc, enc->dcTableY);
        }
        fn_82F02410(enc->bits, enc->acTable, 1);
    }
}
