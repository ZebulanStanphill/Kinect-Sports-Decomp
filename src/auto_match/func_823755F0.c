typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef __declspec(align(16)) struct MixParams_823755F0 {
    unsigned int tag;       /* 0x00 */
    float volume;           /* 0x04 */
    float delay;            /* 0x08 */
    int fadeIn;             /* 0x0c */
    float fadeInTime;       /* 0x10 */
    float pitch;            /* 0x14 */
    int loop;               /* 0x18 */
    int fadeOut;            /* 0x1c */
    float fadeOutTime;      /* 0x20 */
    int reserved[5];        /* 0x24 */
} MixParams_823755F0;

typedef struct ShotInfo_823755F0 {
    int shotType;           /* 0x00 */
    char pad04[0xc];
    __vector4 ballPosition; /* 0x10 */
    __vector4 ballVelocity; /* 0x20 */
    __vector4 target;       /* 0x30 */
    __vector4 player;       /* 0x40 */
    int dive;               /* 0x50 */
    float power;            /* 0x54 */
    int team;               /* 0x58 */
    int playerId;           /* 0x5c */
    int event;              /* 0x60 */
    char pad64[0xc];
    int match;              /* 0x70 */
    int rally;              /* 0x74 */
} ShotInfo_823755F0;

typedef struct Rally_823755F0 {
    char pad000[0x570];
    ShotInfo_823755F0 shot; /* 0x570 */
} Rally_823755F0;

typedef struct Match_823755F0 {
    char pad0[0x4];
    Rally_823755F0 *rally;  /* 0x4 */
} Match_823755F0;

typedef struct Fan_823755F0 {
    char pad00[0x28];
    void *animation;    /* 0x28 */
} Fan_823755F0;

typedef struct FanSlot_823755F0 {
    Fan_823755F0 *fan;  /* 0x0 */
    int pad4;
} FanSlot_823755F0;

typedef struct Crowd_823755F0 {
    FanSlot_823755F0 *begin;    /* 0x0 */
    FanSlot_823755F0 *end;      /* 0x4 */
} Crowd_823755F0;

typedef struct Net_823755F0 {
    char pad000[0xa8];
    Crowd_823755F0 *crowd;      /* 0x0a8 */
    char pad0ac[0x290 - 0xac];
    void *mixer;                /* 0x290 */
    int highSounds[8];          /* 0x294 */
    int lowSounds[8];           /* 0x2b4 */
    char pad2d4[0x600 - 0x2d4];
    Match_823755F0 *match;      /* 0x600 */
    char pad604[0x60];
    void *camera;               /* 0x664 */
} Net_823755F0;

extern float lbl_831D1B28[];
extern const char *lbl_831DCCF0[];
extern void fn_8252D2F8(void *mixer, int flags, MixParams_823755F0 *params, int *sound);
extern void fn_823807F0(void *camera, int event);
extern void fn_824C97F0(void *object, const char *name);
extern void fn_822632C0(int match, int rally, __vector4 netHit, int clipped, const char *shot,
                        __vector4 ball, __vector4 velocity, __vector4 target, __vector4 position,
                        const char *dive, float power, int team, int player, int event);

void fn_823755F0(Net_823755F0 *self, __vector4 hit, int high, int clipped)
{
    int *sounds[8][2];
    MixParams_823755F0 params;
    ShotInfo_823755F0 *shot;
    const char *dive;
    float width;
    int zone;
    int index;

    sounds[0][0] = &self->highSounds[0];
    sounds[0][1] = &self->lowSounds[0];
    sounds[1][0] = &self->highSounds[1];
    sounds[1][1] = &self->lowSounds[1];
    sounds[2][0] = &self->highSounds[3];
    sounds[2][1] = &self->lowSounds[3];
    sounds[3][0] = &self->highSounds[2];
    sounds[3][1] = &self->lowSounds[2];
    sounds[4][0] = &self->highSounds[4];
    sounds[4][1] = &self->lowSounds[4];
    sounds[5][0] = &self->highSounds[5];
    sounds[5][1] = &self->lowSounds[5];
    sounds[6][0] = &self->highSounds[7];
    sounds[6][1] = &self->lowSounds[7];
    sounds[7][0] = &self->highSounds[6];
    sounds[7][1] = &self->lowSounds[6];
    width = lbl_831D1B28[0xe];
    zone = (int)((hit.vector4_f32[0] + width) / (width * 0.5f));
    if (zone < 0) {
        zone = 0;
    }
    index = zone < 3 ? zone : 3;
    if (high == 0) {
        index += 4;
    }
    params.fadeOutTime = 0.2f;
    params.volume = 1.0f;
    params.delay = 0.0f;
    params.fadeIn = 0x20;
    params.fadeInTime = 0.2f;
    params.pitch = 0.0f;
    params.fadeOut = 0x40;
    params.tag = 0x4d697850;
    params.reserved[0] = 0;
    params.reserved[1] = 0;
    params.reserved[2] = 0;
    params.reserved[3] = 0;
    params.reserved[4] = 0;
    params.loop = 1;
    fn_8252D2F8(self->mixer, 0, &params, sounds[index][clipped]);
    if (clipped != 0) {
        FanSlot_823755F0 *slot;
        FanSlot_823755F0 *end;

        fn_823807F0(self->camera, 0x15);
        slot = self->crowd->begin;
        end = self->crowd->end;
        for (; slot != end; slot++) {
            fn_824C97F0(slot->fan->animation, "BallHitNet");
        }
    }
    shot = &self->match->rally->shot;
    dive = "None";
    switch (shot->dive) {
    case 1:
        dive = "Forward";
        break;
    case 2:
        dive = "Left";
        break;
    case 4:
        dive = "Right";
        break;
    }
    fn_822632C0(shot->match, shot->rally, hit, clipped, lbl_831DCCF0[shot->shotType], shot->ballPosition,
                shot->ballVelocity, shot->target, shot->player, dive, shot->power, shot->team,
                shot->playerId, shot->event);
}
