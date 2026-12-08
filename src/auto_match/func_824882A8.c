typedef struct Tuning_824882A8 {
    float clapDelay;  /* 0x00 */
    float clapPitch;  /* 0x04 */
    char pad08[0x4c];
} Tuning_824882A8;

typedef struct Settings_824882A8 {
    Tuning_824882A8 tuning; /* 0x000 */
    char pad54[0x130];
} Settings_824882A8;

typedef struct Requests_824882A8 {
    float cheerSound;  /* 0x00 */
    int cheerLoud;     /* 0x04 */
    int cheerQuiet;    /* 0x08 */
    float musicSound;  /* 0x0C */
    int musicLoud;     /* 0x10 */
    int musicQuiet;    /* 0x14 */
} Requests_824882A8;

typedef struct Player_824882A8 {
    char pad0[0x4];
    void *voice; /* 0x4 */
} Player_824882A8;

typedef struct Owner_824882A8 {
    char pad0[0x84c];
    char channels[0x7c];       /* 0x84C */
    Player_824882A8 *player;   /* 0x8C8 */
} Owner_824882A8;

typedef struct Crowd_824882A8 {
    char pad0[0x28];
    Owner_824882A8 *owner; /* 0x28 */
    float level;           /* 0x2C */
    unsigned int state;    /* 0x30 */
    float dt;              /* 0x34 */
    char pad38[0x28];
    float timer;           /* 0x60 */
    void *channel;         /* 0x64 */
    char pad68[0x8];
    int handle;            /* 0x70 */
    float volume;          /* 0x74 */
    float targetVolume;    /* 0x78 */
    float volumeRate;      /* 0x7C */
    float fadeTime;        /* 0x80 */
    float fading;          /* 0x84 */
} Crowd_824882A8;

extern Settings_824882A8 lbl_832657F8;
extern Tuning_824882A8 lbl_8327FAA8;
extern Requests_824882A8 lbl_83276710;
extern const float ltcg_pool_0_0f;
extern const float lbl_821924E8[0x47]; /* [0x20] is 1.2f */

extern int fn_825529B0(void **channel);
extern void fn_82552720(void *list, void **channel, int *handle, void *owner, int index, int arg, int flags);
extern void fn_8254EEB8(Player_824882A8 *player, int sound, float volume, float pitch, float pan);
extern int fn_8254F110(Player_824882A8 *player, int sound, float volume, float pitch);
extern void fn_82488838(Crowd_824882A8 *self);
extern void fn_82488570(Crowd_824882A8 *self);
extern void fn_82552AD8(void **channel, const char *name, float volume);

static __forceinline int IsSet(int *handle)
{
    return handle ? *handle != 0 : 0;
}

void fn_824882A8(Crowd_824882A8 *self, float dt)
{
    Player_824882A8 *player;

    self->dt = dt;
    lbl_832657F8.tuning = lbl_8327FAA8;
    if (fn_825529B0(&self->channel) == 0 && IsSet(&self->handle)) {
        fn_82552720(self->owner->channels, &self->channel, &self->handle, 0, 4, 0, 0);
    }
    if (lbl_83276710.cheerLoud != 0) {
        player = self->owner->player;
        if (player->voice != 0) {
            fn_8254EEB8(player, (int)lbl_83276710.cheerSound, 1.0f, 0.8f, ltcg_pool_0_0f);
        }
        self->level = ltcg_pool_0_0f;
        lbl_83276710.cheerLoud = 0;
    } else if (lbl_83276710.cheerQuiet != 0) {
        player = self->owner->player;
        if (player->voice != 0) {
            fn_8254EEB8(player, (int)lbl_83276710.cheerSound, ltcg_pool_0_0f, ltcg_pool_0_0f, ltcg_pool_0_0f);
        }
        self->level = ltcg_pool_0_0f;
        lbl_83276710.cheerQuiet = 0;
    } else if (lbl_83276710.musicLoud != 0) {
        fn_8254F110(self->owner->player, (int)lbl_83276710.musicSound, lbl_821924E8[0x20], 1.0f);
        self->level = ltcg_pool_0_0f;
        lbl_83276710.musicLoud = 0;
    }
    if (lbl_83276710.musicQuiet != 0) {
        fn_8254F110(self->owner->player, (int)lbl_83276710.musicSound, ltcg_pool_0_0f, ltcg_pool_0_0f);
        self->level = ltcg_pool_0_0f;
        lbl_83276710.musicQuiet = 0;
    }
    switch (self->state) {
    case 0:
        fn_82488570(self);
        break;
    case 1:
        fn_82488838(self);
        break;
    case 2:
        player = self->owner->player;
        if (player->voice != 0) {
            fn_8254EEB8(player, 0, lbl_821924E8[0x20], lbl_832657F8.tuning.clapPitch, ltcg_pool_0_0f);
        }
        self->timer = ltcg_pool_0_0f;
        self->state = 3;
        break;
    case 3:
        self->timer = self->timer + self->dt;
        if (self->timer > lbl_832657F8.tuning.clapDelay) {
            self->timer = ltcg_pool_0_0f;
            self->state = 0;
        }
        break;
    }
    if (self->fading != ltcg_pool_0_0f) {
        self->fadeTime = self->fadeTime - self->dt;
        self->volume = self->volumeRate * self->dt + self->volume;
        if (self->fadeTime < ltcg_pool_0_0f) {
            self->volume = self->targetVolume;
            self->fading = ltcg_pool_0_0f;
        }
        fn_82552AD8(&self->channel, "music_frontend_clap", self->volume);
    }
}
