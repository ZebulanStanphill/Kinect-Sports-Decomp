/* Updates a stillness timer: the timer restarts at 0.25 while the sampled position (scaled by the inverse of
   the sample's w scale) is moving, the sampled rotation is beyond the allowed angle, the two arm segments are
   not parallel, or no sample is available; otherwise it counts down to zero by the elapsed time. */
#include "xdk/vectorintrinsics.h"

extern double fabs(double);
extern double __fctid(double);
extern double __fcfid(double);

typedef union Timer_824A23F8 {
    float value;
    unsigned int bits;
} Timer_824A23F8;

typedef struct Tracker_824A23F8 {
    char pad0[0xc];
    Timer_824A23F8 still; /* 0x0c */
    float maxAngle;       /* 0x10 */
    char pad14[4];
    int moving; /* 0x18 */
} Tracker_824A23F8;

typedef struct Sample_824A23F8 {
    __vector4 position; /* 0x00 */
    float angle;        /* 0x10 */
    float scale;        /* 0x14 */
    char pad18[8];
} Sample_824A23F8;

extern float lbl_821CA45C[];
extern int fn_82F52520(Tracker_824A23F8 *self, Sample_824A23F8 *out);
extern int fn_824A25D8(__vector4 position, float tolerance);
extern int fn_824A26F0(Tracker_824A23F8 *self);

static __forceinline __vector4 Replicate(float s)
{
    return __vspltw(__lvlx(&s, 0), 0);
}

static __forceinline float WrapAngle(float angle)
{
    double turns = (float)(angle * 0.15915494f);

    return (float)((turns - (float)__fcfid(__fctid(turns))) * 6.2831854820251465);
}

void fn_824A23F8(Tracker_824A23F8 *self, float dt)
{
    Sample_824A23F8 sample;
    int restart = 0;
    float remaining;
    float inverse;
    float tolerance;

    if (fn_82F52520(self, &sample) >= 0) {
        inverse = lbl_821CA45C[1] / sample.scale;
        tolerance = self->moving != 0 ? 0.15f : 0.0f;
        if (fn_824A25D8(__vmulfp(sample.position, Replicate(inverse)), tolerance) != 0) {
            self->moving = 1;
            restart = 1;
        } else {
            self->moving = 0;
        }
        if (fabs(WrapAngle(sample.angle)) > self->maxAngle) {
            restart = 1;
        }
        if (fn_824A26F0(self) != 0) {
            restart = 1;
        }
    } else {
        restart = 1;
    }
    if (restart != 0) {
        self->still.value = 0.25f;
    } else if (self->still.bits != 0) {
        remaining = self->still.value - dt;
        self->still.value = -remaining >= 0.0f ? 0.0f : remaining;
    }
}
