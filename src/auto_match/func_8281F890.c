typedef struct Timer_8281F588 {
    float delta;
    float unk4;
    unsigned __int64 lastDelta;
    char pad10[0x10];
    float accum;
    int unk24;
    unsigned __int64 totalTicks;
    unsigned __int64 unk30;
} Timer_8281F588;

typedef struct Clock_8281F890 {
    int unk0;
    int unk4;
    Timer_8281F588 real;
    Timer_8281F588 scaled;
    int frameCount;
    float unk7C;
    char pad80[0x8];
    float timeScale;
    char pad8C[0x4];
    unsigned __int64 maxScaledDelta;
    int fixedSteps;
    unsigned char paused;
    unsigned char clampScaled;
} Clock_8281F890;

unsigned __int64 __mftb(void);
extern void fn_8281F588(Clock_8281F890 *clock, Timer_8281F588 *timer, unsigned __int64 delta);

void fn_8281F890(Clock_8281F890 *clock, unsigned char reset)
{
    unsigned __int64 delta;
    unsigned __int64 scaledDelta;

    delta = (unsigned __int64)(__mftb() * 1250) / 62347 - clock->real.totalTicks;
    if (reset || clock->fixedSteps >= 0) {
        delta = 33333;
    }
    if (!clock->paused && clock->timeScale != 0.0f) {
        scaledDelta = (__int64)(clock->timeScale * (double)delta);
    } else {
        scaledDelta = 0;
    }
    if (clock->clampScaled && scaledDelta > clock->maxScaledDelta) {
        scaledDelta = clock->maxScaledDelta;
    }
    fn_8281F588(clock, &clock->real, delta);
    fn_8281F588(clock, &clock->scaled, scaledDelta);
    if (reset) {
        clock->scaled.accum = 0.0f;
        clock->real.accum = 0.0f;
        clock->frameCount = 0;
    } else {
        clock->frameCount++;
    }
    if (clock->fixedSteps >= 0) {
        clock->fixedSteps--;
    }
}
