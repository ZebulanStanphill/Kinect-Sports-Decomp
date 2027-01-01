extern int fn_82526C70(char *, int, const char *, ...);
extern void fn_82536070(const char *, const char *);
extern int fn_82552720(char *, char *, char *, int, int, int, int);
extern int fn_825529B0(char *);

typedef struct {
    char pad[8];
    char *game;
    int reserved;
    char scoreEvent[4], timerEvent[4];
    int unused;
    unsigned previous;
    int state, timed, pending;
    float remaining;
    char gap[28];
    char channel[4];
} Announcer;

void fn_823A62E8(Announcer *self, float dt)
{
    unsigned score = *(unsigned *)(*(char **)(self->game + 0x2e0) + 0x98);
    int busy = fn_825529B0(self->channel);
    if (score > self->previous && score % 10 == 0 && score <= 300)
        self->pending = 1;
    if (self->pending && !busy) {
        char name[16] = {0};
        score -= score % 10;
        if (score >= 300)
            fn_82526C70(name, 16, "score300");
        else if (score >= 100)
            fn_82526C70(name, 16, "score%d", score);
        else
            fn_82526C70(name, 16, "score0%d", score);
        fn_82536070("tabletennis_score_mini", name);
        fn_82552720(*(char **)(self->game + 0x174) + 0x84c, self->channel, self->scoreEvent, 0, 1, 0, 0);
        self->previous = score;
        self->pending = 0;
    }
    if (self->timed) {
        self->remaining -= dt;
        if (self->remaining > 0.0f) {
            if (self->pending || busy || fn_825529B0(self->channel))
                return;
            fn_82552720(*(char **)(self->game + 0x174) + 0x84c, self->channel, self->timerEvent, 0, 1, 0, 0);
            self->timed = 0;
        } else {
            self->timed = 0;
        }
    }
}
