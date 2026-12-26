typedef struct Session_8238E230 {
    char pad0[0x3c];
    int active;
    char pad40[8];
    int state;
} Session_8238E230;

typedef struct ReplayStatus_8238E230 {
    char pad0[0x14];
    int recording;
    int playing;
} ReplayStatus_8238E230;

typedef struct Replay_8238E230 {
    char pad0[0x14];
    ReplayStatus_8238E230 *status;
} Replay_8238E230;

typedef struct Sport_8238E230 {
    char pad0[0x94];
    Session_8238E230 *session;
    char pad98[0xc];
    void *audio;
    char pada8[0x2c];
    Replay_8238E230 *replay;
    char padd8[0x70c];
    void *controller;
    char pad7e8[0x1d0];
    void **audioContext;
    char pad9bc[0x20];
    int state;
} Sport_8238E230;

typedef struct Handle_8238E230 {
    void *p;
} Handle_8238E230;

typedef struct Timer_8238E230 {
    char pad0[8];
    Sport_8238E230 *sport;
    float remaining;
    int triggered;
    Handle_8238E230 sound;
} Timer_8238E230;

extern float lbl_831CA1A4[];
extern char lbl_83296BC0[], lbl_83296BD0[];
extern void fn_8229AC50(Replay_8238E230 *replay);
extern void fn_82359698(Sport_8238E230 *sport, int index);
extern void *fn_8236FB68(int index);
extern int fn_82372A58(Sport_8238E230 *sport);
extern void fn_82373268(Sport_8238E230 *sport);
extern void fn_82373428(Sport_8238E230 *sport, int state);
extern void fn_82380FA8(void *controller);
extern void fn_82508078(void *audio, void *cue, int flags);
extern void *fn_82535298(Handle_8238E230 *h, void *context, void *a, void *b);
extern void fn_82536288(Handle_8238E230 *h);

static __forceinline void CopyHandle_8238E230(Handle_8238E230 *dst, const Handle_8238E230 *src)
{
    const Handle_8238E230 *source = src;

    dst->p = source->p;
}

void fn_8238E230(Timer_8238E230 *self, float dt)
{
    float remaining = self->remaining - dt;
    Sport_8238E230 *sport = self->sport;
    self->remaining = remaining;
    if (remaining > 0.0f)
        return;
    if (self->triggered) {
        if (sport->state) {
            int index;
            fn_82380FA8(sport->controller);
            fn_82373268(sport);
            index = fn_82372A58(self->sport);
            fn_82359698(sport, index);
        }
    } else {
        ReplayStatus_8238E230 *status = sport->replay->status;
        if (!status->recording && !status->playing) {
            void *cue = fn_8236FB68(25);
            Session_8238E230 *session;
            Handle_8238E230 sound;
            if (cue)
                fn_82508078(sport->audio, cue, 0);
            session = self->sport->session;
            if (session) {
                session->active = 1;
                session->state = 0;
            }
            fn_82373428(self->sport, 0);
            self->triggered = 1;
            self->remaining = lbl_831CA1A4[1];
            CopyHandle_8238E230(&sound, &self->sound);
            sound.p = fn_82535298(&sound, *self->sport->audioContext, lbl_83296BC0, lbl_83296BD0);
            fn_82536288(&sound);
            fn_8229AC50(self->sport->replay);
        }
    }
}
