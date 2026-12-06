typedef struct StepEntry_82C565B0 {
    int levelStep;   /* 0x00 */
    int levelOffset; /* 0x04 */
    int pad8[2];
    int dcStep; /* 0x10 */
} StepEntry_82C565B0;

typedef struct Decoder_82C565B0 {
    char pad0[0xf8];
    int quant;     /* 0x0f8 */
    int quantBase; /* 0x0fc */
    char pad100[0x12c - 0x100];
    int lumaDcStep;   /* 0x12c */
    int chromaDcStep; /* 0x130 */
    char pad134[0x13c - 0x134];
    int levelStep;   /* 0x13c */
    int levelOffset; /* 0x140 */
    int evenQuant;   /* 0x144 */
    char pad148[0x770 - 0x148];
    short *lumaDcScale;   /* 0x770 */
    short *chromaDcScale; /* 0x774 */
    char pad778[0xbbc - 0x778];
    int flags; /* 0xbbc */
    char padbc0[0x19d0 - 0xbc0];
    StepEntry_82C565B0 *stepTable; /* 0x19d0 */
    char pad19d4[0x39e4 - 0x19d4];
    int smallQuantSteps; /* 0x39e4 */
    char pad39e8[0x3cb0 - 0x39e8];
    int version; /* 0x3cb0 */
} Decoder_82C565B0;

void fn_82C565B0(Decoder_82C565B0 *d, int quant)
{
    int version = d->version;
    short scale;

    d->quant = quant;
    if (version >= 6) {
        StepEntry_82C565B0 *entry;
        int step;

        d->evenQuant = 0;
        entry = &d->stepTable[d->quantBase + quant * 2 - 1];
        d->levelOffset = entry->levelOffset;
        d->levelStep = entry->levelStep;
        step = entry->dcStep;
        if (step == 0) {
            return;
        }
        d->lumaDcStep = step;
        d->chromaDcStep = step;
        if (d->flags & 1) {
            d->lumaDcScale[8] = 0;
            d->lumaDcScale[0] = 0;
            d->chromaDcScale[8] = 0;
            d->chromaDcScale[0] = 0;
            return;
        }
        scale = (short)(((step >> 1) + 1024) / step);
        d->lumaDcScale[8] = scale;
        d->lumaDcScale[0] = scale;
        scale = (short)(((d->chromaDcStep >> 1) + 1024) / d->chromaDcStep);
        d->chromaDcScale[8] = scale;
        d->chromaDcScale[0] = scale;
        return;
    } else {
        d->chromaDcStep = 8;
        d->evenQuant = !(quant & 1);
        d->levelStep = quant * 2;
        d->levelOffset = quant - d->evenQuant;
        d->lumaDcStep = 8;
        if (version < 3 && version != 0) {
            return;
        }
        if (quant <= 4) {
            d->lumaDcStep = 8;
            d->chromaDcStep = 8;
            if (d->smallQuantSteps != 0 && quant <= 2) {
                d->lumaDcStep = quant * 2;
                d->chromaDcStep = quant * 2;
            }
        } else if (version >= 4) {
            d->chromaDcStep = (quant >> 1) + 6;
            d->lumaDcStep = (quant >> 1) + 6;
        } else if (quant <= 8) {
            d->lumaDcStep = quant << 1;
            d->chromaDcStep = (quant + 13) >> 1;
        } else if (quant <= 24) {
            d->lumaDcStep = quant + 8;
            d->chromaDcStep = (quant + 13) >> 1;
        } else {
            d->lumaDcStep = (quant - 8) * 2;
            d->chromaDcStep = quant - 6;
        }
        if (version < 3) {
            return;
        }
        scale = (short)(((d->lumaDcStep >> 1) + 1024) / d->lumaDcStep);
        d->lumaDcScale[8] = scale;
        d->lumaDcScale[0] = scale;
    }
    scale = (short)(((d->chromaDcStep >> 1) + 1024) / d->chromaDcStep);
    d->chromaDcScale[8] = scale;
    d->chromaDcScale[0] = scale;
}
