extern double fabs(double value);
extern double __fctid(double);
extern double __fcfid(double);

typedef struct State_825DC128 {
    char pad0[0x3c];
    float weight; /* 0x3c */
    char pad40[0x68 - 0x40];
    float volumeB; /* 0x68 */
    char pad6c[0xcc - 0x6c];
    float volumeA; /* 0xcc */
    char padd0[0x104 - 0xd0];
    float amplitude; /* 0x104 */
    int forced;      /* 0x108 */
    char pad10c[0x124 - 0x10c];
} State_825DC128;

typedef struct Source_825DC128 {
    char pad0[0x9c];
    State_825DC128 state; /* 0x9c */
} Source_825DC128;

typedef struct Fade_825DC128 {
    char pad0[0xd0];
    float time; /* 0xd0 */
    int level;  /* 0xd4 */
} Fade_825DC128;

typedef struct Self_825DC128 {
    char pad0[0x104];
    float startTime; /* 0x104 */
    char pad108[0x114 - 0x108];
    float phase; /* 0x114 */
    char pad118[0x130 - 0x118];
    State_825DC128 previous; /* 0x130 */
    State_825DC128 current;  /* 0x254 */
    State_825DC128 latest;   /* 0x378 */
    char pad49c[0x6e4 - 0x49c];
    float time; /* 0x6e4 */
    char pad6e8[0x734 - 0x6e8];
    float phaseOrigin; /* 0x734 */
    char pad738[0xd38 - 0x738];
    char voiceA[0x28];          /* 0xd38 */
    char voiceB[0xe78 - 0xd60]; /* 0xd60 */
    Fade_825DC128 fade;         /* 0xe78 */
    char padf50[0xf78 - 0xf50];
    float valueF78; /* 0xf78 */
    char padf7c[0xf88 - 0xf7c];
    float swing;     /* 0xf88 */
    float swingCopy; /* 0xf8c */
    char padf90[0xfbc - 0xf90];
    float valueFBC; /* 0xfbc */
} Self_825DC128;

extern void XMemCpy(void *dst, const void *src, unsigned int size);
extern void fn_826214A8(Fade_825DC128 *fade, float level, int start);
extern void fn_82621500(void *voice, float volume);

static __forceinline void Begin(Fade_825DC128 *fade, float time, float weight)
{
    if (weight > 0.0f && (float)fade->level == 0.0f) {
        fade->time = time;
        fn_826214A8(fade, 1.0f - weight, 1);
    }
}

int fn_825DC128(void *unused, Self_825DC128 *self, Source_825DC128 *source)
{
    float time;
    float weight;
    double turns;
    float angle;
    float swing;

    XMemCpy(&self->previous, &self->latest, sizeof(State_825DC128));
    XMemCpy(&self->current, &source->state, sizeof(State_825DC128));
    time = self->time;
    self->valueFBC = 0.0f;
    if (time - self->startTime > 2.0f) {
        self->current.weight = 0.0f;
    }
    weight = self->current.weight;
    self->valueF78 = 0.0f;
    if (weight > 0.0f && (float)self->fade.level == 0.0f) {
        self->fade.time = time;
    }
    Begin(&self->fade, time, weight);
    self->fade.level = (int)self->current.weight;
    if (self->current.forced != 0 || self->current.amplitude > self->swing) {
        turns = (float)((self->phase - self->phaseOrigin) * 0.15915494f);
        angle = (float)((turns - (float)__fcfid(__fctid(turns))) * 6.2831855f);
        swing = (float)fabs(angle * 0.31830987f) * self->current.amplitude;
        self->swingCopy = swing;
        self->swing = swing;
    }
    fn_82621500(self->voiceA, self->current.volumeA);
    fn_82621500(self->voiceB, self->current.volumeB);
    return 1;
}
