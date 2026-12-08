typedef struct SubFrame_82C37620 {
    char pad00[0x76];
    short numLines;
} SubFrame_82C37620;

typedef struct Channel_82C37620 {
    char pad00[0x38];
    int *intCoefs;
    char pad3c[0x90 - 0x3c];
    float *floatCoefs;
} Channel_82C37620;

typedef struct FrameState_82C37620 {
    char pad00[0x14];
    int flag14;
} FrameState_82C37620;

typedef struct Decoder_82C37620 {
    char pad00[0x78];
    int mode78;
    char pad7c[0x8c - 0x7c];
    int field8c;
    char pad90[4];
    int field94;
    char pad98[4];
    int field9c;
    char pada0[0xc0 - 0xa0];
    int fieldC0;
    char padc4[0xcc - 0xc4];
    int fieldCC;
    char padd0[0x140 - 0xd0];
    char *channels;
    char pad144[4];
    void *sharedBuf;
    char pad14c[0x1c0 - 0x14c];
    int doubleCoefs;
    char pad1c4[0x1cc - 0x1c4];
    int useSharedBuf;
    char pad1d0[0x248 - 0x1d0];
    short *channelIndex;
} Decoder_82C37620;

extern int fn_82A70570(Decoder_82C37620 *dec, Channel_82C37620 *ch, int *src, int *dst, int numLines);
extern int fn_82A705D8(Decoder_82C37620 *dec, Channel_82C37620 *ch, int *src, int *dst, int numLines);
extern int fn_82C374B0(FrameState_82C37620 *state, Channel_82C37620 *ch, int *src, int *dst, int numLines);

int fn_82C37620(Decoder_82C37620 *dec, FrameState_82C37620 *state, Channel_82C37620 *ch)
{
    int hr = 0;
    SubFrame_82C37620 *sub = (SubFrame_82C37620 *)(dec->channels + (*dec->channelIndex) * 0x6f0);
    int numLines = sub->numLines;
    int *src = dec->useSharedBuf ? (int *)dec->sharedBuf : ch->intCoefs;
    float *dst = dec->useSharedBuf ? (float *)dec->sharedBuf : ch->floatCoefs;
    int i;

    if (dec->fieldCC == 0) {
        if (dec->field8c == 1 && dec->field94 != 1 && dec->field9c != 1) {
            if (state->flag14 == 0) {
                return 0x80040002;
            }
            hr = fn_82C374B0(state, ch, src, src, numLines);
        } else {
            if (dec->fieldC0 == 0) {
                return 0x80040002;
            }
            if (dec->mode78 == 1) {
                hr = fn_82A70570(dec, ch, src, src, numLines);
            } else {
                hr = fn_82A705D8(dec, ch, src, src, numLines);
            }
        }
        if (hr < 0) {
            return hr;
        }
        for (i = 0; i < numLines; i++) {
            dst[i] = (float)src[i];
        }
    }
    if (dec->doubleCoefs == 1) {
        for (i = numLines - 1; i >= 0; i--) {
            float val = dst[i] * 0.7072136f;
            dst[2 * i] = val;
            dst[2 * i + 1] = val;
        }
    }
    return hr;
}
