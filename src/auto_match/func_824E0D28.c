typedef struct Self_824DF2E8 Self_824DF2E8;
typedef struct History_824DF3E0 History_824DF3E0;

typedef struct Timer_824E0D28 {
    int unused;
    const float *limits;
    int active;
    int ending;
    int aboveThreshold;
    float startTime;
    float endTime;
    int unused1c;
    char history[0x18];
    float scale;
    float elapsed;
} Timer_824E0D28;

typedef struct Sample_824E0D28 {
    char padding[0x54];
    float sample;
    char padding58[0xc];
    float value;
} Sample_824E0D28;

extern void fn_824DF2E8(Self_824DF2E8 *self, float value);
extern void fn_824DF3E0(History_824DF3E0 *self);

void fn_824E0D28(Timer_824E0D28 *self, const Sample_824E0D28 *sample, float dt)
{
    const float *limits;
    float threshold;
    int above;

    fn_824DF2E8((Self_824DF2E8 *)self->history, sample->sample);
    {
        float *elapsed = &self->elapsed;
        *elapsed += dt;
    }
    fn_824DF3E0((History_824DF3E0 *)self->history);

    threshold = sample->value / self->scale;
    limits = self->limits;
    above = 1.0f - threshold > limits[0] ? 1 : 0;
    self->aboveThreshold = above;
    if (above && (!self->active || self->ending)) {
        self->startTime += dt;
        if (self->startTime <= limits[1])
            goto updateEnd;
        self->endTime = 0.0f;
        self->active = 1;
        self->ending = 0;
    }
    self->startTime = 0.0f;

updateEnd:
    if (self->active) {
        if (self->ending)
            self->endTime += dt;
        if (self->endTime > limits[2]) {
            self->endTime = 0.0f;
            self->active = 0;
            self->ending = 0;
        }
    }
    if (!above && self->active)
        self->ending = 1;
}
