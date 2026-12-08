typedef struct Sound_82388DB0 {
    char pad00[0x28];
    int sound; /* 0x28 */
} Sound_82388DB0;

typedef struct Fan_82388DB0 {
    Sound_82388DB0 *voice; /* 0x00 */
    int pad04;
} Fan_82388DB0;

typedef struct FanList_82388DB0 {
    Fan_82388DB0 *begin; /* 0x00 */
    Fan_82388DB0 *end;   /* 0x04 */
} FanList_82388DB0;

typedef struct Audio_82388DB0 {
    char pad000[0x508];
    void *ambience; /* 0x508 */
} Audio_82388DB0;

typedef struct Flow_82388DB0 {
    char pad00[0x14];
    int paused; /* 0x14 */
} Flow_82388DB0;

typedef struct Mode_82388DB0 {
    char pad00[0x14];
    Flow_82388DB0 *flow; /* 0x14 */
} Mode_82388DB0;

typedef struct Game_82388DB0 {
    char pad000[0x90];
    Audio_82388DB0 *audio; /* 0x090 */
    char pad094[0xa8 - 0x94];
    FanList_82388DB0 *fans; /* 0x0a8 */
    char pad0ac[0xd4 - 0xac];
    Mode_82388DB0 *mode; /* 0x0d4 */
    char pad0d8[0x664 - 0xd8];
    void *crowd; /* 0x664 */
} Game_82388DB0;

typedef struct Cheer_82388DB0 {
    char pad00[0x8];
    Game_82388DB0 *game; /* 0x08 */
    float cheerTimer;     /* 0x0c */
    float endTimer;       /* 0x10 */
    int pad14;
    int ended;     /* 0x18 */
    int pending;   /* 0x1c */
    int finished;  /* 0x20 */
    void *player0; /* 0x24 */
    void *player1; /* 0x28 */
    char pad2c[0x30 - 0x2c];
    int frame; /* 0x30 */
    char pad34[0x44 - 0x34];
    int laughing; /* 0x44 */
    union {
        float value;
        unsigned int bits;
    } moodTimer; /* 0x48 */
} Cheer_82388DB0;

extern float lbl_831D2708[0x9e];

extern int fn_8238A4F0(Cheer_82388DB0 *self);
extern void fn_823807F0(void *crowd, int event);
extern void fn_8238A5C0(Cheer_82388DB0 *self, const char *mood);
extern void fn_824C97F0(int sound, const char *event);
extern int fn_82389A60(Cheer_82388DB0 *self);
extern void fn_82359698(Game_82388DB0 *game, int event);
extern void fn_82374BB8(Game_82388DB0 *game);
extern void fn_824BD9D8(Audio_82388DB0 *audio);

void fn_82388DB0(Cheer_82388DB0 *self, float dt)
{
    int paused;
    int funny;
    float left;
    Fan_82388DB0 *fan;
    Fan_82388DB0 *end;

    self->frame++;
    paused = self->game->mode->flow->paused;
    if (self->moodTimer.bits != 0) {
        left = self->moodTimer.value - dt;
        self->moodTimer.value = -left >= 0.0f ? 0.0f : left;
    }
    if (self->moodTimer.value <= 0.0f) {
        funny = fn_8238A4F0(self);
        if (funny != 0) {
            if (self->laughing == 0) {
                fn_823807F0(self->game->crowd, 12);
                self->laughing = 1;
                self->moodTimer.value = lbl_831D2708[2];
                fn_8238A5C0(self, "laugh");
                fan = self->game->fans->begin;
                end = self->game->fans->end;
                for (; fan != end; fan++)
                    fn_824C97F0(fan->voice->sound, "HeroMoment");
            }
        } else if (self->laughing != 0) {
            fn_823807F0(self->game->crowd, 11);
            self->laughing = 0;
            self->moodTimer.value = lbl_831D2708[2];
            fn_8238A5C0(self, "happy");
        }
    }
    self->cheerTimer -= dt;
    if (self->cheerTimer <= 0.0f && paused == 0) {
        if (self->player0 == 0 || self->player1 == 0 || fn_82389A60(self) != 0) {
            if (self->game->audio->ambience == 0)
                fn_82359698(self->game, 12);
        }
    }
    if (self->ended == 0) {
        self->endTimer -= dt;
        if (self->endTimer <= 0.0f) {
            self->ended = 1;
            fn_82374BB8(self->game);
        }
    }
    if (paused != 0)
        self->finished = 1;
    if (self->ended != 0 && self->finished != 0 && paused == 0 && self->pending != 0) {
        fn_824BD9D8(self->game->audio);
        self->pending = 0;
    }
    fn_82389A60(self);
}
