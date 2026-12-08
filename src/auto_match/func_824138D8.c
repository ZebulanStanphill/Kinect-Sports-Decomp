typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vaddfp(__vector4 a, __vector4 b);

typedef struct Preset_824138D8 {
    float unk00;
    float offset[3]; /* 0x04 */
    float unk10;
    float lookY; /* 0x14 */
    float lookZ; /* 0x18 */
    float fov;   /* 0x1c */
} Preset_824138D8;

typedef struct Scene_824138D8 {
    char pad00[0x50];
    int active; /* 0x50 */
} Scene_824138D8;

typedef struct Game_824138D8 {
    char pad000[0x94];
    Scene_824138D8 *scene; /* 0x094 */
    char pad098[0xc4c - 0x98];
    int replay; /* 0xc4c */
} Game_824138D8;

typedef struct Event_824138D8 {
    char *vtable; /* 0x00 */
    int unk04;    /* 0x04 */
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int first;    /* 0x1c */
    int second;   /* 0x20 */
    float fadeIn; /* 0x24 */
    float hold;   /* 0x28 */
    float scale;  /* 0x2c */
    int unk30;    /* 0x30 */
    int unk34[2];
    int unk3c;           /* 0x3c */
    Game_824138D8 *game; /* 0x40 */
    int unk44;           /* 0x44 */
} Event_824138D8;

typedef struct Lane_824138D8 {
    char pad000[0x268];
    float length; /* 0x268 */
} Lane_824138D8;

typedef struct Ball_824138D8 {
    Lane_824138D8 *lane; /* 0x000 */
    char pad004[0x1d0 - 4];
    __vector4 start; /* 0x1d0 */
    char pad1e0[0x10];
    __vector4 release; /* 0x1f0 */
} Ball_824138D8;

typedef struct Camera_824138D8 {
    char pad000[0x210];
    __vector4 eye;  /* 0x210 */
    __vector4 look; /* 0x220 */
    float fov;      /* 0x230 */
    char pad234[0x240 - 0x234];
    __vector4 ball; /* 0x240 */
    char pad250[0x268 - 0x250];
    float lead; /* 0x268 */
    char pad26c[0x280 - 0x26c];
    float zoom;    /* 0x280 */
    int fixedZoom; /* 0x284 */
    char pad288[0x2b8 - 0x288];
    unsigned char passed; /* 0x2b8 */
    char pad2b9[0x2c4 - 0x2b9];
    Game_824138D8 *game; /* 0x2c4 */
    char pad2c8[4];
    unsigned char announced; /* 0x2cc */
    char pad2cd[0x2d8 - 0x2cd];
    unsigned int view; /* 0x2d8 */
} Camera_824138D8;

/* camera presets of the bowling lane: [10], [11] approach, [12]..[17] two per view */
extern const Preset_824138D8 lbl_82191EA0[33];
extern char lbl_821BEC2C[];
extern float lbl_831E4868;
/* 1.0f; the original reads it again after every call that clobbers the register */
extern const float lbl_821CA45C[2];

extern void *fn_8248F890(unsigned int size);
extern void fn_82359070(Game_824138D8 *game, Event_824138D8 *event);
extern float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);

static __forceinline float Max(float a, float b)
{
    return a - b >= 0.0f ? a : b;
}

static __forceinline float Clamp(float v, float lo, float hi)
{
    v = v >= 0.0f ? v : lo;
    return v - hi >= 0.0f ? hi : v;
}

static __forceinline float Lerp(float from, float to, float t)
{
    return (to - from) * t + from;
}

static __forceinline int ReplayMode(const Game_824138D8 *game)
{
    return game->replay != 0 ? 3 : 0;
}

void fn_824138D8(Camera_824138D8 *self, Ball_824138D8 *ball)
{
    __vector4 look;
    __vector4 position;
    __vector4 offset;
    __vector4 base;
    Game_824138D8 *game;
    void *memory;
    const Preset_824138D8 *nearPreset;
    const Preset_824138D8 *farPreset;
    const Preset_824138D8 *from;
    const Preset_824138D8 *to;
    Event_824138D8 *event;
    Scene_824138D8 *scene;
    float x;
    float startZ;
    float invLength;
    float progress;
    float z;
    float blend;
    float fov;
    unsigned char passed;
    int active;

    base = ball->start;
    x = base.vector4_f32[0];
    base = ball->release;
    base.vector4_f32[0] = x;
    offset = ball->release;
    switch (self->view) {
    case 0:
        nearPreset = &lbl_82191EA0[12];
        farPreset = &lbl_82191EA0[13];
        break;
    case 1:
        nearPreset = &lbl_82191EA0[14];
        farPreset = &lbl_82191EA0[15];
        break;
    default:
        nearPreset = &lbl_82191EA0[16];
        farPreset = &lbl_82191EA0[17];
        break;
    }
    startZ = offset.vector4_f32[2];
    invLength = lbl_821CA45C[1] / ball->lane->length;
    offset = self->ball;
    progress = lbl_821CA45C[1] - (Max(offset.vector4_f32[2], startZ) - startZ) * invLength;
    if (progress < 0.9f) {
        self->passed = 1;
    }
    scene = self->game->scene;
    if (scene != 0) {
        active = scene->active;
    } else {
        active = 0;
    }
    if (active != 0 && progress > lbl_831E4868) {
        if (self->announced == 0) {
            memory = fn_8248F890(0x48);
            if (memory != 0) {
                game = self->game;
                event = (Event_824138D8 *)memory;
                event->unk04 = 0;
                event->unk08 = 0;
                event->unk0c = 0;
                event->unk10 = 0;
                event->unk14 = 0;
                event->fadeIn = 0.5f;
                event->first = -1;
                event->hold = 1.5f;
                event->scale = lbl_821CA45C[1];
                event->second = -1;
                event->unk30 = 0;
                event->vtable = lbl_821BEC2C;
                event->unk3c = 0;
                event->game = game;
                event->unk44 = 0;
            } else {
                event = 0;
            }
            fn_82359070(self->game, event);
        }
        self->announced = 1;
    }
    passed = self->passed;
    position = self->ball;
    z = position.vector4_f32[2];
    if (passed == 0) {
        z = self->lead * 0.5f + z;
    }
    progress = Clamp(lbl_821CA45C[1] - (Max(z, startZ) - startZ) * invLength, 0.0f, 0.999f);
    if (progress > 0.5f) {
        from = nearPreset;
        to = farPreset;
        blend = fn_82539560(progress, 0.5f, lbl_821CA45C[1], 0.0f, lbl_821CA45C[1]);
    } else {
        if (ReplayMode(self->game) == 5) {
            from = &lbl_82191EA0[11];
        } else {
            from = &lbl_82191EA0[10];
        }
        to = nearPreset;
        blend = fn_82539560(progress, 0.0f, 0.5f, 0.0f, lbl_821CA45C[1]);
    }
    offset.vector4_f32[0] = Lerp(from->offset[0], to->offset[0], blend);
    offset.vector4_f32[1] = Lerp(from->offset[1], to->offset[1], blend);
    offset.vector4_f32[2] = Lerp(from->offset[2], to->offset[2], blend);
    look = self->look;
    if (passed != 0) {
        look.vector4_f32[0] = position.vector4_f32[0];
    }
    look.vector4_f32[1] = Lerp(from->lookY, to->lookY, blend);
    look.vector4_f32[2] = Lerp(from->lookZ, to->lookZ, blend);
    offset = __vaddfp(base, offset);
    look = __vaddfp(base, look);
    if (passed == 0) {
        look.vector4_f32[0] = self->look.vector4_f32[0];
    }
    fov = Lerp(from->fov, to->fov, blend);
    if (self->fixedZoom == 0) {
        fov = (fov - 40.0f) * self->zoom + 40.0f;
    }
    self->fov = fov;
    self->look = look;
    self->eye = offset;
}
