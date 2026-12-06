extern double fabs(double);
#pragma intrinsic(fabs)

typedef struct Detector_82E92818 {
    int triggered;     /* 0x00 */
    int frames;        /* 0x04 */
    int minFrames;     /* 0x08 */
    float peak;        /* 0x0c */
    float base;        /* 0x10 */
    int fallingFrames; /* 0x14 */
    int stillFrames;   /* 0x18 */
    int crossings;     /* 0x1c */
    int startFrames;   /* 0x20 */
    int jumps;         /* 0x24 */
    float samples[21]; /* 0x28 */
    int sampleCount;   /* 0x7c */
    float samplePeak;  /* 0x80 */
    int sampleIndex;   /* 0x84 */
} Detector_82E92818;

extern void fn_82E91F20(Detector_82E92818 *self);
extern void fn_82E927B8(Detector_82E92818 *self);
extern const double lbl_8215F728;
extern const double lbl_8215F720;
extern const float lbl_8207F248;
static const float zero = 0.0f;
extern const float two;

void fn_82E92818(Detector_82E92818 *self, float previous, float current, float slopeA, float slopeB)
{
    int badStart;
    int badJump;
    float peak;
    float base;
    float depth;

    if (self->minFrames <= 0) {
        return;
    }
    self->sampleIndex = self->sampleCount++ % 21;
    self->samples[self->sampleIndex] = (float)fabs(current);
    if (self->frames == 0) {
        fn_82E91F20(self);
    }
    if (self->frames == 0) {
        if (current < lbl_8215F728) {
            self->base = current;
            self->frames = 1;
            self->startFrames = 1;
        }
        return;
    }
    self->frames++;
    if (current < self->base) {
        if (self->frames == 2) {
            if (previous - current > two) {
                self->startFrames++;
            }
        } else {
            self->startFrames = 1;
        }
        self->base = current;
        self->frames = 1;
        self->fallingFrames = 0;
        self->stillFrames = 0;
        self->crossings = 0;
        self->jumps = 0;
        self->peak = zero;
    } else {
        if ((slopeA > zero && slopeB < zero) || (slopeA < zero && slopeB > zero)) {
            self->crossings++;
        }
        if (self->crossings > 0) {
            fn_82E927B8(self);
            return;
        }
        if (current > previous) {
            if (self->fallingFrames > 3) {
                fn_82E927B8(self);
                return;
            }
            if (self->peak < current) {
                self->peak = current;
            }
            self->stillFrames = 0;
            if (current - previous > two) {
                self->jumps++;
            }
        } else {
            self->fallingFrames++;
            self->stillFrames++;
        }
    }
    base = self->base;
    depth = -base;
    peak = self->peak;
    badStart = 0;
    if (peak < depth) {
        badStart = self->startFrames < 4 && -(base / (float)self->startFrames) > lbl_8207F248;
    }
    badJump = 0;
    if (self->jumps < 4 && (peak - base) / (float)self->jumps > lbl_8207F248) {
        badJump = 1;
    }
    if (self->frames >= self->minFrames) {
        if (peak < lbl_8215F720) {
            fn_82E927B8(self);
            return;
        }
    } else {
        if (self->stillFrames < 2) {
            return;
        }
        if (self->frames < 6 || peak <= lbl_8215F720) {
            fn_82E927B8(self);
            return;
        }
    }
    if (depth < peak) {
        peak = depth;
    }
    if (peak >= self->samplePeak && !badStart && !badJump) {
        self->triggered = 1;
        return;
    }
    fn_82E927B8(self);
}
