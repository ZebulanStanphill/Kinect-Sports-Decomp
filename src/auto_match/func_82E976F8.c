typedef struct RateControl_82E976F8 {
    unsigned char pad0000[0x2a0];
    int targetBits; /* 0x02a0 */
    unsigned char pad02a4[0x2bc];
    int frameRate; /* 0x0560 */
    unsigned char pad0564[0x7268];
    int bufferFrames; /* 0x77cc */
    unsigned char pad77d0[0x8];
    int frameCount; /* 0x77d8 */
    unsigned char pad77dc[0x4];
    double decayExponent; /* 0x77e0 */
    int useDecay;         /* 0x77e8 */
    unsigned char pad77ec[0x4];
    int decayReady; /* 0x77f0 */
    unsigned char pad77f4[0x20];
    int useClock; /* 0x7814 */
    unsigned char pad7818[0x4];
    int clockReady; /* 0x781c */
    unsigned char pad7820[0x10];
    double clockNow;   /* 0x7830 */
    double clockStart; /* 0x7838 */
    unsigned char pad7840[0x10];
    double clockScale; /* 0x7850 */
} RateControl_82E976F8;

extern double fn_82F655D8(double x, double y);
extern int fn_82E94518(RateControl_82E976F8 *self, float target, int maximum);

void fn_82E976F8(RateControl_82E976F8 *self, int bits, int maximum)
{
    float target;

    if (self->useClock != 0 && self->useDecay != 0 && self->clockReady != 0 && self->decayReady != 0) {
        target =
            (float)(fn_82F655D8((double)self->bufferFrames / (double)self->frameCount, self->decayExponent) *
                    ((double)bits -
                     (self->clockNow - self->clockStart) * self->clockScale * (double)self->frameCount) /
                    (double)self->bufferFrames);
    } else if (self->useClock != 0 && self->clockReady != 0) {
        target = (float)bits / (float)self->frameRate -
                 (float)((self->clockNow - self->clockStart) * self->clockScale);
    } else if (self->useDecay != 0 && self->decayReady != 0) {
        target =
            (float)(fn_82F655D8((double)self->bufferFrames / (double)self->frameCount, self->decayExponent) *
                    (double)bits / (double)self->bufferFrames);
    } else {
        return;
    }
    if (target > 0.0f) {
        self->targetBits = fn_82E94518(self, target, maximum);
    }
}
