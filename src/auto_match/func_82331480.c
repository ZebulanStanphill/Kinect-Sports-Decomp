typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
__vector4 __VMXGetReg(int n);

typedef struct Matrix_82331480 {
    __vector4 r[4];
} Matrix_82331480;

typedef struct Frame_82331480 {
    char pad0[0x50];
    Matrix_82331480 world; /* 0x50 */
} Frame_82331480;

typedef struct Mover_82331480 {
    char pad0[0x60];
    __vector4 previous; /* 0x60 */
    __vector4 target;   /* 0x70 */
    char pad80[0xf0];
    int moving; /* 0x170 */
    char pad174[0x44];
    Frame_82331480 *frame; /* 0x1b8 */
} Mover_82331480;

typedef struct Vec2_82331480 {
    float x;
    float y;
} Vec2_82331480;

typedef struct Self_82331480 {
    char pad0[0x10];
    Mover_82331480 *mover; /* 0x10 */
    char pad14[0x74 - 0x14];
    int index; /* 0x74 */
    char pad78[0xA0 - 0x78];
    float scale;            /* 0xA0 */
    Vec2_82331480 position; /* 0xA4 */
    Vec2_82331480 velocity; /* 0xAC */
    float minX;             /* 0xB4 */
    float maxX;             /* 0xB8 */
    float minY;             /* 0xBC */
    float maxY;             /* 0xC0 */
} Self_82331480;

extern __vector4 fn_825319C0(Vec2_82331480 *position, float scale, int index);
extern int fn_825279F8(Mover_82331480 *self);
extern void fn_82528948(Mover_82331480 *self);

static __forceinline __vector4 Vector3Transform(__vector4 v, Matrix_82331480 m)
{
    __vector4 x, y, z, result;

    z = __vspltw(v, 2);
    y = __vspltw(v, 1);
    x = __vspltw(v, 0);
    result = __vmaddfp(m.r[2], z, m.r[3]);
    result = __vmaddfp(y, m.r[1], result);
    result = __vmaddfp(x, m.r[0], result);
    return result;
}

static __forceinline void Step(Vec2_82331480 *result, const Vec2_82331480 *position,
                               const Vec2_82331480 *velocity, float dt)
{
    result->x = dt * velocity->x + position->x;
    result->y = velocity->y * dt + position->y;
}

void fn_82331480(Self_82331480 *self, float dt)
{
    Vec2_82331480 next;
    int bounced;
    __vector4 target;
    Mover_82331480 *mover;
    int state;

    Step(&next, &self->position, &self->velocity, dt);
    bounced = 0;
    if (next.x < self->minX || next.x > self->maxX) {
        bounced = 1;
        self->velocity.x *= -1.0f;
    }
    if (next.y < self->minY || next.y > self->maxY) {
        bounced = 1;
        self->velocity.y *= -1.0f;
    }
    if (bounced) {
        Step(&next, &self->position, &self->velocity, dt);
    }
    self->position = next;
    target = fn_825319C0(&self->position, self->scale, self->index);
    mover = self->mover;
    state = fn_825279F8(mover);
    if (state != 0 && state != 3) {
        __vector4 v, zero, mask;
        v = Vector3Transform(target, mover->frame->world);
        mask = __VMXGetReg(67);
        zero = __VMXGetReg(77);
        mover->target = __vsel(v, zero, mask);
    } else {
        mover->target = target;
    }
    mover->previous = mover->target;
    mover->moving = 0;
    fn_82528948(mover);
}
