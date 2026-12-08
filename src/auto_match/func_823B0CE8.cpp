/* Per-frame update of a skier/racer: decides between jumping and ducking, integrates the
   crouch power, runs the pose, steering and movement steps, turns the body, releases a
   finished effect and notifies the listeners. Returns the movement step's vector. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Vec3_823B0CE8 {
    float x;
    float y;
    float z;
} Vec3_823B0CE8;

struct Result_823B0CE8 {
    __vector4 v;

    __forceinline Result_823B0CE8()
    {
    }

    __forceinline Result_823B0CE8(const Result_823B0CE8 &other) : v(other.v)
    {
    }
};

typedef struct Self_823B0CE8 Self_823B0CE8;

typedef struct Event_823B0CE8 {
    Self_823B0CE8 *self; /* 0x00 */
    int start;           /* 0x04 */
    int arg0;            /* 0x08 */
    int arg1;            /* 0x0c */
    float value;         /* 0x10 */
} Event_823B0CE8;

typedef struct FunctionVtbl_823B0CE8 {
    void *manager;
    void (*invoke)(void *functor, Event_823B0CE8 *event); /* 0x04 */
} FunctionVtbl_823B0CE8;

typedef struct Function_823B0CE8 {
    unsigned int vtable; /* 0x00: the function table; bit 0 marks a trivial functor */
    char pad04[0x4];
    char functor[0x10]; /* 0x08 */
} Function_823B0CE8;

typedef struct Listener_823B0CE8 {
    char pad00[0x8];
    Function_823B0CE8 handler; /* 0x08 */
} Listener_823B0CE8;

typedef struct Listeners_823B0CE8 {
    char pad00[0x8];
    Listener_823B0CE8 **begin; /* 0x08 */
    Listener_823B0CE8 **end;   /* 0x0c */
} Listeners_823B0CE8;

typedef struct Effect_823B0CE8 {
    void *object; /* 0x00 */
    void *count;  /* 0x04 */
} Effect_823B0CE8;

typedef struct PowerTuning_823B0CE8 {
    float rise;     /* 0x00 */
    float fall;     /* 0x04 */
    float leanGain; /* 0x08 */
    float leanLoss; /* 0x0c */
    float carry;    /* 0x10 */
    float jumpGain; /* 0x14 */
    float maximum;  /* 0x18 */
} PowerTuning_823B0CE8;

typedef struct Tuning_823B0CE8 {
    char pad000[0x2c];
    float turnRate; /* 0x02c */
    float minTurn;  /* 0x030 */
    char pad034[0x370];
    float duckSpeed; /* 0x3a4 */
    char pad3a8[0x4];
    float jumpInput;  /* 0x3ac */
    float jumpHeight; /* 0x3b0 */
    char pad3b4[0x84];
    PowerTuning_823B0CE8 power;       /* 0x438 */
    PowerTuning_823B0CE8 replayPower; /* 0x454 */
} Tuning_823B0CE8;

struct Self_823B0CE8 {
    char pad000[0x10];
    __vector4 position; /* 0x010 */
    __vector4 velocity; /* 0x020 */
    char pad030[0x24];
    float groundHeight; /* 0x054 */
    char pad058[0x38];
    Vec3_823B0CE8 turn; /* 0x090 */
    char pad09c[0x24];
    int replay; /* 0x0c0 */
    char pad0c4[0x54];
    int landed; /* 0x118 */
    char pad11c[0x4];
    int crashed; /* 0x120 */
    char pad124[0x4];
    int boosted; /* 0x128 */
    char pad12c[0x14];
    float airTime; /* 0x140 */
    char pad144[0x8];
    float lean; /* 0x14c */
    char pad150[0x18];
    float speed;    /* 0x168 */
    int frame;      /* 0x16c */
    int jumpFrames; /* 0x170 */
    char pad174[0x4];
    float power; /* 0x178 */
    int started; /* 0x17c */
    char pad180[0x4];
    int canJump; /* 0x184 */
    int ducking; /* 0x188 */
    char pad18c[0x8];
    int hit;      /* 0x194 */
    int finished; /* 0x198 */
    char pad19c[0x8];
    int passed; /* 0x1a4 */
    char pad1a8[0x44];
    char pose[0x78]; /* 0x1ec */
    float lastLean;  /* 0x264 */
    float leanNow;   /* 0x268 */
    float input;     /* 0x26c */
    float steer;     /* 0x270 */
    float lastSpeed; /* 0x274 */
    char pad278[0x8];
    __vector4 lastVelocity;        /* 0x280 */
    __vector4 lastPosition;        /* 0x290 */
    float lastPower;               /* 0x2a0 */
    int gate;                      /* 0x2a4 */
    Listeners_823B0CE8 *listeners; /* 0x2a8 */
    char pad2ac[0x4];
    int hasEffect;          /* 0x2b0 */
    Effect_823B0CE8 effect; /* 0x2b4 */
    int effectState;        /* 0x2bc */
    char pad2c0[0x8];
    float effectTime;  /* 0x2c8 */
    float effectBlend; /* 0x2cc */
};

extern "C" {
extern Tuning_823B0CE8 lbl_831C9CE0;
extern const Vec3_823B0CE8 lbl_821CA1A0;

extern float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);
extern void fn_823B0278(Self_823B0CE8 *self, void *pose, float power, int start, int duck, int jump);
extern void fn_823B2E60(Self_823B0CE8 *self, void *input, float time, float speed, int duck);
extern Result_823B0CE8 fn_823B1198(Self_823B0CE8 *self, float steer, float dt, void *track, int start,
                                   int brake, int stop, int duck, int jump);
extern void fn_823B08C0(Self_823B0CE8 *self);
extern void fn_822315A0(void *count);
extern void fn_823B30D0(Self_823B0CE8 *self, int arg);
}

static __forceinline float GetY(__vector4 v)
{
    return v.vector4_f32[1];
}

static __forceinline int IsJumping(const Self_823B0CE8 *self, float input, __vector4 position)
{
    return self->canJump != 0 && input > lbl_831C9CE0.jumpInput &&
           GetY(position) > self->groundHeight + lbl_831C9CE0.jumpHeight;
}

static __forceinline int IsDucking(const Self_823B0CE8 *self, float input, __vector4 position, float speed)
{
    int jumping = IsJumping(self, input, position);
    int fast = speed > lbl_831C9CE0.duckSpeed;

    return !jumping && fast;
}

static __forceinline float Clamp(float v, float maximum)
{
    v = v >= 0.0f ? v : 0.0f;
    return v - maximum >= 0.0f ? maximum : v;
}

static __forceinline void ReleaseEffect(Effect_823B0CE8 *effect)
{
    void *count = effect->count;

    effect->count = 0;
    effect->object = 0;
    if (count != 0) {
        fn_822315A0(count);
    }
}

static __forceinline int NotEnd(Listener_823B0CE8 **it, Listener_823B0CE8 **end)
{
    if (it != end) {
        return 1;
    }
    return 0;
}

static __forceinline void Call(Function_823B0CE8 *function, Event_823B0CE8 *event)
{
    ((FunctionVtbl_823B0CE8 *)(function->vtable & ~1u))->invoke(function->functor, event);
}

static __forceinline void SaveState(Self_823B0CE8 *record, float lean, float speed, float power,
                                    __vector4 velocity)
{
    record->leanNow = lean;
    record->lastSpeed = speed;
    record->lastPower = power;
    record->lastVelocity = velocity;
}

extern "C" Result_823B0CE8 fn_823B0CE8(Self_823B0CE8 *self, void *input, float power, float lean, float steer,
                                       float dt, void *track, int start, float speed, float time, int brake,
                                       int stop, int arg0, int arg1, int effectArg)
{
    PowerTuning_823B0CE8 *tuning = self->replay != 0 ? &lbl_831C9CE0.replayPower : &lbl_831C9CE0.power;
    __vector4 position = self->position;
    Result_823B0CE8 copy;
    Event_823B0CE8 event;
    Listener_823B0CE8 **listener;
    Listener_823B0CE8 **end;
    Vec3_823B0CE8 turn;
    float turnRate;
    int jump;
    int duck;

    self->input = power;
    self->steer = steer;
    self->hit = 0;
    self->frame++;
    self->airTime = 0.0f;
    self->landed = 0;
    self->lastLean = self->lean;
    self->lastPosition = position;
    self->crashed = 0;
    self->boosted = 0;
    self->passed = 0;
    self->gate = 0;
    if (start != 0) {
        self->finished = 0;
    }
    jump = IsJumping(self, power, position);
    duck = IsDucking(self, power, position, speed);
    if (self->replay != 0) {
        jump = 0;
        speed = 0.0f;
        duck = 0;
        brake = 0;
        stop = 0;
    }
    brake = stop == 0 ? brake : 0;
    if (duck || jump) {
        lean = 0.0f;
        stop = 0;
        brake = duck == 0 ? brake : 0;
    }
    if (jump) {
        self->jumpFrames++;
    } else if (self->ducking == 0 || !duck) {
        self->jumpFrames = 0;
    }
    if (start != 0) {
        self->power = power;
    } else {
        float change;

        if (self->started != 0) {
            self->power = tuning->carry * self->power;
        }
        if (jump) {
            change = tuning->jumpGain;
        } else if (duck) {
            change = -tuning->fall;
        } else {
            if (power > 0.5f) {
                change = fn_82539560(power, 0.5f, 1.0f, 0.0f, tuning->rise);
            } else {
                change = fn_82539560(power, 0.0f, 0.5f, -tuning->fall, 0.0f);
            }
            if (lean > 0.0f) {
                change += tuning->leanGain * lean;
            } else if (lean < 0.0f) {
                change += tuning->leanLoss * lean;
            }
        }
        self->power = Clamp(self->power + change, tuning->maximum);
    }
    self->lean = lean;
    self->started = start;
    fn_823B0278(self, self->pose, self->power, start, duck, jump);
    fn_823B2E60(self, input, time, speed, duck);
    {
        Result_823B0CE8 result = fn_823B1198(self, steer, dt, track, start, brake, stop, duck, jump);
        turnRate = lbl_831C9CE0.turnRate * lean;
        if (turnRate >= 0.0f && turnRate < lbl_831C9CE0.minTurn) {
            turnRate = lbl_831C9CE0.minTurn;
        } else if (turnRate <= 0.0f && turnRate > -lbl_831C9CE0.minTurn) {
            turnRate = -lbl_831C9CE0.minTurn;
        }
        turn = lbl_821CA1A0;
        turn.x = turnRate;
        SaveState(self, self->lean, self->speed, self->power, self->velocity);
        self->turn = turn;
        fn_823B08C0(self);
        if (self->hasEffect != 0) {
            ReleaseEffect(&self->effect);
            self->effectTime = 0.0f;
            self->effectBlend = 0.0f;
            self->effectState = 0;
            if (self->hasEffect != 0) {
                fn_823B30D0(self, effectArg);
            }
        }
        event.value = 0.0f;
        event.self = self;
        event.start = start;
        event.arg0 = arg0;
        event.arg1 = arg1;
        listener = self->listeners->begin;
        end = self->listeners->end;
        for (; NotEnd(listener, end); listener++) {
            Call(&(*listener)->handler, &event);
        }

        copy.v = result.v;
    }
    return copy;
}
