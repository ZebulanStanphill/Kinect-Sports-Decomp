typedef struct Ctrl_8239C4D8 {
    char pad0[0x58];
    int visible;
} Ctrl_8239C4D8;

typedef struct SubA_8239C4D8 {
    char pad0[0x14];
    int busy;
} SubA_8239C4D8;

typedef struct SubB_8239C4D8 {
    char pad0[0xc];
    int busy;
} SubB_8239C4D8;

typedef struct Hud_8239C4D8 {
    char pad0[0xc];
    Ctrl_8239C4D8 *ctrl;
    char pad10[4];
    SubA_8239C4D8 *a;
    SubB_8239C4D8 *b;
    char pad1C[0x48 - 0x1c];
    int score[2];
    char text[0x40];
} Hud_8239C4D8;

typedef struct Score_8239C4D8 {
    char pad0[0x20];
    float value;
} Score_8239C4D8;

typedef struct Team_8239C4D8 {
    Score_8239C4D8 **scores;
    char pad4[0xc];
    unsigned int active;
} Team_8239C4D8;

typedef struct Teams_8239C4D8 {
    Team_8239C4D8 **items;
} Teams_8239C4D8;

typedef struct Clock_8239C4D8 Clock_8239C4D8;
typedef struct Game_8239C4D8 Game_8239C4D8;

typedef struct ClockVtbl_8239C4D8 {
    void *slots0[0x88 / 4];
    const char *(*getText)(Clock_8239C4D8 *, Game_8239C4D8 *);
    void *slots8C[5];
    float (*getTime)(Clock_8239C4D8 *);
} ClockVtbl_8239C4D8;

struct Clock_8239C4D8 {
    const ClockVtbl_8239C4D8 *vt;
};

struct Game_8239C4D8 {
    char pad0[8];
    Teams_8239C4D8 *teams;
    char padC[0x54 - 0xc];
    unsigned int mode;
    char pad58[0xcc - 0x58];
    int selected;
    char padD0[4];
    Hud_8239C4D8 *hud;
    char padD8[0x178 - 0xd8];
    int display;
    char pad17C[0x240 - 0x17c];
    int refreshed;
    char pad244[0x2e0 - 0x244];
    Clock_8239C4D8 *clock;
};

extern void fn_8229F618(Ctrl_8239C4D8 *ctrl);
extern void fn_8229F5A8(Ctrl_8239C4D8 *ctrl);
extern void fn_8229FF28(Ctrl_8239C4D8 *ctrl, int score);
extern void fn_8229FAB8(Ctrl_8239C4D8 *ctrl, int first, int second);
extern void fn_822A02D8(float time, int *minutes, int *seconds, int *fraction);
extern void fn_8229F758(Ctrl_8239C4D8 *ctrl, float start, float seconds, float fraction, int flags);
extern void fn_8229F858(Ctrl_8239C4D8 *ctrl, int enable);
extern int fn_82F64988(char *dst, unsigned int size, const char *src);
extern void fn_8229F688(Ctrl_8239C4D8 *ctrl, const char *text, int flags);
extern void fn_82396230(Game_8239C4D8 *self);

static __forceinline int ReadScore(Team_8239C4D8 *team)
{
    return (int)team->scores[team->active]->value;
}

static __forceinline void UpdateScore(Hud_8239C4D8 *hud, int old, int score)
{
    if (old != score) {
        hud->score[0] = score;
        fn_8229FF28(hud->ctrl, score);
    }
}

static __forceinline void SetHidden(Hud_8239C4D8 *hud, int hidden)
{
    if (hidden && hud->ctrl->visible != 0)
        fn_8229F618(hud->ctrl);
    else if (!hidden && hud->ctrl->visible == 0)
        fn_8229F5A8(hud->ctrl);
}

void fn_8239C4D8(Game_8239C4D8 *self)
{
    Hud_8239C4D8 *hud = self->hud;
    unsigned int mode = self->mode;
    int allowed = 1;
    int busyA = hud->a->busy;
    int busyB = hud->b->busy;
    int show;
    Clock_8239C4D8 *clock;
    int old;
    int score;

    if (mode < 4 || mode == 7 || mode == 16)
        allowed = 0;
    show = busyA == 0 && busyB == 0 && allowed;
    switch (self->display) {
    case 1:
        old = hud->score[0];
        score = ReadScore(self->teams->items[self->selected]);
        UpdateScore(hud, old, score);
        break;
    case 2: {
        int minutes;
        int seconds;
        int fraction;

        clock = self->clock;
        old = hud->score[0];
        score = ReadScore(self->teams->items[self->selected]);
        UpdateScore(hud, old, score);
        SetHidden(hud, !show);
        hud = self->hud;
        {
            struct {
                int minutes;
                int seconds;
                int fraction;
            } split = {0, 0, 0};

            fn_822A02D8(clock->vt->getTime(clock), &split.minutes, &split.seconds, &split.fraction);
            fraction = split.fraction;
            minutes = split.minutes;
            seconds = split.seconds;
        }
        fn_8229F758(hud->ctrl, 0.0f, (float)(minutes * 60 + seconds), (float)fraction, 0);
        fn_8229F858(hud->ctrl, seconds < 10 && minutes == 0);
        goto clockText;
    }
    default: {
        int first = ReadScore(self->teams->items[0]);
        int second;
        if (first >= 99)
            first = 99;
        second = ReadScore(self->teams->items[1]);
        if (second >= 99)
            second = 99;
        if (hud->score[0] != first || hud->score[1] != second) {
            hud->score[0] = first;
            hud->score[1] = second;
            fn_8229FAB8(hud->ctrl, first, second);
        }
    }
    }
    SetHidden(hud, !show);
clockText:
    clock = self->clock;
    if (clock != 0 && self->display != 2) {
        const char *text;
        hud = self->hud;
        text = clock->vt->getText(clock, self);
        fn_82F64988(hud->text, 0x40, text);
        fn_8229F688(hud->ctrl, hud->text, 0);
    }
    self->refreshed = 1;
    fn_82396230(self);
}
