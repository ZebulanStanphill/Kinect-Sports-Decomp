typedef struct RateControl_82E94250 {
    char pad0000[0x2e0];
    __int64 frameMode; /* 0x2e0 */
    char pad02e8[0x74e4];
    int denominator; /* 0x77cc */
    char pad77d0[8];
    int numerator; /* 0x77d8 */
    char pad77dc[4];
    double ratio;   /* 0x77e0 */
    int scaleValid; /* 0x77e8 */
    int pad77ec;
    int ratioValid; /* 0x77f0 */
    char pad77f4[0x20];
    int driftEnabled; /* 0x7814 */
    int pad7818;
    int driftValid; /* 0x781c */
    char pad7820[0x10];
    double actualTime; /* 0x7830 */
    double targetTime; /* 0x7838 */
    char pad7840[0x10];
    double driftRate;  /* 0x7850 */
    int lastQuantizer; /* 0x7858 */
    int prevQuantizer; /* 0x785c */
    float lastTarget;  /* 0x7860 */
    float prevTarget;  /* 0x7864 */
    float linear;      /* 0x7868 */
    float quadratic;   /* 0x786c */
} RateControl_82E94250;

double fn_82F655D8(double x, double y);

void fn_82E94250(RateControl_82E94250 *self, float target, int quantizer)
{
    float last;
    float prev;
    float lastWeighted;
    float prevWeighted;

    if (quantizer == self->lastQuantizer) {
        return;
    }
    self->prevQuantizer = self->lastQuantizer;
    self->prevTarget = self->lastTarget;
    self->lastQuantizer = quantizer;
    self->lastTarget = target;
    if (self->driftEnabled != 0 && self->scaleValid != 0 && self->driftValid != 0 && self->ratioValid != 0) {
        self->prevTarget =
            fn_82F655D8((double)self->numerator / (double)self->denominator, self->ratio - 1.0) *
                self->prevTarget +
            (self->actualTime - self->targetTime) * self->driftRate;
    } else if (self->driftEnabled != 0 && self->driftValid != 0) {
        self->prevTarget = (self->actualTime - self->targetTime) * self->driftRate + self->prevTarget;
    } else if (self->scaleValid != 0 && self->ratioValid != 0) {
        self->prevTarget *=
            fn_82F655D8((double)self->numerator / (double)self->denominator, self->ratio - 1.0);
    }

    if (self->frameMode != 1 && self->lastQuantizer != self->prevQuantizer) {
        prev = (float)self->prevQuantizer;
        last = (float)self->lastQuantizer;
        lastWeighted = last * last;
        prevWeighted = prev * prev;
        lastWeighted *= self->lastTarget;
        prevWeighted *= self->prevTarget;
        self->linear = (lastWeighted - prevWeighted) / (float)(self->lastQuantizer - self->prevQuantizer);
        self->quadratic = lastWeighted - self->linear * last;
        if (self->quadratic < 0.0f) {
            self->quadratic = 0.0f;
            self->linear = ((float)self->lastQuantizer * self->lastTarget +
                            (float)self->prevQuantizer * self->prevTarget) *
                           0.5f;
        } else if (self->linear < 0.0f) {
            self->linear = 0.0f;
            self->quadratic = (prevWeighted + lastWeighted) * 0.5f;
        }
    } else {
        last = (float)self->lastQuantizer;
        self->linear = self->quadratic = self->lastTarget * last * last / (float)(self->lastQuantizer + 1);
    }
}
