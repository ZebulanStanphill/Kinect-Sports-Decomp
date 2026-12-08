typedef struct Source_82366540 Source_82366540;

typedef struct SourceVt_82366540 {
    void *slot0;
    void *slot4;
    void *slot8;
    int (*GetValue)(Source_82366540 *self); /* 0x0c */
} SourceVt_82366540;

struct Source_82366540 {
    SourceVt_82366540 *vt;
};

typedef struct Player_82366540 {
    char pad0[0xa0];
    int mirrored; /* 0xa0 */
    char padA4[0x210 - 0xa4];
    int id;                      /* 0x210 */
    char data214[0x3ec - 0x214]; /* 0x214 */
    Source_82366540 *source;     /* 0x3ec */
    char pad3F0[0x6b0 - 0x3f0];
    char data6B0[0x798 - 0x6b0]; /* 0x6b0 */
    char data798[0x820 - 0x798]; /* 0x798 */
    char data820[0x858 - 0x820]; /* 0x820 */
    char data858[0x10];          /* 0x858 */
} Player_82366540;

typedef struct Profile_82366540 {
    char pad0[0x148];
    int field148; /* 0x148 */
    char pad14C[0x15c - 0x14c];
    float scaleX; /* 0x15c */
    float scaleY; /* 0x160 */
} Profile_82366540;

typedef struct Output_82366540 {
    char pad0[0x4e0];
    float scaleX; /* 0x4e0 */
    float scaleY; /* 0x4e4 */
    float scaleZ; /* 0x4e8 */
} Output_82366540;

typedef struct Self_82366540 {
    void *pad0;
    Player_82366540 *player;    /* 0x04 */
    Profile_82366540 **profile; /* 0x08 */
} Self_82366540;

extern void fn_822BDF10(Output_82366540 *out, int id, void *data214, void *data6B0, void *data820, int value,
                        void *data798, void *data858, int field148);

void fn_82366540(Self_82366540 *self, Output_82366540 *out)
{
    if (self->player->mirrored != 0) {
        Profile_82366540 *profile = *self->profile;
        float scaleY = profile->scaleY;
        float scaleX = profile->scaleX;

        fn_822BDF10(out, self->player->id, self->player->data214, self->player->data6B0,
                    self->player->data820, self->player->source->vt->GetValue(self->player->source),
                    self->player->data798, self->player->data858, profile->field148);
        out->scaleX = scaleX;
        out->scaleZ = scaleX;
        out->scaleY = scaleY;
    } else {
        Player_82366540 *player = self->player;

        fn_822BDF10(out, player->id, player->data214, player->data6B0, player->data820,
                    player->source->vt->GetValue(player->source), player->data798, player->data858,
                    (*self->profile)->field148);
    }
}
