typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __VMXGetReg(int n);

typedef struct Vec3_8237A598 {
    float x; /* 0x00 */
    float y; /* 0x04 */
    float z; /* 0x08 */
} Vec3_8237A598;

typedef struct KickParams_8237A598 {
    int kickId;         /* 0x00 */
    int aimed;          /* 0x04 */
    float aimSpeed;     /* 0x08 */
    float curveChance;  /* 0x0c */
    int lobbed;         /* 0x10 */
    float lobSpeed;     /* 0x14 */
    float lobAngle;     /* 0x18 */
    int driven;         /* 0x1c */
    float driveSpeed;   /* 0x20 */
    int relative;       /* 0x24 */
    float heightOffset; /* 0x28 */
    float minHeight;    /* 0x2c */
    float height;       /* 0x30 */
    float spin;         /* 0x34 */
    int spinMode;       /* 0x38 */
    float spinDecay;    /* 0x3c */
} KickParams_8237A598;

typedef struct Assist_8237A598 {
    char pad0[0x1c];
    void *owner; /* 0x1c */
} Assist_8237A598;

typedef struct Match_8237A598 {
    char pad0[0x1f60];
    int phase; /* 0x1f60 */
    char pad1F64[0x1fa0 - 0x1f64];
    void *trail; /* 0x1fa0 */
    void *glowA; /* 0x1fa4 */
    void *glowB; /* 0x1fa8 */
} Match_8237A598;

typedef struct Ball_8237A598 {
    char pad0[0x20];
    __vector4 position; /* 0x20 */
    __vector4 velocity; /* 0x30 */
    char pad40[0x7c - 0x40];
    Vec3_8237A598 spin; /* 0x7c */
    int spinMode;       /* 0x88 */
    float spinTime;     /* 0x8c */
    float spinDecay;    /* 0x90 */
    char pad94[0xb0 - 0x94];
    int curving;  /* 0xb0 */
    int onTarget; /* 0xb4 */
    char padB8[4];
    int hitsPost;     /* 0xbc */
    int hitsBar;      /* 0xc0 */
    float flightTime; /* 0xc4 */
    char padC8[0xdc - 0xc8];
    int bounces; /* 0xdc */
    char padE0[0x118 - 0xe0];
    float targetTime;   /* 0x118 */
    float timeLeft;     /* 0x11c */
    float gravityScale; /* 0x120 */
    int kickId;         /* 0x124 */
    char pad128[0x190 - 0x128];
    __vector4 target; /* 0x190 */
    char pad1A0[0x1b8 - 0x1a0];
    int touched; /* 0x1b8 */
    char pad1BC[0x209c - 0x1bc];
    int trailActive; /* 0x209c */
    int held;        /* 0x20a0 */
    int replay;      /* 0x20a4 */
    int frozen;      /* 0x20a8 */
    char pad20AC[0x20d0 - 0x20ac];
    Match_8237A598 *match; /* 0x20d0 */
    char pad20D4[0x20e0 - 0x20d4];
    void *difficulty;        /* 0x20e0 */
    Assist_8237A598 *assist; /* 0x20e4 */
} Ball_8237A598;

typedef struct Tuning_8237A598 {
    char pad0[0x7c];
    float defaultAimSpeed; /* 0x7c */
} Tuning_8237A598;

extern Tuning_8237A598 lbl_831D1BD0;
extern const Vec3_8237A598 lbl_821CA1A0;
extern unsigned int lbl_83265A28;

extern float fn_8237A9E0(Ball_8237A598 *self, __vector4 target, float speed, __vector4 *velocity);
extern float fn_8237ABA8(Ball_8237A598 *self, __vector4 target, float speed, float angle,
                         __vector4 *velocity);
extern float fn_8237AD98(Ball_8237A598 *self, __vector4 target, float speed, __vector4 *velocity);
extern float fn_8237AEA0(Ball_8237A598 *self, __vector4 target, float height, __vector4 *velocity);
extern float fn_82379818(Ball_8237A598 *self, int *inGoal, int *hitsPost, int *hitsBar);
extern float fn_82379A60(Ball_8237A598 *self);
extern void *fn_822AA770(void *owner);
extern float fn_822CF9D8(void *difficulty, int index);
extern void fn_82383F20(void *trail);
extern void fn_823845A0(void *glow);

static __forceinline float RandomUnit(void)
{
    union {
        float value;
        unsigned int bits;
    } u;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    u.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return u.value - 1.0f;
}

static __forceinline float Max(float a, float b)
{
    return a - b >= 0.0f ? a : b;
}

void fn_8237A598(Ball_8237A598 *self, KickParams_8237A598 *params, __vector4 target, int practice)
{
    __vector4 position;
    __vector4 velocity;
    float time = -1.0f;
    int inGoal;
    int hitsPost;
    int hitsBar;
    Match_8237A598 *match;

    self->kickId = params->kickId;
    position = self->position;
    velocity = __VMXGetReg(77);
    if (params->aimed != 0) {
        time = fn_8237A9E0(self, target, params->aimSpeed, &velocity);
        if (time > 0.0f) {
            goto solved;
        }
    }
    if (params->lobbed != 0) {
        time = fn_8237ABA8(self, target, params->lobSpeed, params->lobAngle, &velocity);
    }
    if (time > 0.0f) {
        goto solved;
    }
    if (params->driven != 0) {
        float scale = 1.0f;

        if (self->assist != 0 && fn_822AA770(self->assist->owner) != 0 &&
            (self->match->phase == 0xb || self->match->phase == 0xa)) {
            scale = fn_822CF9D8(self->difficulty, 3) * 0.35000002f + 1.0f;
        }
        time = fn_8237AD98(self, target, params->driveSpeed * scale, &velocity);
    }
    if (time > 0.0f) {
        goto solved;
    }
    {
        float height;

        if (params->relative != 0) {
            height = Max(params->heightOffset + position.vector4_f32[1], params->minHeight);
        } else {
            height = params->height;
        }
        time = fn_8237AEA0(self, target, height, &velocity);
    }
solved:
    self->velocity = velocity;
    self->flightTime = fn_82379818(self, &inGoal, &hitsPost, &hitsBar);
    if (self->flightTime > 0.0f && practice == 0) {
        if (params->aimed != 0) {
            self->onTarget = 1;
            self->curving = 1;
            self->hitsBar = 0;
            self->hitsPost = 0;
        } else {
            int post = hitsPost;
            int bar = hitsBar;
            int curving;

            if (post != 0 || bar != 0) {
                int movingForward = self->position.vector4_f32[2] > 0.0f;
                int aimingForward = target.vector4_f32[2] > 0.0f;

                if (movingForward != aimingForward) {
                    float speed = params->aimSpeed;

                    if (!(speed > 0.0f)) {
                        speed = lbl_831D1BD0.defaultAimSpeed;
                    }
                    time = fn_8237A9E0(self, target, speed, &velocity);
                    if (time > 0.0f) {
                        self->velocity = velocity;
                        self->flightTime = fn_82379818(self, &inGoal, &hitsPost, &hitsBar);
                        self->onTarget = 1;
                        self->curving = 0;
                        self->hitsBar = 0;
                        self->hitsPost = 0;
                    } else {
                        self->hitsPost = post;
                        self->hitsBar = bar;
                        self->onTarget = 0;
                        self->curving = 0;
                    }
                    goto launched;
                }
            }
            if (inGoal != 0 && RandomUnit() < params->curveChance) {
                curving = 1;
            } else {
                curving = 0;
            }
            self->onTarget = curving;
            self->hitsPost = post;
            self->hitsBar = bar;
            self->curving = curving;
        }
    } else {
        self->onTarget = 0;
        self->curving = 0;
        self->hitsBar = 0;
        self->hitsPost = 0;
    }
launched:
    {
        Vec3_8237A598 spin = lbl_821CA1A0;

        spin.x = params->spin;
        self->spin = spin;
    }
    self->spinMode = params->spinMode;
    self->spinDecay = params->spinDecay;
    self->spinTime = 0.0f;
    self->targetTime = time;
    self->timeLeft = time;
    self->target = target;
    if (self->frozen == 0 && self->replay == 0) {
        match = self->match;
        self->trailActive = 0;
        if (match->trail != 0) {
            fn_82383F20(match->trail);
        }
        if (match->glowA != 0) {
            fn_823845A0(match->glowA);
        }
        if (match->glowB != 0) {
            fn_823845A0(match->glowB);
        }
    }
    self->touched = 0;
    if (self->held != 0 && self->replay == 0) {
        self->held = 0;
    }
    position = self->velocity;
    self->bounces = 0;
    self->gravityScale = -position.vector4_f32[1] / fn_82379A60(self);
}
