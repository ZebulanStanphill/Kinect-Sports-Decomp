typedef struct RateControl_82E93CE0 {
    char pad0[0x2a0];
    int frameType; /* 0x2a0 */
    char pad2a4[0x560 - 0x2a4];
    int frameRate; /* 0x560 */
    char pad564[0x779c - 0x564];
    int splitChroma; /* 0x779c */
    char pad77a0[0x77a4 - 0x77a0];
    int checkWindow; /* 0x77a4 */
    char pad77a8[0x77c0 - 0x77a8];
    int windowSize; /* 0x77c0 */
    char pad77c4[0x77cc - 0x77c4];
    int windowStep; /* 0x77cc */
    char pad77d0[0x77d8 - 0x77d0];
    int frameCount; /* 0x77d8 */
    char pad77dc[0x77e0 - 0x77dc];
    double decay; /* 0x77e0 */
    int useDecay; /* 0x77e8 */
    char pad77ec[0x77f0 - 0x77ec];
    int decayEnabled; /* 0x77f0 */
    char pad77f4[0x7814 - 0x77f4];
    int changed;         /* 0x7814 */
    int dirty;           /* 0x7818 */
    int enabled;         /* 0x781c */
    int qp;              /* 0x7820 */
    int chromaQp;        /* 0x7824 */
    int prevQp;          /* 0x7828 */
    int prevChromaQp;    /* 0x782c */
    double scale;        /* 0x7830 */
    double prevScale;    /* 0x7838 */
    int lastQp;          /* 0x7840 */
    int lastChromaQp;    /* 0x7844 */
    int olderQp;         /* 0x7848 */
    int olderChromaQp;   /* 0x784c */
    double bitsPerFrame; /* 0x7850 */
} RateControl_82E93CE0;

extern double fn_82F655D8(double x, double y);
extern double fn_82F6B2A8(double x);

void fn_82E93CE0(RateControl_82E93CE0 *rc, int target, int spent)
{
    double ratio;
    int qp;
    int chromaQp;

    if (rc->frameType < 18 && rc->frameCount == rc->windowSize) {
        int nextQp = rc->qp - 2;
        int nextChromaQp = rc->chromaQp - 2;
        qp = nextQp > 0 ? nextQp : 0;
        chromaQp = nextChromaQp > 0 ? nextChromaQp : 0;
    } else if (rc->enabled == 0 || (rc->checkWindow != 0 && rc->frameCount < rc->windowSize)) {
        qp = 8;
        chromaQp = 8;
    } else {
        if (rc->useDecay != 0 && rc->decayEnabled != 0) {
            ratio = ((double)target -
                     fn_82F655D8((double)(rc->frameCount / rc->windowStep), rc->decay) * (double)spent) /
                        (rc->bitsPerFrame * (double)rc->frameCount) +
                    rc->scale;
        } else {
            ratio = (double)(target - spent) / ((double)rc->frameRate * rc->bitsPerFrame) + rc->scale;
        }
        if (ratio >= 1.0)
            ratio = 1.0;
        else if (ratio < 0.5)
            ratio = 0.5;
        qp = (int)fn_82F6B2A8(8.0 / ratio) - 8;
        if (qp < 8) {
            if (qp < 0)
                qp = 0;
        } else {
            qp = 8;
        }
        chromaQp = qp;
        if (rc->splitChroma != 0 && qp > 0 && qp <= 6)
            chromaQp = qp + 2;
    }
    if (qp == rc->qp && chromaQp == rc->chromaQp) {
        rc->changed = 0;
        return;
    }
    rc->prevScale = rc->scale;
    rc->changed = 1;
    rc->dirty = 1;
    rc->olderChromaQp = rc->lastChromaQp;
    rc->olderQp = rc->lastQp;
    rc->prevChromaQp = rc->chromaQp;
    rc->prevQp = rc->qp;
    rc->lastQp = qp;
    rc->lastChromaQp = chromaQp;
    rc->chromaQp = chromaQp;
    rc->qp = qp;
    rc->scale = 8.0 / ((double)qp + 8.0);
}
