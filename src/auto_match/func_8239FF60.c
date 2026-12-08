typedef struct Mixer_8239FF60 {
    char pad0[4];
    void *output; /* 0x04 */
    char pad8[0x1cc - 8];
    int fading;      /* 0x1cc */
    float target;    /* 0x1d0 */
    int active;      /* 0x1d4 */
    float fadeTime;  /* 0x1d8 */
    float gainLeft;  /* 0x1dc */
    float gainRight; /* 0x1e0 */
} Mixer_8239FF60;

typedef struct Cue_8239FF60 {
    float values[3];
} Cue_8239FF60;

typedef struct Crowd_8239FF60 {
    char pad0[8];
    unsigned int sounds[14]; /* 0x08 */
    Mixer_8239FF60 *mixer;   /* 0x40 */
    Cue_8239FF60 cues[19];   /* 0x44 */
    int cheers;              /* 0x128 */
    float excitement;        /* 0x12c */
    float cheerTimer;        /* 0x130 */
    char pad134[4];
    float ambience;     /* 0x138 */
    int ambienceLocked; /* 0x13c */
} Crowd_8239FF60;

extern void fn_823A0570(Crowd_8239FF60 *self, float *input);
extern void fn_823A0638(Crowd_8239FF60 *self, float strength, float volume);
extern unsigned char fn_82536590(unsigned int *sound, int flags);
extern void fn_82536070(const char *group, const char *value);

static __forceinline void SetAmbience(Crowd_8239FF60 *self, float level)
{
    Mixer_8239FF60 *mixer;

    self->ambienceLocked = 0;
    self->ambience = level;
    mixer = self->mixer;
    if (mixer->output != 0) {
        mixer->target = level;
        mixer->fadeTime = 1.5f;
        mixer->active = 1;
        mixer->fading = 0;
        mixer->gainLeft = 1.0f;
        mixer->gainRight = 1.0f;
    }
}

static __forceinline float Max(float a, float b)
{
    return a - b >= 0.0f ? a : b;
}

static __forceinline float ClampPercent(float value)
{
    value = value >= 0.0f ? value : 0.0f;
    return value - 100.0f >= 0.0f ? 100.0f : value;
}

void fn_8239FF60(Crowd_8239FF60 *self, int event)
{
    switch (event) {
    case 0:
        fn_823A0570(self, self->cues[0].values);
        break;
    case 1:
        fn_823A0570(self, self->cues[1].values);
        SetAmbience(self, 6.0f);
        break;
    case 2:
        fn_823A0570(self, self->cues[2].values);
        SetAmbience(self, 10.0f);
        break;
    case 3:
        fn_823A0570(self, self->cues[3].values);
        self->cheers = 0;
        self->cheerTimer = 0.0f;
        break;
    case 4:
        fn_823A0570(self, self->cues[4].values);
        SetAmbience(self, 6.0f);
        break;
    case 5:
        fn_823A0570(self, self->cues[5].values);
        SetAmbience(self, 8.0f);
        break;
    case 6:
        fn_823A0570(self, self->cues[6].values);
        SetAmbience(self, 4.0f);
        break;
    case 7:
        fn_82536590(&self->sounds[5], 0);
        fn_823A0570(self, self->cues[7].values);
        break;
    case 8:
        fn_82536590(&self->sounds[6], 0);
        fn_823A0570(self, self->cues[8].values);
        break;
    case 9:
        fn_823A0570(self, self->cues[9].values);
        break;
    case 10:
        fn_82536590(&self->sounds[9], 0);
        fn_823A0570(self, self->cues[10].values);
        break;
    case 11:
        fn_823A0570(self, self->cues[11].values);
        SetAmbience(self, 10.0f);
        break;
    case 12:
        fn_823A0570(self, self->cues[12].values);
        break;
    case 13:
        fn_823A0570(self, self->cues[13].values);
        break;
    case 14:
        fn_823A0570(self, self->cues[14].values);
        break;
    case 15:
        fn_823A0570(self, self->cues[15].values);
        break;
    case 16:
        fn_82536590(&self->sounds[9], 0);
        fn_823A0570(self, self->cues[16].values);
        break;
    case 17:
        fn_82536590(&self->sounds[11], 0);
        fn_823A0570(self, self->cues[17].values);
        break;
    case 18:
        fn_82536590(&self->sounds[12], 0);
        fn_823A0570(self, self->cues[18].values);
        break;
    case 19:
        fn_82536590(&self->sounds[4], 0);
        break;
    case 20:
        fn_82536590(&self->sounds[0], 0);
        break;
    case 21:
        fn_82536070("tabletennis_crowd_cheer_type", "winner");
        fn_82536070("tabletennis_crowd_cheer_amount", "large");
        fn_82536590(&self->sounds[2], 0);
        break;
    case 22:
        fn_82536070("tabletennis_crowd_cheer_type", "miss");
        fn_82536070("tabletennis_crowd_cheer_amount", "large");
        fn_82536590(&self->sounds[2], 0);
        break;
    case 23:
        fn_82536070("tabletennis_crowd_cheer_type", "winner");
        fn_82536070("tabletennis_crowd_cheer_amount", "large");
        fn_82536590(&self->sounds[1], 0);
        self->cheerTimer = 5.0f;
        self->cheers++;
        fn_823A0638(self, 80.0f, 0.3f);
        break;
    case 24: {
        float floor;

        fn_82536070("tabletennis_crowd_swell_type", "large");
        fn_82536590(&self->sounds[1], 0);
        self->cheerTimer = 5.0f;
        self->cheers++;
        if (self->cheers > 6) {
            floor = 80.0f;
        } else if (self->cheers > 3) {
            floor = 60.0f;
        } else {
            floor = 45.0f;
        }
        fn_823A0638(self, Max(self->excitement, floor), 0.5f);
        break;
    }
    case 25:
        fn_82536070("tabletennis_crowd_swell_type", "large");
        fn_82536590(&self->sounds[1], 0);
        self->cheerTimer = 5.0f;
        self->cheers++;
        fn_823A0638(self, 45.0f, 0.3f);
        break;
    case 26:
        self->excitement = ClampPercent(self->excitement + 3.0f);
        fn_823A0638(self, self->excitement, 3.0f);
        break;
    case 27:
        fn_82536590(&self->sounds[10], 0);
        self->excitement = ClampPercent(self->excitement - 3.0f);
        fn_823A0638(self, self->excitement, 3.0f);
        break;
    case 28:
        fn_82536590(&self->sounds[13], 0);
        self->excitement = ClampPercent(self->excitement - 3.0f);
        fn_823A0638(self, self->excitement, 3.0f);
        break;
    }
}
