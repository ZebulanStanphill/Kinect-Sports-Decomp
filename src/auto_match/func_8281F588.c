typedef struct Timer_8281F588 {
    char pad00[0x7c];
    float scale; /* 0x7c */
} Timer_8281F588;

typedef struct Sample_8281F588 {
    float seconds;
    float scale;                 /* 0x00 */
    int milliseconds;            /* 0x04 */
    unsigned __int64 ticks;      /* 0x08 */
    float scaled;                /* 0x10 */
    float previous;              /* 0x14 */
    float rate;                  /* 0x18 */
    float totalScaled;           /* 0x1c */
    float totalSeconds;          /* 0x20 */
    unsigned __int64 totalTicks; /* 0x28 */
    __int64 totalMilliseconds;   /* 0x30 */
} Sample_8281F588;

void fn_8281F588(const Timer_8281F588 *self, Sample_8281F588 *sample, unsigned __int64 ticks)
{
    double elapsed;
    double total;
    double toMilliseconds;
    double toSeconds;
    unsigned __int64 totalTicks;
    float seconds;
    float scale;
    sample->previous = sample->seconds;
    if (ticks == 0) {
        sample->ticks = 0;
        sample->milliseconds = 0;
        sample->seconds = 0.0f;
        sample->rate = 3.402823466e38f;
        sample->scaled = 0.0f;
    } else {
        sample->ticks = ticks;
        elapsed = (double)ticks;
        toMilliseconds = 0.001;
        toSeconds = 1e-06;
        totalTicks = ticks + sample->totalTicks;
        seconds = (float)(elapsed * toSeconds);
        sample->milliseconds = (int)(elapsed * toMilliseconds);
        sample->seconds = seconds;
        scale = self->scale;
        sample->totalTicks = totalTicks;
        sample->rate = 1.0f / seconds;
        sample->scaled = scale * seconds;
        total = (double)totalTicks;
        sample->totalScaled += sample->scaled;
        sample->totalMilliseconds = (__int64)(total * toMilliseconds);
        sample->totalSeconds = (float)(total * toSeconds);
    }
}
