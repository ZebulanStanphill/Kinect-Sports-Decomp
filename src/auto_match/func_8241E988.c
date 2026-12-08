/* Caption sequence of a bowling player: waits for the frame result, shows the "personal best"
 * caption with the score, hides it again and returns to idle, each step on its own timer. */
typedef struct Result_8241E988 {
    char pad00[0x24];
    int valid; /* 0x24 */
    char pad28[0x8];
    char name[0x44];  /* 0x30 */
    int personalBest; /* 0x74 */
} Result_8241E988;

typedef struct Group_8241E988 {
    char pad00[0x1c];
    int shown; /* 0x1c */
} Group_8241E988;

typedef struct List_8241E988 {
    Group_8241E988 **groups; /* 0x00 */
    char pad04[0xc];
    int current; /* 0x10 */
} List_8241E988;

typedef struct ListVec_8241E988 {
    List_8241E988 **begin; /* 0x00 */
    List_8241E988 **end;   /* 0x04 */
} ListVec_8241E988;

typedef struct Mode_8241E988 {
    char pad00[0x40];
    unsigned int kind; /* 0x40 */
} Mode_8241E988;

typedef struct Hud_8241E988 {
    char pad00[0x14];
    void *captions;  /* 0x14 */
    int pad18;       /* 0x18 */
    void *localizer; /* 0x1c */
} Hud_8241E988;

struct Player_8241E988;

typedef struct Game_8241E988 {
    char pad0000[0x8];
    ListVec_8241E988 *lists; /* 0x0008 */
    char pad000c[0x94];
    int mode; /* 0x00a0, a Mode_8241E988 pointer */
    char pad00a4[0x30];
    Hud_8241E988 *hud; /* 0x00d4 */
    char pad00d8[0x53c];
    float replayLimit; /* 0x0614 */
    char pad0618[0xec];
    float showDelay; /* 0x0704 */
    float showTime;  /* 0x0708 */
    float hideTime;  /* 0x070c */
    char pad0710[0x504];
    int replayEnabled; /* 0x0c14 */
    char pad0c18[0x220];
    char cheer[0x65c];              /* 0x0e38 */
    char applause[0x168c];          /* 0x1494 */
    struct Player_8241E988 *active; /* 0x2b20 */
    float ballTime;                 /* 0x2b24 */
    char pad2b28[0x8];
    int replaying;     /* 0x2b30 */
    float replayTime;  /* 0x2b34 */
    int pad2b38;       /* 0x2b38 */
    int replayPending; /* 0x2b3c */
    int paused;        /* 0x2b40 */
    char pad2b44[0x6c];
    int replayState;   /* 0x2bb0 */
    int pad2bb4;       /* 0x2bb4 */
    float replayClock; /* 0x2bb8 */
} Game_8241E988;

typedef struct Slot_8241E988 {
    int list; /* 0x000 */
    char pad004[0x24];
    int resultPending; /* 0x028 */
    int pad02c;        /* 0x02c */
    int score;         /* 0x030 */
    char pad034[0x178];
} Slot_8241E988;

typedef struct Player_8241E988 {
    Game_8241E988 *game;  /* 0x000 */
    int pad004;           /* 0x004 */
    Slot_8241E988 *slots; /* 0x008 */
    char pad00c[0xc];
    int slot; /* 0x018 */
    char pad01c[0x260];
    int busy; /* 0x27c */
    char pad280[0x4c];
    unsigned int captionState; /* 0x2cc */
    float captionTimer;        /* 0x2d0 */
    int captionScore;          /* 0x2d4 */
} Player_8241E988;

extern const char *lbl_821939D8[17];

Result_8241E988 *fn_82417F58(Player_8241E988 *self);
void fn_82358FD8(void *localizer, unsigned short *out, int size, const char *key);
int fn_82528EE0(unsigned short *buf, int size, const unsigned short *fmt, ...);
void fn_8229D4E8(void *captions, char *name, unsigned short *text, unsigned short *value);
void fn_8229AAF8(Hud_8241E988 *hud);
void fn_82536590(void *sound, int flags);

static __forceinline void Countdown(float *timer, float dt)
{
    float remaining = *timer - dt;

    *timer = -remaining >= 0.0f ? 0.0f : remaining;
}

void fn_8241E988(Player_8241E988 *self, float dt)
{
    switch (self->captionState) {
    case 0: {
        Slot_8241E988 *slot = &self->slots[self->slot];

        if (slot->resultPending != 0) {
            Result_8241E988 *result = fn_82417F58(self);

            if (self == self->game->active && result != 0 && result->valid != 0) {
                List_8241E988 *list = self->game->lists->begin[slot->list];

                list->groups[list->current]->shown = 1;
                if (result->personalBest != 0) {
                    if (self->game->mode == 0 || ((Mode_8241E988 *)self->game->mode)->kind != 1) {
                        self->captionState = 2;
                        self->captionScore = self->slots[self->slot].score;
                    }
                }
            }
            self->slots[self->slot].resultPending = 0;
        }
        break;
    }
    case 2: {
        Game_8241E988 *game = self->game;

        if (game->replayEnabled != 0 && (game->replayState != 3 || game->replayTime != 0.0f) &&
            game->replayPending != 0) {
            break;
        }
        if (game->replaying != 0) {
            if (game->replayClock > game->replayLimit) {
                break;
            }
        } else if (game->replayClock > 0.0f) {
            break;
        }
        if (game->ballTime > 0.0f) {
            break;
        }
        if (self->busy != 0) {
            break;
        }
        if (game->paused != 0) {
            break;
        }
        self->captionState = 1;
        self->captionTimer = game->showDelay;
        break;
    }
    case 1:
        Countdown(&self->captionTimer, dt);
        if (self->captionTimer == 0.0f) {
            Result_8241E988 *result = fn_82417F58(self);

            if (result != 0) {
                int score = self->captionScore;

                if (self == self->game->active) {
                    Hud_8241E988 *hud = self->game->hud;
                    unsigned short value[0x400];
                    unsigned short text[0x400];

                    fn_82358FD8(hud->localizer, text, 0x400, lbl_821939D8[10]);
                    fn_82528EE0(value, 0x400, L"%d", score);
                    fn_8229D4E8(hud->captions, result->name, text, value);
                }
            }
            fn_82536590(self->game->applause, 0);
            fn_82536590(self->game->cheer, 0);
            self->captionState = 3;
            self->captionTimer = self->game->showTime;
        }
        break;
    case 3:
        Countdown(&self->captionTimer, dt);
        if (self->captionTimer == 0.0f) {
            if (self == self->game->active) {
                fn_8229AAF8(self->game->hud);
            }
            self->captionState = 4;
            self->captionTimer = self->game->hideTime;
        }
        break;
    case 4:
        Countdown(&self->captionTimer, dt);
        if (self->captionTimer == 0.0f) {
            self->captionState = 0;
        }
        break;
    }
}
