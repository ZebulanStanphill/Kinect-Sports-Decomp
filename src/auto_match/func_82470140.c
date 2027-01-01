typedef struct Score_82470140 {
    float award, bonus, base, total, shownAward, shownBonus, shownTotal;
    char pad1C[12];
} Score_82470140;

typedef struct Game_82470140 {
    char pad[0x2c];
    int team;
    char pad30[0x24];
    int state;
} Game_82470140;

typedef struct Panel_82470140 {
    char pad[12];
    int mode, active;
} Panel_82470140;

typedef struct Node_82470140 {
    struct Node_82470140 *next;
    void *prev, *id;
    char padC[8];
    int active;
    char pad18[0x10b4 - 0x18];
    int disabled;
} Node_82470140;

typedef struct List_82470140 {
    char pad[0xa8];
    Node_82470140 *head;
} List_82470140;

typedef struct Party_82470140 {
    char pad[8];
    Game_82470140 *game;
    int padC;
    int phase;
    int pad14;
    float timer;
    int pad1C;
    Score_82470140 score[2];
    int busy, pad74;
    float elapsed;
    char pad7C[0xb8 - 0x7c];
    int start, stop, finish;
    char padC4[0xf0 - 0xc4];
    int win, lose, tie, empty;
    char pad100[0x58];
    int intro;
    char pad15C[0x18];
    int announce;
    char pad178[0x308 - 0x178];
    void *id;
    int pad30C;
    void *bonus;
    char pad314[0x24];
    char ticker[0x374 - 0x338];
    int pending;
    char pad378[0x3fc - 0x378];
    void *board;
    char pad400[0x18];
    void *winner;
    char pad41C[0x440 - 0x41c];
    void *owner;
    Panel_82470140 *panel;
} Party_82470140;

typedef struct Callback_82470140 {
    int data[4];
    void *impl;
} Callback_82470140;

extern int lbl_831D1298[];
extern float lbl_831C6B70[];
extern int fn_822A21A8(void);
extern void fn_822A1CA8(Callback_82470140 *, Callback_82470140 *);
extern void fn_8246F9F0(Party_82470140 *, int *);
extern void fn_82469F80(Panel_82470140 *, float);
extern List_82470140 *fn_82270B70(void);
extern void fn_82460358(Game_82470140 *);
extern void fn_824651F0(void *, int *);
extern int fn_8246E720(Party_82470140 *, float, int, float);
extern void fn_82469958(void *, int);
extern void fn_8246F628(Party_82470140 *, const char *);
extern void fn_8246F6A0(Party_82470140 *, const char *);
extern void fn_8246EC90(Party_82470140 *, void *, int, int, const char *, const char *);
extern void fn_8246F560(Party_82470140 *, float, float);
extern void fn_8245FF08(Game_82470140 *);
extern void fn_82469038(void *, int);
extern int fn_8253FF60(float);
extern void fn_824695C0(void *, int, int);
extern void fn_8246FFB0(Party_82470140 *);
extern void fn_8246FE28(Party_82470140 *);
extern void fn_82469EB0(void *, float);
extern void fn_82460610(Game_82470140 *, int);

static __forceinline void showScores(Party_82470140 *self)
{
    fn_824695C0(self->board, fn_8253FF60(self->score[0].shownTotal), fn_8253FF60(self->score[1].shownTotal));
}

static __forceinline int nearEqual(float a, float b)
{
    return a >= b - 0.01f && a <= b + 0.01f;
}

static __forceinline float fraction(float value)
{
    value = value >= 0.0f ? value : 0.0f;
    return value - 1.0f >= 0.0f ? 1.0f : value;
}

void fn_82470140(Party_82470140 *self, float dt)
{
    int done, i;
    float ratio;
    self->elapsed += dt;
    if (!fn_822A21A8()) {
        Callback_82470140 first, second;
        first.impl = 0;
        second.impl = 0;
        fn_822A1CA8(&second, &first);
        lbl_831D1298[15] = 1;
    }
    if (self->phase == 0) {
        if (self->pending) {
            void *id;
            Panel_82470140 *panel;
            fn_8246F9F0(self, &self->intro);
            panel = self->panel;
            if (panel->mode != 1) {
                panel->mode = 1;
                panel->active = 1;
                fn_82469F80(panel, 45.0f);
            }
            id = self->id;
            if (id) {
                List_82470140 *list = fn_82270B70();
                Node_82470140 *node;
                for (node = list->head->next; node != list->head; node = node->next)
                    if (node->id == id && !node->disabled)
                        node->active = 1;
            }
            self->pending = 0;
        }
        if (self->elapsed >= lbl_831C6B70[50] && self->elapsed - dt < lbl_831C6B70[50])
            fn_82460358(self->game);
        if (self->elapsed >= lbl_831C6B70[51] && self->elapsed - dt < lbl_831C6B70[51]) {
            int *cue;
            if (nearEqual(self->score[0].award, self->score[1].award))
                cue = nearEqual(self->score[0].award, 0.0f) ? &self->empty : &self->tie;
            else
                cue = self->score[0].award > self->score[1].award ? &self->win : &self->lose;
            fn_824651F0(self->owner, cue);
            fn_8246F9F0(self, &self->announce);
        }
        if (fn_8246E720(self, dt, 0, 0.0f)) {
            if (self->busy)
                fn_82469958(self->board, 0);
            else
                fn_82469958(self->board, 1);
            if (self->score[0].award <= 0 && self->score[1].award <= 0) {
                fn_8246F628(self, "tickerpartyscoreaward");
                fn_8246F6A0(self, "secondtickerpartyscoreaward");
                self->timer = self->busy ? lbl_831C6B70[54] : lbl_831C6B70[53];
            } else {
                fn_8246EC90(self, self->ticker, 1, 1, "tickerpartyscoreaward", "secondtickerpartyscoreaward");
                fn_8246F560(self, self->score[0].award, self->score[1].award);
                self->timer = lbl_831C6B70[52];
            }
            self->phase = 1;
            fn_8245FF08(self->game);
            if (!nearEqual(self->score[0].award, self->score[1].award)) {
                if (self->score[0].award > self->score[1].award)
                    fn_82469038(self->winner, 1);
                else if (self->score[0].award < self->score[1].award)
                    fn_82469038(self->winner, 2);
            }
        }
    } else if (self->phase == 1) {
        if (fn_8246E720(self, dt, 1, lbl_831C6B70[38])) {
            if (self->score[0].award > 0 || self->score[1].award > 0) {
                if (!self->busy) {
                    fn_82469958(self->board, 3);
                    fn_82469958(self->board, 1);
                }
                fn_8246F9F0(self, &self->start);
                self->timer = lbl_831C6B70[55];
                self->phase = 2;
            } else
                fn_8246FFB0(self);
        }
    } else if (self->phase == 2) {
        done = fn_8246E720(self, dt, 0, 0.0f);
        ratio = fraction(self->timer / lbl_831C6B70[55]);
        for (i = 0; i < 2; i++) {
            Score_82470140 *s = &self->score[i];
            float sum = s->award + s->base;
            s->shownTotal = sum + (s->base - sum) * ratio;
            s->shownAward = s->award * ratio;
        }
        fn_8246F560(self, self->score[0].shownAward, self->score[1].shownAward);
        showScores(self);
        if (done) {
            fn_8246F9F0(self, &self->stop);
            fn_8246F9F0(self, &self->finish);
            self->phase = 3;
            self->timer = lbl_831C6B70[56];
        }
    } else if (self->phase == 3) {
        if (fn_8246E720(self, dt, 1, lbl_831C6B70[38]))
            fn_8246FFB0(self);
    } else if (self->phase == 4) {
        if (fn_8246E720(self, dt, 1, lbl_831C6B70[38])) {
            fn_8246FE28(self);
            self->phase = 5;
            self->timer = lbl_831C6B70[58];
        }
    } else if (self->phase == 5) {
        if (fn_8246E720(self, dt, 0, 0.0f)) {
            fn_8246F9F0(self, &self->start);
            if (!self->busy) {
                fn_82469958(self->board, self->score[0].bonus > self->score[1].bonus ? 4 : 5);
                fn_82469958(self->board, 1);
            }
            self->phase = 6;
            self->timer = lbl_831C6B70[59];
            self->elapsed = 0;
        }
    } else if (self->phase == 6) {
        done = fn_8246E720(self, dt, 0, 0.0f);
        ratio = fraction(self->timer / lbl_831C6B70[59]);
        for (i = 0; i < 2; i++) {
            self->score[i].shownTotal =
                self->score[i].total +
                (self->score[i].base + self->score[i].award - self->score[i].total) * ratio;
            self->score[i].shownBonus = self->score[i].bonus * ratio;
        }
        fn_82469EB0(self->bonus, self->score[self->score[0].bonus > self->score[1].bonus ? 0 : 1].shownBonus);
        showScores(self);
        if (done) {
            if (!self->busy)
                fn_82469958(self->board, 1);
            fn_8246F9F0(self, &self->stop);
            self->phase = 7;
            self->timer = lbl_831C6B70[60];
        }
    } else if (self->phase == 7) {
        if (fn_8246E720(self, dt, 1, lbl_831C6B70[38]) && self->game->state == 6) {
            if (self->game->team)
                fn_82460610(self->game, 9);
            else
                fn_82460610(self->game, 4);
        }
    }
    showScores(self);
}
