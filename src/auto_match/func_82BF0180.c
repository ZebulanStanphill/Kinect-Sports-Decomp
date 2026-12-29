typedef struct Stats_82BF0180 {
    char pad[0x14];
    int mode;
    unsigned int total;
    unsigned short count;
    float sum;
    unsigned short samples;
    float sum2;
    unsigned short samples2;
    unsigned int elapsed;
    unsigned int duration;
    unsigned int accumulated;
    unsigned __int64 first;
    unsigned __int64 latest;
    unsigned __int64 previous;
} Stats_82BF0180;

typedef struct Times_82BF0180 {
    char pad[0x1c];
    unsigned int elapsed;
    unsigned int duration;
} Times_82BF0180;

typedef struct Session_82BF0180 {
    char pad[0x4c];
    Times_82BF0180 *times;
} Session_82BF0180;

typedef struct State_82BF0180 {
    char pad[0x1c];
    Session_82BF0180 *session;
    char pad20[0xc0];
    Stats_82BF0180 *stats;
} State_82BF0180;

typedef struct Asset_82BF0180 {
    char pad[0x2c];
    void *owner;
    char pad30[8];
    int request;
    State_82BF0180 *state;
    int pad40;
    int id;
} Asset_82BF0180;

typedef struct Sample_82BF0180 {
    char pad[0x14];
    unsigned int amount;
    float value;
    int pad1c;
    float value2;
} Sample_82BF0180;

extern char lbl_82196582[];
extern int fn_82BE5240(Asset_82BF0180 *, int, const char *, ...);
extern void *fn_82BE1A10(void);
extern int fn_82BE1FC0(void *, int);
extern unsigned __int64 fn_82BE1FE8(void *);
extern void fn_82BF1318(void *, int);
extern void fn_82BEF650(Asset_82BF0180 *, int);

int fn_82BF0180(Asset_82BF0180 *self, const Sample_82BF0180 *sample)
{
    unsigned __int64 now;
    unsigned int delta;
    Times_82BF0180 *times;

    if (!sample)
        return fn_82BE5240(self, 0x197, lbl_82196582);
    if (!self->state || !self->state->stats)
        return 0x197;
    if (self->state->stats->mode == 2 && fn_82BE1FC0(fn_82BE1A10(), 0x10))
        return 0;
    now = fn_82BE1FE8(fn_82BE1A10());
    if (fn_82BE1FC0(fn_82BE1A10(), 0x400)) {
        self->state->stats->total = 0;
        self->state->stats->sum = 0.0f;
        self->state->stats->sum2 = 0.0f;
        self->state->stats->samples = 0;
        self->state->stats->count = 0;
        self->state->stats->samples2 = 0;
        self->state->stats->elapsed = 0;
        self->state->stats->previous = 0;
        return 0;
    }
    delta = 0;
    self->state->stats->sum += sample->value;
    self->state->stats->total += sample->amount;
    self->state->stats->sum2 += sample->value2;
    self->state->stats->samples++;
    self->state->stats->count++;
    self->state->stats->samples2++;
    if (!self->state->stats->first)
        self->state->stats->first = now;
    if (self->state->stats->previous)
        delta = (unsigned int)(now - self->state->stats->previous);
    self->state->stats->elapsed += delta;
    self->state->stats->duration += delta;
    self->state->stats->accumulated += delta;
    if (self->state->stats->mode == 1) {
        times = self->state->session->times;
        if (times) {
            times->elapsed += delta;
            times->duration += delta;
        }
    }
    self->state->stats->previous = now;
    self->state->stats->latest = now;
    if ((self->state->stats->count > 40000 || self->state->stats->samples > 40000 ||
         self->state->stats->samples2 > 40000) &&
        self->owner) {
        fn_82BF1318(self->owner, self->id);
        fn_82BEF650(self, self->request);
    }
    return 0;
}
