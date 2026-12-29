typedef struct Pose_824F0D98 {
    void *current, *previous;
} Pose_824F0D98;

typedef struct Remap_824F0D98 {
    struct {
        void *pad[6];
        void (*reset)(struct Remap_824F0D98 *);
    } *vt;
} Remap_824F0D98;
typedef struct Model_824F0D98 Model_824F0D98;

struct Model_824F0D98 {
    virtual void slot0() = 0;
    virtual void slot1() = 0;
    virtual void slot2() = 0;
    virtual void load() = 0;
    virtual void slot4() = 0;
    virtual int ready() = 0;
    virtual void slot6() = 0;
    virtual void slot7() = 0;
    virtual void slot8() = 0;
    virtual void slot9() = 0;
    virtual void slot10() = 0;
    virtual void slot11() = 0;
    virtual void slot12() = 0;
    virtual void slot13() = 0;
    virtual void slot14() = 0;
    virtual void slot15() = 0;
    virtual void slot16() = 0;
    virtual void slot17() = 0;
    virtual void slot18() = 0;
    virtual void *animation() = 0;
    virtual void slot20() = 0;
    virtual void slot21() = 0;
    virtual void slot22() = 0;
    virtual void slot23() = 0;
    virtual void slot24() = 0;
    virtual void slot25() = 0;
    virtual void slot26() = 0;
    virtual void slot27() = 0;
    virtual void slot28() = 0;
    virtual void slot29() = 0;
    virtual void slot30() = 0;
    virtual void slot31() = 0;
    virtual void slot32() = 0;
    virtual void slot33() = 0;
    virtual void slot34() = 0;
    virtual void slot35() = 0;
    virtual void slot36() = 0;
    virtual void slot37() = 0;
    virtual void slot38() = 0;
    virtual void slot39() = 0;
    virtual void slot40() = 0;
    virtual void slot41() = 0;
    virtual void slot42() = 0;
    virtual int mirrored() = 0;

    char pad4[0x7c];
    Pose_824F0D98 *pose;
    char pad84[0x130];
    Remap_824F0D98 *remap;
};

typedef struct Player_824F0D98 {
    char pad0[0x118];
    int quiet;
} Player_824F0D98;

typedef struct Mixer_824F0D98 {
    char pad0[0x190];
    Player_824F0D98 **players;
    int pad194;
    void **channels;
    int pad19c;
} Mixer_824F0D98;

typedef struct Crowd_824F0D98 {
    char pad0[8];
    Model_824F0D98 *model;
    char padC[0x44];
    void *animation;
    Mixer_824F0D98 *mixer;
    float time;
    float levels[7], timers[7], speeds[7];
    unsigned char fading[8];
    int mix;
    float scale;
} Crowd_824F0D98;

typedef struct MixParams_824F0D98 {
    unsigned int tag;
    float weight, start;
    int flagsIn;
    float blendIn, offset;
    int mode, flagsOut;
    float blendOut;
    int options[5];
} MixParams_824F0D98;

extern "C" {
extern const float lbl_821CA45C[], lbl_821917A8[];
extern const unsigned short lbl_82190260[];
extern void *fn_827F04B0(unsigned int);
extern Mixer_824F0D98 *fn_82554260(void *, void *, int);
extern void fn_827F2DD0(void *, Mixer_824F0D98 *, float, int, int);
extern void fn_82520158(const char *, void **, int);
extern void fn_82554860(Mixer_824F0D98 *, int, void **, MixParams_824F0D98 *);
extern void fn_827F5708(void *, float);
extern void fn_824F1388(Crowd_824F0D98 *, int, float);
extern void fn_827EF828(void *, float);
extern void fn_827EFFE8(void *);
extern void fn_827F0180(void *, void *, int, void *, void *);
extern void fn_82532F98(Pose_824F0D98 *, const unsigned short *);

void fn_824F0D98(Crowd_824F0D98 *self, float time)
{
    float delta;
    if (!self->model)
        return;
    delta = time - self->time;
    self->time = time;
    if (!self->model->ready()) {
        self->model->load();
    } else if (!self->animation) {
        void *storage;
        void *clips[8];
        MixParams_824F0D98 params;
        self->animation = self->model->animation();
        storage = fn_827F04B0(sizeof(Mixer_824F0D98));
        self->mixer = storage ? fn_82554260(storage, self->animation, 8) : 0;
        fn_827F2DD0(self->animation, self->mixer, 0.0f, 18, 0);
        fn_82520158("fxFriendAvatarIdleAnim1", &clips[0], 0);
        fn_82520158("fxFriendAvatarCheerAnim1", &clips[1], 0);
        fn_82520158("fxFriendAvatarCheerAnim2", &clips[2], 0);
        fn_82520158("fxFriendAvatarDisappointAnim1", &clips[3], 0);
        fn_82520158("fxFriendAvatarDisappointAnim2", &clips[4], 0);
        fn_82520158("fxFriendAvatarDisappointAnim3", &clips[5], 0);
        fn_82520158("fxFriendAvatarDisappointAnim4", &clips[6], 0);
        fn_82520158("fxFriendAvatarDisappointAnim5", &clips[7], 0);
        params.start = 0.0f;
        params.offset = 0.0f;
        params.mode = 0;
        params.options[0] = 0;
        params.options[3] = 0;
        params.options[4] = 0;
        params.tag = 0x4d697850;
        params.weight = lbl_821CA45C[1];
        params.flagsIn = 0x20;
        params.blendIn = lbl_821917A8[6];
        params.flagsOut = 0x40;
        params.blendOut = lbl_821917A8[6];
        params.options[1] = 0;
        params.options[2] = 0;
        fn_82554860(self->mixer, 0, &clips[0], &params);
        fn_82554860(self->mixer, 1, &clips[1], &params);
        fn_82554860(self->mixer, 2, &clips[2], &params);
        fn_82554860(self->mixer, 3, &clips[3], &params);
        fn_82554860(self->mixer, 4, &clips[4], &params);
        fn_82554860(self->mixer, 5, &clips[5], &params);
        fn_82554860(self->mixer, 6, &clips[6], &params);
        fn_82554860(self->mixer, 7, &clips[7], &params);
        self->mixer->players[1]->quiet = 1;
        self->mixer->players[2]->quiet = 1;
        self->mixer->players[3]->quiet = 1;
        self->mixer->players[4]->quiet = 1;
        self->mixer->players[5]->quiet = 1;
        self->mixer->players[6]->quiet = 1;
        self->mixer->players[7]->quiet = 1;
        fn_827F5708(self->mixer->channels[0], 0.0f);
        fn_827F5708(self->mixer->channels[1], 0.0f);
        fn_827F5708(self->mixer->channels[2], 0.0f);
        fn_827F5708(self->mixer->channels[3], 0.0f);
        fn_827F5708(self->mixer->channels[4], 0.0f);
        fn_827F5708(self->mixer->channels[5], 0.0f);
        fn_827F5708(self->mixer->channels[6], 0.0f);
        self->levels[0] = 0.0f;
        self->fading[0] = 0;
        self->levels[1] = 0.0f;
        self->fading[1] = 0;
        self->levels[2] = 0.0f;
        self->fading[2] = 0;
        self->levels[3] = 0.0f;
        self->fading[3] = 0;
        self->levels[4] = 0.0f;
        self->fading[4] = 0;
        self->levels[5] = 0.0f;
        self->fading[5] = 0;
        self->levels[6] = 0.0f;
        self->fading[6] = 0;
        self->timers[0] = 0.0f;
        self->timers[1] = 0.0f;
        self->timers[2] = 0.0f;
        self->timers[3] = 0.0f;
        self->timers[4] = 0.0f;
        self->timers[5] = 0.0f;
        self->timers[6] = 0.0f;
        self->speeds[0] = 0.0f;
        self->speeds[1] = 0.0f;
        self->speeds[2] = 0.0f;
        self->speeds[3] = 0.0f;
        self->speeds[4] = 0.0f;
        self->speeds[5] = 0.0f;
        self->speeds[6] = 0.0f;
    } else {
        unsigned int i;
        Pose_824F0D98 *pose;
        if (self->scale > 0.0f) {
            self->scale -= delta;
            if (self->scale <= 0.0f) {
                self->scale = 0.0f;
                self->mix = 0;
            }
        }
        for (i = 0; i < 7; i++)
            fn_824F1388(self, i, delta);
        fn_827EF828(self->animation, delta);
        fn_827EFFE8(self->animation);
        pose = self->model->pose;
        if (self->model->mirrored()) {
            fn_827F0180(self->animation, pose->previous, 1, 0, 0);
            self->model->remap->vt->reset(self->model->remap);
            fn_82532F98(pose, lbl_82190260);
        }
    }
}
}