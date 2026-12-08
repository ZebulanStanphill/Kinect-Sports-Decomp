typedef struct Tuning_82465960 {
    char pad0[0x18];
    float rateReset;    /* 0x18 */
    unsigned int count; /* 0x1c */
    char pad20[0x74];
    char event[0x1c];   /* 0x94 */
    float boost;        /* 0xb0 */
    char padB4[0xc];
    float spawnChance;  /* 0xc0 */
} Tuning_82465960;

typedef union Timer_82465960 {
    float value;
    unsigned int bits;
} Timer_82465960;

typedef struct Self_82465960 {
    char pad0[0xd0];
    int mode;             /* 0xd0 */
    int active;           /* 0xd4 */
    char padD8[4];
    Timer_82465960 value; /* 0xdc */
    Timer_82465960 rate;  /* 0xe0 */
    float boost;          /* 0xe4 */
    float drift;          /* 0xe8 */
    char padEC[4];
    float jitter;         /* 0xf0 */
    int jitterCount;      /* 0xf4 */
    int jitterOn;         /* 0xf8 */
} Self_82465960;

extern Tuning_82465960 lbl_831D3858;
extern unsigned int lbl_83265A28;

extern int fn_824656C8(int lo, int hi, int current);
extern void fn_824660C0(Self_82465960 *self, unsigned int index, int notify);
extern void fn_82270AC0(void *event);
extern int fn_82520780(unsigned int *random, float chance);
extern void fn_82465C10(Self_82465960 *self);
extern void fn_82465D80(Self_82465960 *self);
extern void fn_82465FA8(Self_82465960 *self);

static __forceinline void Countdown(float *timer, float dt)
{
    float remaining = *timer - dt;

    *timer = -remaining >= 0.0f ? 0.0f : remaining;
}

void fn_82465960(Self_82465960 *self, float dt)
{
    Tuning_82465960 *tuning = &lbl_831D3858;
    unsigned int i;
    int next;

    if (self->mode == 1) {
        if (self->value.bits != 0) {
            Countdown(&self->value.value, dt);
            if (self->value.value == 0.0f && self->mode != 0) {
                self->mode = 0;
                if (self->active != 0) {
                    self->active = 0;
                }
                self->value.value = 0.0f;
            }
        }
        if (self->rate.bits != 0) {
            Countdown(&self->rate.value, dt);
            if (self->rate.value == 0.0f) {
                next = fn_824656C8(1, 5, self->active);
                if (next != self->active) {
                    self->active = next;
                    switch (next) {
                    case 1:
                        self->boost = tuning->boost;
                        break;
                    case 2:
                        self->drift = 0.003f;
                        break;
                    case 4:
                        self->jitterCount = 0;
                        self->jitterOn = 1;
                        self->jitter = 0.003f;
                        break;
                    }
                }
                self->rate.value = tuning->rateReset;
            }
        }
    }
    switch (self->active) {
    case 1:
        fn_82465C10(self);
        break;
    case 2:
        fn_82465D80(self);
        break;
    case 3:
        for (i = 0; i < tuning->count; i++) {
            if (fn_82520780(&lbl_83265A28, tuning->spawnChance) != 0) {
                fn_824660C0(self, i, 1);
                fn_82270AC0(tuning->event);
            }
        }
        break;
    case 4:
        fn_82465FA8(self);
        break;
    }
}
