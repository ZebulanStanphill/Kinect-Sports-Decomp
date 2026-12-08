typedef union Timer_824FF6A8 {
    float value;
    unsigned int bits;
} Timer_824FF6A8;

typedef struct Self_824FF6A8 {
    char pad0[0x1d0];
    int silent;              /* 0x1d0 */
    char pad1d4[0x1fc - 0x1d4];
    float volume;            /* 0x1fc */
    char pad200[0xc40 - 0x200];
    float fadeLength;        /* 0xc40 */
    Timer_824FF6A8 fadeIn;   /* 0xc44 */
    Timer_824FF6A8 fadeOut;  /* 0xc48 */
} Self_824FF6A8;

extern void fn_8252AFE0(Self_824FF6A8 *self, float alpha);

/* Counts the fades down by dt and applies the resulting alpha. */
void fn_824FF6A8(Self_824FF6A8 *self, float dt)
{
    float timer;
    float alpha;

    if (self->fadeOut.value > 0.0f) {
        if (self->fadeOut.bits != 0) {
            timer = self->fadeOut.value - dt;
            self->fadeOut.value = -timer >= 0.0f ? 0.0f : timer;
        }
        alpha = 1.0f - self->fadeOut.value / self->fadeLength;
        alpha = alpha >= 0.0f ? alpha : 0.0f;
        fn_8252AFE0(self, alpha - 1.0f >= 0.0f ? 1.0f : alpha);
    } else if (self->fadeIn.value > 0.0f) {
        if (self->fadeIn.bits != 0) {
            timer = self->fadeIn.value - dt;
            self->fadeIn.value = -timer >= 0.0f ? 0.0f : timer;
        }
        alpha = self->fadeIn.value / self->fadeLength;
        alpha = alpha >= 0.0f ? alpha : 0.0f;
        fn_8252AFE0(self, alpha - 1.0f >= 0.0f ? 1.0f : alpha);
    }
    self->silent = (self->volume == 0.0f) != 0;
}
