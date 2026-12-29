typedef struct Movie_8235C288 {
    void *movie;
    void *rep;
} Movie_8235C288;

typedef struct Hud_8235C288 {
    char pad[12];
    Movie_8235C288 *players;
} Hud_8235C288;

typedef struct Team_8235C288 {
    char pad[8];
    unsigned int count;
    char padC[0x48 - 12];
    void *events;
} Team_8235C288;

typedef struct Slot_8235C288 {
    Team_8235C288 **teams;
    char pad[12];
    int current;
} Slot_8235C288;

typedef struct Teams_8235C288 {
    Slot_8235C288 **begin, **end;
} Teams_8235C288;

typedef struct Panel_8235C288 {
    char data[0x420];
} Panel_8235C288;

typedef struct Scorecard_8235C288 {
    char pad[8];
    Teams_8235C288 *slots;
    char padC[0xd0 - 12];
    void *view;
    Hud_8235C288 *hud;
    char padD8[0xf0 - 0xd8];
    int active;
    char padF4[0x174 - 0xf4];
    int state;
    char pad178[0xc04 - 0x178];
    int count;
    char padC08[0xc38 - 0xc08];
    int mode;
    char padC3C[0x1ec0 - 0xc3c];
    Panel_8235C288 panels[3];
    char pad2B20[0x30];
    void *overlay;
    char pad2B54[0x2cc4 - 0x2b54];
    unsigned int flags;
} Scorecard_8235C288;

extern char lbl_821AC494[];
extern void fn_822315A0(void *);
extern void fn_8229ACA0(Hud_8235C288 *, void *);
extern Movie_8235C288 *fn_8229AE10(Movie_8235C288 *, Hud_8235C288 *);
extern void *fn_822ABA88(Team_8235C288 *, unsigned int);
extern void fn_822ACAD8(void *, const char *, const char *);
extern void *fn_822B67F8(void *);
extern void *fn_822B98A8(void *);
extern void fn_8235D648(Scorecard_8235C288 *);
extern void fn_82414950(void *, int, int);
extern void fn_82418250(Panel_8235C288 *, int, int);
extern int fn_82526C70(char *, unsigned int, const char *, ...);
extern void fn_826728E8(void *, const char *, void *);
extern void fn_82672C20(void *, const char *, void *, int);

static __forceinline void SetFlag_8235C288(unsigned int *flags)
{
    *flags |= 1;
}

void fn_8235C288(Scorecard_8235C288 *self, int event, int arg)
{
    Movie_8235C288 score;
    int i;
    fn_82672C20(fn_8229AE10(&score, self->hud)->movie, "_root.scorecardCtrl.resetScores", 0, 0);
    if (score.rep)
        fn_822315A0(score.rep);
    for (i = 0; i < self->slots->end - self->slots->begin; i++) {
        Slot_8235C288 *slot = self->slots->begin[i];
        unsigned int j;
        int shown;
        fn_822ACAD8(slot->teams[slot->current]->events, lbl_821AC494, "start");
        shown = 0;
        for (j = 0; j < slot->teams[slot->current]->count; j++) {
            void *player = fn_822ABA88(slot->teams[slot->current], j);
            if (!shown) {
                Hud_8235C288 *hud = self->hud;
                void *avatar = fn_822B98A8(fn_822B67F8(player));
                Movie_8235C288 head;
                Movie_8235C288 *players;
                char headName[32], playerName[32];
                fn_82526C70(headName, 32, "avatar_head_team%d", i);
                fn_826728E8(fn_8229AE10(&head, hud)->movie, headName, avatar);
                if (head.rep)
                    fn_822315A0(head.rep);
                players = hud->players;
                fn_82526C70(playerName, 32, "avatar_player%d", i + 1);
                fn_826728E8(players->movie, playerName, avatar);
                shown = 1;
            }
        }
    }
    self->active = 1;
    SetFlag_8235C288(&self->flags);
    fn_8235D648(self);
    for (i = 0; i < self->count; i++)
        fn_82418250(&self->panels[i], self->state < 2, arg);
    if (self->state < 2 && !self->mode)
        fn_82414950(self->overlay, 0, 0);
    self->state = 2;
    fn_8229ACA0(self->hud, self->view);
}
