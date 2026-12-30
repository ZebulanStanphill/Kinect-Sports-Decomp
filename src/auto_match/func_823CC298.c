typedef struct Player {
    char pad[0x1c8];
    int active;
} Player;

typedef struct Audio {
    Player *player;
    unsigned *bank;
    unsigned cues[24];
    float volume;
    unsigned char playing;
    float remaining;
    unsigned char pending;
    int hold;
    unsigned tracks[21];
    float duration;
    float pad;
    float start, end;
    char padE0[16];
    int enabled;
} Audio;

extern void fn_8254F190(Player *, float);
extern void fn_8254EDB0(Player *, unsigned, float, float);
extern unsigned fn_82535298(unsigned *, unsigned, void *, void *);
extern void fn_82536288(unsigned *);
extern char lbl_83296BD0[], lbl_83296BC0[];
extern const float ltcg_pool_0_0f;

static __forceinline void Reset(Audio *self)
{
    self->playing = 0;
    if (self->player) {
        self->player->active = 0;
        fn_8254F190(self->player, self->volume);
    }
}

static __forceinline void Play(Audio *self, int index)
{
    if (self->player)
        fn_8254EDB0(self->player, self->tracks[index], self->start, self->end);
}

static __forceinline void Schedule(Audio *self)
{
    self->remaining = self->duration;
    self->pending = 1;
}

static __forceinline int HasCue(unsigned *cue)
{
    if (!cue)
        return 0;
    return *cue != 0;
}

void fn_823CC298(Audio *self, unsigned event)
{
    unsigned track;
    int enabled;
    unsigned *cue = 0;
    switch (event) {

    case 1:
        cue = &self->cues[1];
        break;

    case 4:
        cue = &self->cues[4];
        break;
    case 5:
        cue = &self->cues[5];
        Reset(self);
        Play(self, 11);
        break;
    case 6:
        cue = &self->cues[6];
        Reset(self);
        Play(self, 12);
        break;
    case 7:
        cue = &self->cues[7];
        Reset(self);
        if (self->player) {
            track = self->tracks[1];
            goto playTimed;
        }
        goto scheduleTimed;
    case 8:
        Schedule(self);
        break;
    case 9:
        cue = &self->cues[8];
        Reset(self);
        Play(self, 13);
        break;
    case 10:
        cue = &self->cues[9];
        break;
    case 11:
        cue = &self->cues[10];
        Play(self, 17);
        break;
    case 12:
        cue = &self->cues[11];
        Play(self, 18);
        break;
    case 13:
        cue = &self->cues[12];
        Play(self, 19);
        break;
    case 14:
        cue = &self->cues[13];
        Play(self, 20);
        break;
    case 15:
        cue = &self->cues[15];
        Play(self, 11);
        break;
    case 16:
        cue = &self->cues[23];
        Reset(self);
        if (self->player) {
            track = self->tracks[3];
            goto playTimed;
        }
        goto scheduleTimed;
    case 17:
        cue = &self->cues[4];
        Reset(self);
        if (self->player) {
            track = self->tracks[9];
            goto playTimed;
        }
        goto scheduleTimed;
    case 18:
        cue = &self->cues[16];
        Reset(self);
        if (self->player) {
            track = self->tracks[7];
            goto playTimed;
        }
        goto scheduleTimed;
    case 19:
        cue = &self->cues[16];
        if (self->player) {
            Reset(self);
            if (self->player) {
                track = self->tracks[4];
                goto playTimed;
            }
            goto scheduleTimed;
        }
        break;
    case 20:
        if (self->player) {
            Reset(self);
            fn_8254EDB0(self->player, self->tracks[0], ltcg_pool_0_0f, ltcg_pool_0_0f);
        }
        break;
    case 21:
        cue = &self->cues[2];
        Reset(self);
        if (self->player) {
            track = self->tracks[10];
            goto playTimed;
        }
        goto scheduleTimed;
    case 2:
    case 22:
        cue = &self->cues[2];
        break;
    case 23:
        cue = &self->cues[5];
        Reset(self);
        self->hold = 0;
        if (self->player) {
            track = self->tracks[14];
        playTimed:
            fn_8254EDB0(self->player, track, self->start, self->end);
        }
    scheduleTimed:
        Schedule(self);
        break;
    case 24:
        cue = &self->cues[17];
        Reset(self);
        self->hold = 0;
        Play(self, 11);
        break;
    case 25:
        cue = &self->cues[18];
        Reset(self);
        self->hold = 0;
        Play(self, 12);
        break;
    case 26:
        if (!self->enabled) {
            enabled = 1;
            cue = &self->cues[19];
            goto changeMode;
        }
        break;
    case 27:
        if (self->enabled) {
            enabled = 0;
            cue = &self->cues[20];
        changeMode:
            self->enabled = enabled;
        }
        break;
    case 3:
    case 28:
        cue = &self->cues[3];
        break;
    case 0:
    case 29:
        cue = &self->cues[0];
        break;
    case 30:
        cue = &self->cues[21];
        break;
    case 31:
        self->pending = 1;
        self->hold = 1;
        self->remaining = ltcg_pool_0_0f;
        break;
    case 32:
        Reset(self);
        self->hold = 0;
        break;
    case 33:
        cue = &self->cues[22];
        break;
    case 34:
        cue = &self->cues[2];
        self->hold = 0;
        Play(self, 16);
        break;
    }
    if (HasCue(cue)) {
        unsigned handle = *cue;
        handle = fn_82535298(&handle, *self->bank, lbl_83296BC0, lbl_83296BD0);
        fn_82536288(&handle);
    }
}
