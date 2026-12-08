typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Frame_82567CC0 {
    unsigned int flags; /* 0x00 */
    char pad04[0x24];
} Frame_82567CC0;

typedef struct Track_82567CC0 {
    int current;                 /* 0x00 */
    Frame_82567CC0 frames[1];    /* 0x04 */
} Track_82567CC0;

typedef struct Clip_82567CC0 {
    char pad00[0x10];
    Track_82567CC0 track;        /* 0x10 */
} Clip_82567CC0;

typedef struct Settings_82567CC0 {
    char pad0[0x1c];
    unsigned int frozen;         /* 0x1C */
} Settings_82567CC0;

typedef struct Ground_82567CC0 {
    char pad000[0x8c4];
    void *heights;               /* 0x8C4 */
} Ground_82567CC0;

typedef struct Level_82567CC0 {
    Ground_82567CC0 *ground;     /* 0x00 */
} Level_82567CC0;

typedef struct Actor_82567CC0 {
    char pad00[0x10];
    __vector4 position;          /* 0x10 */
    char pad20[0x88];
    unsigned int flags;          /* 0xA8 */
} Actor_82567CC0;

typedef struct Desc_82567CC0 {
    char pad0[0x2];
    unsigned char attach;        /* 0x02 */
} Desc_82567CC0;

typedef struct Anim_82567CC0 {
    char pad000[0x28];
    float speed;                 /* 0x028 */
    char pad02C[0x24];
    float delay;                 /* 0x050 */
    char pad054[0xc];
    Level_82567CC0 *level;       /* 0x060 */
    char pad064[0xc];
    void *events;                /* 0x070 */
    char pad074[0x4];
    int overridden;              /* 0x078 */
    Clip_82567CC0 *clip;         /* 0x07C */
    int sound;                   /* 0x080 */
    char pad084[0x4];
    float time;                  /* 0x088 */
    float previous;              /* 0x08C */
    float overrideTime;          /* 0x090 */
    float length;                /* 0x094 */
    float step;                  /* 0x098 */
    char pad09C[0x34];
    Desc_82567CC0 *desc;         /* 0x0D0 */
    char pad0D4[0x8];
    void *driver;                /* 0x0DC */
    char pad0E0[0x4];
    char eventState[0x28];       /* 0x0E4 */
    int paused;                  /* 0x10C */
    char pad110[0x8];
    unsigned int options;        /* 0x118 */
    int looping;                 /* 0x11C */
    char pad120[0xc];
    int lifted;                  /* 0x12C */
} Anim_82567CC0;

extern Settings_82567CC0 lbl_8326B4BC;
extern const double lbl_821954B0[];
extern double __fsel(double test, double positive, double negative);
extern unsigned char fn_82536590(int *sound, int force);
extern void fn_825BC5E0(Anim_82567CC0 *self, void *state, void *events, int flags, float time, float previous,
                        int a, int b);
extern void fn_82567088(Anim_82567CC0 *self, Actor_82567CC0 *actor);
extern void fn_82569598(Anim_82567CC0 *self, Ground_82567CC0 *ground, float progress);
extern void fn_82569740(Anim_82567CC0 *self, float progress);
extern int fn_82577EE0(void *heights, float *position, float *best, void *hit);

static __forceinline unsigned int GetFlags(Track_82567CC0 *track)
{
    return track->frames[track->current].flags;
}

static __forceinline unsigned int IsHeld(Clip_82567CC0 *clip)
{
    return lbl_8326B4BC.frozen == 0 ? GetFlags(&clip->track) & 0x8000 : 0;
}

static __forceinline Ground_82567CC0 *GetGround(Level_82567CC0 *level)
{
    return level != 0 ? level->ground : 0;
}

static __forceinline float Scale(float value, float scale)
{
    return value * scale;
}

static __forceinline void UpdateDriver(Anim_82567CC0 *self, float progress)
{
    if (self->driver != 0) {
        fn_82569740(self, progress);
    }
}

int fn_82567CC0(Anim_82567CC0 *self, Actor_82567CC0 *actor, float dt)
{
    float step = self->speed * dt;
    float zero;
    int paused;

    if (self->clip != 0 && IsHeld(self->clip) != 0) {
        if (self->options & 0x40) {
            int *sound;

            if (actor != 0) {
                actor->flags &= ~0x80;
            }
            sound = &self->sound;
            if ((sound != 0 ? *sound != 0 : 0) != 0) {
                fn_82536590(sound, 0);
            }
            self->time = self->length;
        }
        return 1;
    }
    zero = 0.0f;
    paused = self->paused;
    if (paused == 0) {
        float current = self->time;
        float next = current + step;

        self->step = step;
        self->previous = current;
        self->time = next;
        if (next > self->length) {
            if (self->looping != 0) {
                self->time = next - self->length;
            } else {
                self->time = self->length;
            }
        } else if (next < zero) {
            self->time = zero;
        }
    }
    if (self->delay > zero) {
        self->delay -= step;
    }
    if (self->events != 0 && paused == 0 && step != zero) {
        fn_825BC5E0(self, self->eventState, self->events, 0, self->time, self->previous, 0, 0);
    }
    self->overrideTime = zero;
    self->overridden = 0;
    if (self->desc->attach && actor != 0) {
        fn_82567088(self, actor);
    }
    {
        float scale = 1.0f / self->length;
        double delta = Scale(self->overridden != 0 ? self->overrideTime : self->time, scale) - Scale(self->step, scale);

        fn_82569598(self, self->level->ground, (float)__fsel(delta, delta, lbl_821954B0[13]));
    }
    UpdateDriver(self, (self->overridden != 0 ? self->overrideTime : self->time) / self->length);
    if (actor != 0) {
        if (GetGround(self->level) != 0) {
            void *heights = self->level->ground->heights;
            __vector4 position = actor->position;
            float best;

            if (heights != 0 && fn_82577EE0(heights, position.vector4_f32, &best, 0) != 0 &&
                position.vector4_f32[1] < best) {
                actor->flags |= 0x20;
            } else {
                actor->flags &= ~0x20;
            }
        }
        if (self->lifted != 0) {
            actor->flags |= 0x80;
        }
    }
    if (self->looping == 0 && !(self->time < self->length)) {
        if (actor != 0) {
            actor->flags &= ~0x80;
            self->lifted = 0;
        }
        return 1;
    }
    return 0;
}
