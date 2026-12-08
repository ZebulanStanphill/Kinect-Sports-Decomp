typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern "C" double sqrt(double value);

inline void *operator new(unsigned int, void *where)
{
    return where;
}

struct Point_8230D558 {
    __vector4 value; /* 0x00 */

    __forceinline Point_8230D558(const __vector4 &source)
    {
        value = source;
    }
};

struct Angles_8230D558 {
    float x; /* 0x00 */
    float y; /* 0x04 */
    float z; /* 0x08 */
};

struct Entry_8230D558 {
    char pad0[0x10];
    int index; /* 0x10 */
};

/* A list with a current element. */
struct Cursor_8230D558 {
    Entry_8230D558 **items; /* 0x00 */
    char pad4[0xc];
    int current; /* 0x10 */
};

struct Range_8230D558 {
    char *begin; /* 0x00 */
    char *end;   /* 0x04 */
};

struct Body_8230D558 {
    char pad0[0x1c];
    Cursor_8230D558 *stage; /* 0x1c */
    char pad20[0xc];
    int side; /* 0x2c */
    char pad30[0x50];
    __vector4 position; /* 0x80 */
    __vector4 rotation; /* 0x90 */
    char pada0[0x160];
    int busy; /* 0x200 */
};

struct Teams_8230D558 {
    Cursor_8230D558 **items; /* 0x00 */
};

struct Target_8230D558 {
    char pad0[0x50];
    __vector4 position; /* 0x50 */
};

struct Match_8230D558 {
    char pad0[0x8];
    Teams_8230D558 *teams; /* 0x08 */
    char padc[0x14];
    Range_8230D558 **ranges; /* 0x20 */
    char pad24[0xdec];
    Target_8230D558 *target; /* 0xe10 */
};

struct Action_8230D558 {
    char pad0[0x4];
    unsigned int type; /* 0x04 */
    char pad8[0x4];
    Body_8230D558 *body;   /* 0x0c */
    Match_8230D558 *match; /* 0x10 */
    float chance;          /* 0x14 */
    float runChance;       /* 0x18 */
    float jumpChance;      /* 0x1c */
    float jumpPower;       /* 0x20 */
    char pad24[0x128];
    int counter; /* 0x14c */
    int isRun;   /* 0x150 */
    int isThrow; /* 0x154 */
    int isJump;  /* 0x158 */
    char pad15c[0x4];
    __vector4 startPosition;     /* 0x160 */
    Angles_8230D558 startAngles; /* 0x170 */
    char pad17c[0x254];
    __vector4 direction; /* 0x3d0 */
    char pad3e0[0x20];
    Point_8230D558 target; /* 0x400 */
    char pad410[0x30];
    unsigned char started;  /* 0x440 */
    unsigned char finished; /* 0x441 */
    char pad442[0xe];
    __vector4 startTarget; /* 0x450 */
    char pad460[0x20];
    float power;  /* 0x480 */
    int step;     /* 0x484 */
    int mirrored; /* 0x488 */
    int lucky;    /* 0x48c */
    int phase;    /* 0x490 */
    char pad494[0x2c];
    float time;              /* 0x4c0 */
    float blendTime;         /* 0x4c4 */
    unsigned char released;  /* 0x4c8 */
    unsigned char landed;    /* 0x4c9 */
    unsigned char forceMiss; /* 0x4ca */
    char pad4cb[0x1];
    float scale;  /* 0x4cc */
    float offset; /* 0x4d0 */
};

extern "C" unsigned int lbl_83265A28;

/* lbl_821CA45C[1] is 1.0f; the original reads it as a variable (reloaded after a call). */
extern "C" const float lbl_821CA45C[2];

extern "C" void fn_82310C68(Action_8230D558 *self, __vector4 *position, __vector4 direction);
extern "C" int fn_8230F100(Action_8230D558 *self);
extern "C" void fn_82310E28(Action_8230D558 *self, int mode);
extern "C" Body_8230D558 *fn_822ABA88(void *map, unsigned int key);
extern "C" float fn_82809D40(float y, float x);

static __forceinline float NextRandom(unsigned int *seed, float one)
{
    union {
        unsigned int i;
        float f;
    } value;

    *seed = *seed * 0x19660d + 0x3c6ef35f;
    value.i = *seed & 0x7fffff | 0x3f800000;
    return value.f - one;
}

/* Converts a rotation quaternion to Euler angles. */
static __forceinline Angles_8230D558 ToEuler(__vector4 q)
{
    Angles_8230D558 angles;
    float one = lbl_821CA45C[1];
    float x2 = q.vector4_f32[0] * 2.0f;
    float y2 = q.vector4_f32[1] * 2.0f;
    float z2 = q.vector4_f32[2] * 2.0f;
    float wz = q.vector4_f32[3] * z2;
    float xx = q.vector4_f32[0] * x2;
    float xy = q.vector4_f32[0] * y2;
    float xz = q.vector4_f32[0] * z2;
    float yy = q.vector4_f32[1] * y2;
    float yz = q.vector4_f32[1] * z2;
    float zz = q.vector4_f32[2] * z2;
    float wx = q.vector4_f32[3] * x2;
    float wy = q.vector4_f32[3] * y2;
    float m00 = one - (yy + zz);
    float m01 = xy + wz;
    float m10 = xy - wz;
    float m11 = one - (xx + zz);
    float m20 = xz + wy;
    float m21 = yz - wx;
    float m22 = one - (xx + yy);
    float cosY = (float)sqrt(m22 * m22 + m20 * m20);

    if (cosY > 1.0e-06f) {
        angles.z = fn_82809D40(m01, m11);
        angles.x = fn_82809D40(-m21, cosY);
        angles.y = fn_82809D40(m20, m22);
    } else {
        angles.z = fn_82809D40(-m10, m00);
        angles.x = fn_82809D40(-m21, cosY);
        angles.y = 0.0f;
    }
    return angles;
}

extern "C" void fn_8230D558(Action_8230D558 *self)
{
    float roll;
    float chance;
    Entry_8230D558 *entry;
    Range_8230D558 *range;
    Cursor_8230D558 *team;

    self->started = 0;
    self->finished = 0;
    self->isRun = self->type == 0x1d;
    self->isThrow = self->type == 0xc;
    self->isJump = self->type == 0xd;
    new (&self->target) Point_8230D558(self->match->target->position);
    self->startTarget = self->target.value;
    self->power = self->type == 0xd ? self->jumpPower : 0.0f;
    self->time = 0.0f;
    self->blendTime = 0.0f;
    self->step = 0;
    self->phase = 0;
    self->mirrored = !self->mirrored;
    if (self->isJump != 0) {
        roll = NextRandom(&lbl_83265A28, lbl_821CA45C[1]);
        chance = self->jumpChance;
    } else {
        int isRun = self->isRun;

        roll = NextRandom(&lbl_83265A28, lbl_821CA45C[1]);
        chance = isRun != 0 ? self->runChance : self->chance;
    }
    self->scale = lbl_821CA45C[1];
    self->lucky = roll < chance;
    self->offset = 0.0f;
    self->counter = 0;
    if (self->forceMiss) {
        self->lucky = 0;
        self->forceMiss = 0;
    }
    fn_82310C68(self, &self->startPosition, self->direction);
    self->startPosition = self->body->position;
    self->startAngles = ToEuler(self->body->rotation);
    new (&self->target) Point_8230D558(self->match->target->position);
    entry = self->body->stage->items[self->body->stage->current];
    range = self->match->ranges[entry->index];
    if (((unsigned int)(range->end - range->begin) >> 2) == 0)
        fn_82310E28(self, 2);
    else if (fn_8230F100(self) != 0)
        fn_82310E28(self, 1);
    else
        fn_82310E28(self, 0);
    self->released = 0;
    self->body->busy = 0;
    if (self->isJump == 0) {
        team = self->match->teams->items[self->body->side == 0];
        fn_822ABA88(team->items[team->current], 0)->busy = 0;
    }
    self->landed = 0;
}
