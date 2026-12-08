extern double __fctid(double);
extern double __fcfid(double);
double fabs(double x);

typedef struct Tuning_82465C10 {
    char pad0[0x1c];
    unsigned int count; /* 0x1c */
    char pad20[0x94 - 0x20];
    char sound[0x1c]; /* 0x94 */
    float duration;   /* 0xb0 */
    float spacing;    /* 0xb4 */
    float period;     /* 0xb8 */
} Tuning_82465C10;

typedef struct Self_82465C10 {
    char pad0[0xe4];

    union {
        float value;
        unsigned int bits;
    } timer; /* 0xe4 */
} Self_82465C10;

extern Tuning_82465C10 lbl_831D3858;
extern void fn_824660C0(Self_82465C10 *self, unsigned int index, int notify);
extern void fn_82270AC0(void *sound);

/* Rounds down to a whole number. */
static __forceinline float Floor(double value)
{
    return (float)__fcfid(__fctid(value - 0.49999999));
}

void fn_82465C10(Self_82465C10 *self, float dt)
{
    int notify = 1;
    unsigned int i;
    float before;
    float after;
    float offset;
    float timer;

    if (self->timer.bits != 0) {
        timer = self->timer.value - dt;
        self->timer.value = -timer >= 0.0f ? 0.0f : timer;
    }
    before = lbl_831D3858.duration - self->timer.value;
    after = before - dt;
    if (self->timer.value > 0.0f) {
        for (i = 0; i < lbl_831D3858.count; i++) {
            offset =
                -(float)fabs(((float)i - ((float)lbl_831D3858.count - 1.0f) * 0.5f) * lbl_831D3858.spacing);
            if (Floor((offset + after) * (1.0f / lbl_831D3858.period)) <
                Floor((offset + before) * (1.0f / lbl_831D3858.period))) {
                fn_824660C0(self, i, notify);
                fn_82270AC0(lbl_831D3858.sound);
                notify = 0;
            }
        }
    }
}
