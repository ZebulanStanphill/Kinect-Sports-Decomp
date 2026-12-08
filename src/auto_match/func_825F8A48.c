typedef struct Tween_825F8A48 {
    float from;      /* 0x00 */
    float to;        /* 0x04 */
    float start;     /* 0x08 */
    float end;       /* 0x0c */
    float time;      /* 0x10 */
    float scale;     /* 0x14 */
    char pad18[0x1c - 0x18];
    char delay;      /* 0x1c */
    char pad1D[0x2c - 0x1d];
} Tween_825F8A48;

typedef struct Fader_825F8A48 {
    char pad0[0x10];
    Tween_825F8A48 tweens[11]; /* 0x10 */
    char pad1F4[0x214 - 0x1f4];
    int fadeIn[6];             /* 0x214 */
    int fadeInCount;           /* 0x22c */
    int fadeOut[6];            /* 0x230 */
    int fadeOutCount;          /* 0x248 */
} Fader_825F8A48;

typedef struct Timing_825F8A48 {
    char pad0[0x14];
    float duration; /* 0x14 */
} Timing_825F8A48;

extern Timing_825F8A48 lbl_8327F880;

static __forceinline void RestartIn_825F8A48(Tween_825F8A48 *tween, float target, float one)
{
    tween->end = target;
    tween->start = tween->from;
    tween->scale = one;
    tween->time = lbl_8327F880.duration;
}

static __forceinline void RestartOut_825F8A48(Tween_825F8A48 *tween, float target, float one)
{
    tween->start = tween->from;
    tween->end = target;
    { float *pScale = &tween->scale; *pScale = one; }
    tween->time = lbl_8327F880.duration;
}

void fn_825F8A48(Fader_825F8A48 *self, int fadeIn, int fadeOut)
{
    float one = 1.0f;
    int i;

    if (fadeIn != 0) {
        for (i = 0; i < self->fadeInCount; i++) {
            if (self->tweens[self->fadeIn[i]].delay > 0) {
                self->tweens[self->fadeIn[i]].delay--;
                if (self->tweens[self->fadeIn[i]].delay == 0) {
                    RestartIn_825F8A48(&self->tweens[self->fadeIn[i]], self->tweens[self->fadeIn[i]].to, one);
                }
            }
        }
    }
    if (fadeOut != 0) {
        for (i = 0; i < self->fadeOutCount; i++) {
            if (self->tweens[self->fadeOut[i]].delay > 0) {
                self->tweens[self->fadeOut[i]].delay--;
                if (self->tweens[self->fadeOut[i]].delay == 0) {
                    RestartOut_825F8A48(&self->tweens[self->fadeOut[i]], self->tweens[self->fadeOut[i]].to, one);
                }
            }
        }
    }
}
