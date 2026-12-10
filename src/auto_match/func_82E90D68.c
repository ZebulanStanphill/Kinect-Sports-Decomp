typedef struct Bitstream_82E90D68 {
    char pad00[4];
    unsigned int bytes; /* 0x4 */
    char pad08[8];
    unsigned int bitsLeft; /* 0x10 */
} Bitstream_82E90D68;

typedef struct Frame_82E90D68 {
    char pad00[4];
    int width;  /* 0x4 */
    int height; /* 0x8 */
    char pad0c[4];
    unsigned int fourcc; /* 0x10 */
} Frame_82E90D68;

typedef struct Encoder_82E90D68 {
    char pad000[0x4];
    int codecType; /* 0x4 */
    char pad008[0x298];
    int qpA; /* 0x2a0 */
    int qpB; /* 0x2a4 */
    char pad2a8[0x38];
    __int64 frameCount; /* 0x2e0 */
    char pad2e8[0x74];
    int minGap; /* 0x35c */
    char pad360[0x1e8];
    int width; /* 0x548 */
    char pad54c[0x4];
    int height; /* 0x550 */
    char pad554[0x34];
    int frameRate; /* 0x588 */
    char pad58c[0x4];
    int halfRate; /* 0x590 */
    char pad594[0xc0];
    int field654; /* 0x654 */
    char pad658[0x3c];
    int pixWidth;  /* 0x694 */
    int pixHeight; /* 0x698 */
    int mbWidth;   /* 0x69c */
    int mbHeight;  /* 0x6a0 */
    char pad6a4[0x1a8];
    int keyInterval; /* 0x84c */
    char pad850[0x34];
    int field884; /* 0x884 */
    char pad888[0x268];
    int frameType; /* 0xaf0 */
    int field_af4; /* 0xaf4 */
    int field_af8; /* 0xaf8 */
    char padafc[0xf44];
    int field1a40; /* 0x1a40 */
    char pad1a44[0x2c];
    int interlaceMode; /* 0x1a70 */
    char pad1a74[0x54];
    int field1ac8;  /* 0x1ac8 */
    int keyCounter; /* 0x1acc */
    char pad1ad0[0x144];
    int field1c14; /* 0x1c14 */
    void *rateCtl; /* 0x1c18 */
    char pad1c1c[0x178];
    int field1d94; /* 0x1d94 */
    char pad1d98[0x14];
    int codingMode; /* 0x1dac */
    int passMode;   /* 0x1db0 */
    char pad1db4[0x18];
    int frameNum;  /* 0x1dcc */
    int field1dd0; /* 0x1dd0 */
    char pad1dd4[0x4];
    double totalBits; /* 0x1dd8 */
    char pad1de0[0x8];
    double bitRate; /* 0x1de8 */
    char pad1df0[0x24];
    int field1e14; /* 0x1e14 */
    char pad1e18[0x10];
    __int64 time1e28;  /* 0x1e28 */
    __int64 timestamp; /* 0x1e30 */
    __int64 time1e38;  /* 0x1e38 */
    char pad1e40[0x8];
    int field1e48; /* 0x1e48 */
    int field1e4c; /* 0x1e4c */
    char pad1e50[0x40];
    int field1e90; /* 0x1e90 */
    char pad1e94[0x28];
    Bitstream_82E90D68 *bits; /* 0x1ebc */
    char pad1ec0[0x20];
    int quality; /* 0x1ee0 */
    char pad1ee4[0x44];
    int field1f28; /* 0x1f28 */
    char pad1f2c[0x2c];
    int field1f58; /* 0x1f58 */
    char pad1f5c[0x3300];
    int field525c; /* 0x525c */
    char pad5260[0x1af4];
    int field6d54; /* 0x6d54 */
    char pad6d58[0x1f4];
    int field6f4c; /* 0x6f4c */
    char pad6f50[0x40];
    int field6f90; /* 0x6f90 */
    char pad6f94[0x4];
    int field6f98; /* 0x6f98 */
    int stats[4];  /* 0x6f9c */
    char pad6fac[0x64c];
    int field75f8; /* 0x75f8 */
    char pad75fc[0xcc];
    int field76c8; /* 0x76c8 */
    char pad76cc[0x6c];
    __int64 totalFrames; /* 0x7738 */
    char pad7740[0x64];
    int field77a4; /* 0x77a4 */
    char pad77a8[0x40];
    int field77e8; /* 0x77e8 */
    char pad77ec[0x340];
    int field7b2c; /* 0x7b2c */
    char pad7b30[0x1];
    unsigned char period;      /* 0x7b31 */
    unsigned char periodPos;   /* 0x7b32 */
    unsigned char periodCount; /* 0x7b33 */
    char pad7b34[0x4];
    int halfRes; /* 0x7b38 */
} Encoder_82E90D68;

extern void fn_82E93850(Encoder_82E90D68 *e);
extern void fn_82E8FCA8(Encoder_82E90D68 *e);
extern int fn_82E83368(Encoder_82E90D68 *e);
extern void fn_82E98828(Encoder_82E90D68 *e, int width, int height);
extern void fn_82EFFF60(Encoder_82E90D68 *e);
extern int fn_82E8F418(Encoder_82E90D68 *e, int a4, Frame_82E90D68 *frame, int a3, int a6, int a7, int a12,
                       int flagA, int flagB, int a20, int a18, int a19);
extern void fn_82EFF4A8(Encoder_82E90D68 *e);
extern void fn_82EFFFA8(Encoder_82E90D68 *e);
extern void fn_82E90418(Encoder_82E90D68 *e, int arg);
extern void fn_82E90020(Encoder_82E90D68 *e, int arg);
extern void fn_82F00008(Encoder_82E90D68 *e);
extern void fn_82E90960(Encoder_82E90D68 *e, int arg, int *reset);
extern void fn_82F14D40(void *rateCtl);
extern void fn_82F023B0(Bitstream_82E90D68 *bits);

int fn_82E90D68(Encoder_82E90D68 *e, Frame_82E90D68 *frame, int a3, int a4, unsigned int *outBytes, int a6,
                int a7, int hasTime, __int64 time, int a10, int quality, int a12, int flagA, int flagB,
                int a15, int a16, int a17, int a18, int a19, int a20, int a21)
{
    int mode = e->interlaceMode;
    int frameType;
    int hr;
    double rate;
    double bits;

    e->field884 = a15;
    if (mode != 0 && (frame->fourcc == 0x56555949 || frame->fourcc == 0x30323449)) {
        switch (mode) {
        case 1:
        case 3:
            flagA = 1;
            flagB = 0;
            break;
        case 2:
            flagA = 1;
            flagB = 1;
            break;
        case 4:
            flagA = 0;
            flagB = 0;
            break;
        }
    }
    if (e->field6f4c == 0) {
        flagA = 0;
        flagB = 0;
    }
    if (e->field6f98 != 0) {
        e->stats[0] = 0;
        e->stats[1] = 0;
        e->stats[2] = 0;
        e->stats[3] = 0;
    }
    if (e->field6f90 != 0)
        e->field75f8 = 0;
    if (e->field76c8 != 0 && e->field654 != 0)
        fn_82E93850(e);
    e->totalFrames++;
    e->frameCount++;
    if (hasTime == 0)
        e->timestamp = e->time1e38 + e->time1e28;
    else
        e->timestamp = time;
    e->field1e14 = a10;
    fn_82E8FCA8(e);
    if (e->frameType == 0) {
        e->field1a40 = 6;
        e->field1ac8 = 6;
        if (fn_82E83368(e) != 0 && e->frameCount == 1) {
            e->field1a40 = 3;
            e->field1ac8 = 3;
        }
    } else if (e->frameType == 1) {
        e->field1ac8 = 6;
    }
    if (e->frameType == 0 && e->field76c8 != 0 && e->field77a4 != 0 && e->field77e8 != 0)
        fn_82E98828(e, frame->width, frame->height);
    frameType = e->frameType;
    if (frameType == 2 && e->codecType == 8) {
        if (e->field1e90 == 2) {
            flagA = 1;
            flagB = 1;
        } else if (e->field1e90 == 1) {
            flagA = 1;
            flagB = 0;
        } else {
            flagA = 0;
            flagB = 0;
        }
    }
    if (e->period != 0) {
        if (e->frameType == 1 && e->periodPos >= e->period)
            e->periodPos = 0;
        if (frameType == 0) {
            e->periodCount = 0;
            e->periodPos = 0;
        } else {
            e->periodCount++;
            e->periodPos++;
            if (e->periodPos >= e->period) {
                int gap = e->minGap;
                if (gap <= e->field1e48 - e->periodCount)
                    gap = e->field1e48 - e->periodCount;
                if (gap < e->period >> 1)
                    e->periodPos = 0;
            }
        }
    }
    if (e->field7b2c != 0 && (e->codingMode == 0 || e->codingMode == 2))
        fn_82EFFF60(e);
    hr = fn_82E8F418(e, a4, frame, a3, a6, a7, a12, flagA, flagB, a20, a18, a19);
    {
        int reset = 0;
        if (hr != 0)
            return hr;
        if (e->codingMode == 0 || e->codingMode == 5) {
            if (e->codecType == 8 && e->field1f28 == 0)
                fn_82EFF4A8(e);
            fn_82EFFFA8(e);
            if (e->halfRes != 0) {
                e->mbWidth = e->pixWidth / 16 / 2;
                e->mbHeight = e->pixHeight / 16 / 2;
                fn_82E90418(e, a21);
            } else {
                e->mbWidth = e->pixWidth / 16;
                e->mbHeight = e->pixHeight / 16;
                fn_82E90020(e, a21);
            }
            e->field1dd0 = e->field1dd0 - e->field1f58 + 1;
        } else if (e->codingMode == 1 || e->field1c14 == 0) {
            if (e->passMode == 1) {
                e->qpB = e->field1d94;
                e->qpA = e->field1d94;
            } else if (e->passMode == 2) {
                if (e->halfRes != 0) {
                    fn_82E90418(e, a21);
                    e->field1dd0 = e->field1dd0 - e->field1f58 + 1;
                } else {
                    fn_82E90020(e, a21);
                    e->field1dd0 = e->field1dd0 - e->field1f58 + 1;
                }
            }
        } else if (e->codingMode == 2) {
            if (quality >= 0 && quality <= 100) {
                e->quality = quality;
                fn_82F00008(e);
            }
            fn_82EFFFA8(e);
            fn_82E90960(e, a21, &reset);
        } else if (e->codingMode == 3) {
            if (e->passMode == 1) {
                e->field525c = 0;
                fn_82E90960(e, a21, &reset);
            } else if (e->passMode == 2 && quality != -1) {
                if (quality >= 0 && quality <= 100) {
                    e->quality = quality;
                    fn_82F00008(e);
                }
                fn_82EFFFA8(e);
                fn_82E90960(e, a21, &reset);
            }
        }
        if (e->period != 0 && reset != 0) {
            e->periodPos = 0;
            e->periodCount = 0;
        }
    }
    e->frameNum++;
    bits = (double)(((0x27 - e->bits->bitsLeft) >> 3) + e->bits->bytes) * 8.0;
    rate = (double)e->frameRate;
    if (e->halfRate != 0)
        rate += 0.5;
    e->totalBits += bits;
    e->bitRate = rate * bits / (double)(e->height * e->width);
    *outBytes = ((0x27 - e->bits->bitsLeft) >> 3) + e->bits->bytes;
    if (e->rateCtl != 0 && *outBytes != 0)
        fn_82F14D40(e->rateCtl);
    fn_82F023B0(e->bits);
    if (e->field1f58 == 0 || e->frameCount > 1) {
        if (++e->keyCounter > e->keyInterval)
            e->keyCounter = 0;
    }
    if (*outBytes != 0) {
        if (e->field6d54 != 0 && e->halfRes != 0) {
            if (e->field_af4 == 0)
                goto count;
            frameType = e->field_af8;
        } else {
            frameType = e->frameType;
        }
        if (frameType == 0) {
        count:
            e->field1e4c++;
        }
    }
    return 0;
}
