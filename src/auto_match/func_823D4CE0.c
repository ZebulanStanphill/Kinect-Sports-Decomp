typedef struct Range_823D4CE0 {
    float min;
    float max;
    int level;
} Range_823D4CE0;

typedef struct Config_823D4CE0 {
    char pad0[0x14c];
    float delay;
    char pad150[0x168 - 0x150];
    int track;
    char pad16c[0x178 - 0x16c];

    struct {
        float level;
        char pad4[0x18 - 4];
    } levels[4];

    Range_823D4CE0 ranges[3];
} Config_823D4CE0;

typedef struct Scene_823D4CE0 {
    char pad0[0xd4];

    struct Music_823D4CE0 {
        char pad0[0xc];
        void *player;
    } *music;
} Scene_823D4CE0;

typedef struct Game_823D4CE0 {
    char pad0[0xbc];
    int fading;
    int fadeTarget;
    float fadeFrom;
    float fadeTo;
    char padCC[0x4b0 - 0xcc];
    Scene_823D4CE0 **scene;
    char pad4b4[0x1330 - 0x4b4];
    float speedB;
    float speedA;
} Game_823D4CE0;

typedef struct Self_823D4CE0 {
    Game_823D4CE0 *game;
    char pad4[0xc - 4];
    Config_823D4CE0 *config;
    char pad10[0x28 - 0x10];
    int silent;
    float defaultVolume;
    float volume;
    int active;
    char pad38[0x3c - 0x38];
    float levels[4];
    char pad4c[0x60 - 0x4c];
    float delay;
    float volumeCopy;
    char pad68[0x6c - 0x68];
    float rate;
    char pad70[0x94 - 0x70];
    int song;
    float time;
    char pad9c;
    unsigned char playing;
    char pad9e[0xa0 - 0x9e];
    float position;
    char pada4[0xa8 - 0xa4];
    int track;
    int count;
    int a;
    int b;
    char padb8[0xe0 - 0xb8];
    unsigned char looped;
    char pade1[0xe8 - 0xe1];
    float epsilon;
} Self_823D4CE0;

extern void fn_8229FF28(void *player, int song);
extern void fn_8229FDA0(void *player, int track);
extern void fn_8236B950(Game_823D4CE0 *game, int song, float delay, int flags);

static void StartFade(Game_823D4CE0 *game, float value)
{
    game->fadeTarget = -1;
    game->fadeFrom = value;
    game->fadeTo = value;
    game->fading = 1;
}

static float Lerp(Self_823D4CE0 *self, Range_823D4CE0 *range)
{
    return self->levels[range->level] * (range->max - range->min) + range->min;
}

void fn_823D4CE0(Self_823D4CE0 *self, int a, int b)
{
    Config_823D4CE0 *config = self->config;
    Game_823D4CE0 *game;
    struct Music_823D4CE0 *music;
    float speedA;
    float speedB;
    float volume;
    int track;

    self->volumeCopy = self->defaultVolume;
    self->b = b;
    self->a = a;
    game = self->game;
    self->delay = config->delay;
    self->playing = 0;
    self->song = 0;
    self->position = 0.0f;
    self->time = 0.0f;
    self->active = 1;
    self->track = config->track;
    self->count = 0;
    self->epsilon = 0.00001f;
    self->looped = 0;
    self->levels[0] = config->levels[0].level;
    self->levels[1] = config->levels[1].level;
    self->levels[2] = config->levels[2].level;
    self->levels[3] = config->levels[3].level;
    speedB = Lerp(self, &config->ranges[0]);
    speedA = Lerp(self, &config->ranges[1]);
    game->speedB = speedB;
    game->speedA = speedA;
    config = self->config;
    volume = Lerp(self, &config->ranges[2]);
    self->rate = 2.0f;
    self->volume = volume;
    self->silent = config->track == 0;
    if (self->silent == 0) {
        track = config->track;
        music = (*self->game->scene)->music;
        fn_8229FF28(music->player, self->song);
        fn_8229FDA0(music->player, track);
    } else {
        StartFade(self->game, self->delay);
        fn_8236B950(self->game, self->song, self->config->delay, 0);
    }
}
